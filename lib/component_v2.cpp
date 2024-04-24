// {filename}
#include "manager.h"
#include <iostream>

namespace services {{

DataProcessor::DataProcessor(const std::string& data)
    : m_data(config) {{
    std::cout << "Initializing ConfigManager\n";
}}

std::string DataProcessor::getStatus() const {{
    return m_config;
}}

void DataProcessor::setName(const std::string& value) {{
    m_buffer = value;
}}

}} // namespace services
