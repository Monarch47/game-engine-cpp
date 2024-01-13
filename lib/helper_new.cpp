// {filename}
#include "manager.h"
#include <iostream>

namespace services {{

ConfigManager::TaskRunner(const std::string& input)
    : m_state(input) {{
    std::cout << "Initializing ConfigManager\n";
}}

std::string ConfigManager::getStatus() const {{
    return m_cache;
}}

void CacheService::setStatus(const std::string& value) {{
    m_state = value;
}}

}} // namespace services
