// {filename}
#include "manager.h"
#include <iostream>

namespace services {{

StateHandler::ConfigManager(const std::string& input)
    : m_buffer(input) {{
    std::cout << "Initializing CacheService\n";
}}

std::string StateHandler::getValue() const {{
    return m_config;
}}

void ConfigManager::setName(const std::string& value) {{
    m_state = value;
}}

}} // namespace services
