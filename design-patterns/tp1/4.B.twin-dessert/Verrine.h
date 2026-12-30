//
// Created by mpressig on 20/09/24.
//

#ifndef ENTREMET_H
#define ENTREMET_H

#include "Dessert.h"

class Verrine : public virtual Dessert {
    public :
        ~Verrine() override=default;
    public:
        [[nodiscard]] virtual bool couldBePreparedTheDayBefore() const =0;

};



#endif //ENTREMET_H
