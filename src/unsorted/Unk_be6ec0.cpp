// Scope: common
// Whether the command of a demo's object that shows it is done.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_c02350.h"

class Unk_23d6a30 : public Unk_23d4470 {};
class Unk_23d8e98 : public Unk_23d4470 {};
class Unk_23d8db0 : public Unk_23d4470 {};
class Unk_23d9048 : public Unk_23d4470 {};
extern template bool Unk_61a530<Unk_23d8e98>(Unk_239a498* object);
extern template bool Unk_61a530<Unk_23d8db0>(Unk_239a498* object);
extern template bool Unk_61a530<Unk_23d9048>(Unk_239a498* object);
Unk_239a418_Ref<Unk_23d6a30> Unk_bcc370(void* object);
Unk_239a418_Ref<Unk_23d7e00> Unk_bcc4e0(void* object);

// 0x7100be6ec0
bool Unk_be6ec0(void* a0) {
    const Unk_23d4470* self = static_cast<Unk_23d4470*>(a0);
    Unk_239a418_Ref<Unk_23d6a30> model = Unk_bcc370(Unk_23d4470_ObjectF8(self));
    if (model.m_ptr != nullptr)
        return model.m_ptr->field_a4;
    Unk_239a418_Ref<Unk_23d7e00> any = Unk_bcc4e0(Unk_23d4470_ObjectF8(self));
    if (any.m_ptr != nullptr)
        return any.m_ptr->field_a4;
    Unk_239a418_Ref<Unk_23d8e98> first = Unk_23d4470_ObjectF8(self)->Unk_Find<Unk_23d8e98>();
    if (first.m_ptr != nullptr)
        return first.m_ptr->field_a4;
    Unk_239a418_Ref<Unk_23d8db0> second = Unk_23d4470_ObjectF8(self)->Unk_Find<Unk_23d8db0>();
    if (second.m_ptr != nullptr)
        return second.m_ptr->field_a4;
    Unk_239a418_Ref<Unk_23d9048> third = Unk_23d4470_ObjectF8(self)->Unk_Find<Unk_23d9048>();
    if (third.m_ptr != nullptr)
        return third.m_ptr->field_a4;
    return false;
}
