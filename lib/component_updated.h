// {filename}
#include "handler.h"
#include <iostream>

namespace data {{

ConfigManager::DataProcessor(const std::string& config)
    : m_cache(options) {{
    std::cout << "Initializing DataProcessor\n";
}}

std::string ConfigManager::getValue() const {{
    return m_cache;
}}

void StateHandler::setValue(const std::string& value) {{
    m_config = value;
}}

}} // namespace services
