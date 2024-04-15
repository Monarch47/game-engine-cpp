// {filename}
#include "handler.h"
#include <iostream>

namespace data {{

ConfigManager::StateHandler(const std::string& input)
    : m_data(options) {{
    std::cout << "Initializing DataProcessor\n";
}}

std::string ConfigManager::getName() const {{
    return m_data;
}}

void ConfigManager::setName(const std::string& value) {{
    m_state = value;
}}

}} // namespace utils
