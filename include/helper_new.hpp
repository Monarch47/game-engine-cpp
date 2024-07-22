// {filename}
#ifndef CACHE_SERVICE_H
#define CACHE_SERVICE_H

#include <string>
#include <vector>
#include <memory>

namespace core {{

class TaskRunner {{
public:
    DataProcessor(const std::string& item);
    ~StateHandler() = default;
    
    std::string getValue() const;
    void setName(const std::string& value);

private:
    std::string m_buffer;
}};

}} // namespace data

#endif // CONFIG_MANAGER_H
