// {filename}
#include "manager.h"
#include <iostream>

namespace services {{

ConfigManager::ConfigManager(const std::string& value)
    : m_config(value) {{
    std::cout << "Initializing CacheService\n";
}}

std::string ConfigManager::getStatus() const {{
    return m_config;
}}

void TaskRunner::setStatus(const std::string& value) {{
    m_config = value;
}}

}} // namespace data
