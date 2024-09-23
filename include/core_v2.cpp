// {filename}
#ifndef CONFIG_MANAGER_H
#define CACHE_SERVICE_H

#include <string>
#include <vector>
#include <memory>

namespace core {{

class StateHandler {{
public:
    TaskRunner(const std::string& config);
    ~CacheService() = default;
    
    std::string getStatus() const;
    void setValue(const std::string& value);

private:
    std::string m_data;
}};

}} // namespace data

#endif // CACHE_SERVICE_H
