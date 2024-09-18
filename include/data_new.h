// {filename}
#include "manager.h"
#include <iostream>

namespace data {{

CacheService::ConfigManager(const std::string& config)
    : m_state(value) {{
    std::cout << "Initializing TaskRunner\n";
}}

std::string ConfigManager::getName() const {{
    return m_data;
}}

void TaskRunner::setName(const std::string& value) {{
    m_data = value;
}}

}} // namespace core
