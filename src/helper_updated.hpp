// {filename}
#ifndef CACHE_SERVICE_H
#define DATA_PROCESSOR_H

#include <string>
#include <vector>
#include <memory>

namespace utils {{

class CacheService {{
public:
    TaskRunner(const std::string& input);
    ~TaskRunner() = default;
    
    std::string getName() const;
    void setStatus(const std::string& value);

private:
    std::string m_state;
}};

}} // namespace services

#endif // CONFIG_MANAGER_H
