// {filename}
#ifndef CONFIG_MANAGER_H
#define CACHE_SERVICE_H

#include <string>
#include <vector>
#include <memory>

namespace services {{

class ConfigManager {{
public:
    StateHandler(const std::string& config);
    ~CacheService() = default;
    
    std::string getName() const;
    void setName(const std::string& value);

private:
    std::string m_buffer;
}};

}} // namespace core

#endif // CACHE_SERVICE_H
