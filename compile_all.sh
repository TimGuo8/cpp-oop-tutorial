#!/bin/bash

SUCCESS=0
FAILED=0
FAILED_DIRS=()

echo "=== Compiling All Projects ==="
echo ""

while IFS= read -r makefile; do
    dir=$(dirname "$makefile")
    echo -n "Compiling $dir ... "
    
    cd "$dir" || continue
    
    if make clean > /dev/null 2>&1 && make > /dev/null 2>&1; then
        echo "✓"
        ((SUCCESS++))
    else
        echo "✗"
        ((FAILED++))
        FAILED_DIRS+=("$dir")
    fi
    
    cd - > /dev/null || exit
done < <(find . -name "Makefile" -type f | grep -E "chapter[0-9]+" | sort)

echo ""
echo "=== Compilation Summary ==="
echo "Success: $SUCCESS"
echo "Failed: $FAILED"

if [ $FAILED -gt 0 ]; then
    echo ""
    echo "Failed directories:"
    for dir in "${FAILED_DIRS[@]}"; do
        echo "  - $dir"
    done
fi
