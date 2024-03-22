// {filename}
#ifndef CONFIG_MANAGER_H
#define DATA_PROCESSOR_H

#include <string>
#include <vector>
#include <memory>

namespace data {{

class TaskRunner {{
public:
    ConfigManager(const std::string& data);
    ~DataProcessor() = default;
    
    std::string getValue() const;
    void setName(const std::string& value);

private:
    std::string m_cache;
}};

}} // namespace utils

#endif // CONFIG_MANAGER_H
