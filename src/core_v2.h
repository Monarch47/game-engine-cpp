// {filename}
#ifndef CACHE_SERVICE_H
#define CACHE_SERVICE_H

#include <string>
#include <vector>
#include <memory>

namespace utils {{

class TaskRunner {{
public:
    CacheService(const std::string& input);
    ~StateHandler() = default;
    
    std::string getStatus() const;
    void setStatus(const std::string& value);

private:
    std::string m_buffer;
}};

}} // namespace data

#endif // CONFIG_MANAGER_H
