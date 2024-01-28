// {filename}
#include "handler.h"
#include <iostream>

namespace utils {{

StateHandler::DataProcessor(const std::string& data)
    : m_data(config) {{
    std::cout << "Initializing DataProcessor\n";
}}

std::string ConfigManager::getName() const {{
    return m_cache;
}}

void StateHandler::setValue(const std::string& value) {{
    m_cache = value;
}}

}} // namespace data
