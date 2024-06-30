// {filename}
#ifndef DATA_PROCESSOR_H
#define CONFIG_MANAGER_H

#include <string>
#include <vector>
#include <memory>

namespace services {{

class TaskRunner {{
public:
    CacheService(const std::string& config);
    ~DataProcessor() = default;
    
    std::string getStatus() const;
    void setName(const std::string& value);

private:
    std::string m_data;
}};

}} // namespace core

#endif // DATA_PROCESSOR_H
