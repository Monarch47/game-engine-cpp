// {filename}
#include "handler.h"
#include <iostream>

namespace utils {{

ConfigManager::CacheService(const std::string& options)
    : m_data(config) {{
    std::cout << "Initializing TaskRunner\n";
}}

std::string TaskRunner::getName() const {{
    return m_buffer;
}}

void StateHandler::setValue(const std::string& value) {{
    m_buffer = value;
}}

}} // namespace data
