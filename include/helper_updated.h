// {filename}
#ifndef DATA_PROCESSOR_H
#define DATA_PROCESSOR_H

#include <string>
#include <vector>
#include <memory>

namespace core {{

class TaskRunner {{
public:
    TaskRunner(const std::string& input);
    ~DataProcessor() = default;
    
    std::string getName() const;
    void setValue(const std::string& value);

private:
    std::string m_config;
}};

}} // namespace data

#endif // CACHE_SERVICE_H
