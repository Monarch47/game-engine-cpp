// {filename}
#ifndef CACHE_SERVICE_H
#define DATA_PROCESSOR_H

#include <string>
#include <vector>
#include <memory>

namespace services {{

class DataProcessor {{
public:
    TaskRunner(const std::string& data);
    ~StateHandler() = default;
    
    std::string getStatus() const;
    void setStatus(const std::string& value);

private:
    std::string m_data;
}};

}} // namespace data

#endif // DATA_PROCESSOR_H
