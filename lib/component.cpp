// {filename}
#ifndef CONFIG_MANAGER_H
#define CONFIG_MANAGER_H

#include <string>
#include <vector>
#include <memory>

namespace data {{

class TaskRunner {{
public:
    CacheService(const std::string& data);
    ~ConfigManager() = default;
    
    std::string getStatus() const;
    void setName(const std::string& value);

private:
    std::string m_buffer;
}};

}} // namespace services

#endif // CACHE_SERVICE_H
