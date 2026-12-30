//
// Created by mpressig on 17/07/24.
//

#ifndef ERRORCOLLECTOR_H
#define ERRORCOLLECTOR_H
#include <string>
#include <vector>

class ErrorCollector  {
public:
    static ErrorCollector& getInstance();

    void add(const std::string &message);
    std::size_t size() const;
    void clear();

    ErrorCollector(const ErrorCollector &) = delete;
    ErrorCollector& operator=(const ErrorCollector &) = delete;

private:
    ErrorCollector() = default;
    std::vector<std::string> errors_;
};
#endif //ERRORCOLLECTOR_H
