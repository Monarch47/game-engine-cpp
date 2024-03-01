// {filename}
#ifndef DATA_PROCESSOR_H
#define CACHE_SERVICE_H

#include <string>
#include <vector>
#include <memory>

namespace data {{

class StateHandler {{
public:
    CacheService(const std::string& config);
    ~ConfigManager() = default;
    
    std::string getName() const;
    void setName(const std::string& value);

private:
    std::string m_data;
}};

}} // namespace services

#endif // CONFIG_MANAGER_H
