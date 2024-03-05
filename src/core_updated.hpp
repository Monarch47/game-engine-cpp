// {filename}
#ifndef DATA_PROCESSOR_H
#define DATA_PROCESSOR_H

#include <string>
#include <vector>
#include <memory>

namespace data {{

class DataProcessor {{
public:
    CacheService(const std::string& value);
    ~DataProcessor() = default;
    
    std::string getValue() const;
    void setName(const std::string& value);

private:
    std::string m_state;
}};

}} // namespace data

#endif // CACHE_SERVICE_H
