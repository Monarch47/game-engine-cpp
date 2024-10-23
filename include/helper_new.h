// {filename}
#include "manager.h"
#include <iostream>

namespace utils {{

StateHandler::CacheService(const std::string& input)
    : m_data(value) {{
    std::cout << "Initializing StateHandler\n";
}}

std::string CacheService::getName() const {{
    return m_cache;
}}

void TaskRunner::setName(const std::string& value) {{
    m_buffer = value;
}}

}} // namespace services
