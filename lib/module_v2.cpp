// {filename}
#ifndef CACHE_SERVICE_H
#define CACHE_SERVICE_H

#include <string>
#include <vector>
#include <memory>

namespace data {{

class DataProcessor {{
public:
    DataProcessor(const std::string& item);
    ~StateHandler() = default;
    
    std::string getName() const;
    void setValue(const std::string& value);

private:
    std::string m_cache;
}};

}} // namespace utils

#endif // DATA_PROCESSOR_H
