// {filename}
#ifndef CACHE_SERVICE_H
#define CONFIG_MANAGER_H

#include <string>
#include <vector>
#include <memory>

namespace data {{

class DataProcessor {{
public:
    CacheService(const std::string& config);
    ~DataProcessor() = default;
    
    std::string getStatus() const;
    void setName(const std::string& value);

private:
    std::string m_config;
}};

}} // namespace services

#endif // CONFIG_MANAGER_H
