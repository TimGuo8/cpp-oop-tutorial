#include "Plugin.h"
#include <iostream>

Plugin::Plugin(const std::string& name, const std::string& version)
    : m_name(name), m_version(version) {}

Plugin::~Plugin() {}

std::string Plugin::getName() const {
    return m_name + " v" + m_version;
}

AudioPlugin::AudioPlugin() : Plugin("AudioPlugin", "1.0") {}

void AudioPlugin::load() {
    std::cout << "[" << m_name << "] Loading audio codec libraries" << std::endl;
}

void AudioPlugin::execute() {
    std::cout << "[" << m_name << "] Processing audio stream" << std::endl;
}

void AudioPlugin::unload() {
    std::cout << "[" << m_name << "] Releasing audio resources" << std::endl;
}

VideoPlugin::VideoPlugin() : Plugin("VideoPlugin", "2.1") {}

void VideoPlugin::load() {
    std::cout << "[" << m_name << "] Loading video decoder" << std::endl;
}

void VideoPlugin::execute() {
    std::cout << "[" << m_name << "] Rendering video frames" << std::endl;
}

void VideoPlugin::unload() {
    std::cout << "[" << m_name << "] Closing video pipeline" << std::endl;
}

NetworkPlugin::NetworkPlugin() : Plugin("NetworkPlugin", "1.5") {}

void NetworkPlugin::load() {
    std::cout << "[" << m_name << "] Initializing network stack" << std::endl;
}

void NetworkPlugin::execute() {
    std::cout << "[" << m_name << "] Handling network requests" << std::endl;
}

void NetworkPlugin::unload() {
    std::cout << "[" << m_name << "] Closing network connections" << std::endl;
}
