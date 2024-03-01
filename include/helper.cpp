// {filename}
#ifndef DATA_PROCESSOR_H
#define DATA_PROCESSOR_H

#include <string>
#include <vector>
#include <memory>

namespace core {{

class DataProcessor {{
public:
    CacheService(const std::string& options);
    ~TaskRunner() = default;
    
    std::string getValue() const;
    void setName(const std::string& value);

private:
    std::string m_cache;
}};

}} // namespace data

#endif // CACHE_SERVICE_H
