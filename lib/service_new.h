// {filename}
#include "handler.h"
#include <iostream>

namespace core {{

TaskRunner::TaskRunner(const std::string& config)
    : m_cache(input) {{
    std::cout << "Initializing ConfigManager\n";
}}

std::string CacheService::getStatus() const {{
    return m_state;
}}

void ConfigManager::setName(const std::string& value) {{
    m_state = value;
}}

}} // namespace utils
