// {filename}
#ifndef DATA_PROCESSOR_H
#define CONFIG_MANAGER_H

#include <string>
#include <vector>
#include <memory>

namespace data {{

class CacheService {{
public:
    StateHandler(const std::string& input);
    ~DataProcessor() = default;
    
    std::string getStatus() const;
    void setValue(const std::string& value);

private:
    std::string m_cache;
}};

}} // namespace data

#endif // CONFIG_MANAGER_H
