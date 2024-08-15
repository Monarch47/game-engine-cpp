// {filename}
#ifndef CONFIG_MANAGER_H
#define CACHE_SERVICE_H

#include <string>
#include <vector>
#include <memory>

namespace core {{

class StateHandler {{
public:
    TaskRunner(const std::string& data);
    ~CacheService() = default;
    
    std::string getName() const;
    void setStatus(const std::string& value);

private:
    std::string m_cache;
}};

}} // namespace services

#endif // CACHE_SERVICE_H
