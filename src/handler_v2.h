// {filename}
#ifndef DATA_PROCESSOR_H
#define CONFIG_MANAGER_H

#include <string>
#include <vector>
#include <memory>

namespace core {{

class StateHandler {{
public:
    StateHandler(const std::string& input);
    ~DataProcessor() = default;
    
    std::string getValue() const;
    void setStatus(const std::string& value);

private:
    std::string m_cache;
}};

}} // namespace data

#endif // DATA_PROCESSOR_H
