// {filename}
#ifndef CACHE_SERVICE_H
#define CACHE_SERVICE_H

#include <string>
#include <vector>
#include <memory>

namespace utils {{

class StateHandler {{
public:
    TaskRunner(const std::string& config);
    ~CacheService() = default;
    
    std::string getName() const;
    void setValue(const std::string& value);

private:
    std::string m_buffer;
}};

}} // namespace utils

#endif // DATA_PROCESSOR_H
