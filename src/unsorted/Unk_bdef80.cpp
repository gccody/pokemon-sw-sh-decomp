// Scope: common
// A step of a demo command: what it does with the parts it finds.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_bff150_List.h"
#include "unsorted/Unk_c02350.h"

void Unk_bdf2f0(void*);
void Unk_bdf3e0_update();
struct Unk_bdf3f0;
struct Unk_bdf3f0_arg1;
void Unk_bdf3f0_set(const Unk_bdf3f0*, Unk_bdf3f0_arg1*);
struct Unk_bdf400;
struct Unk_bdf400_arg1;
void Unk_bdf400_set(const Unk_bdf400*, Unk_bdf400_arg1*);

// A demo command (vtable 0x71023d7370).
class Unk_23d7360 : public Unk_23d4470 {};
extern template bool Unk_61a530<Unk_23d7360>(Unk_239a498* object);

// 0x7100bdef80
bool Unk_bdef80(void* a0) {
    Unk_23d4470* self = static_cast<Unk_23d4470*>(a0);
    Unk_239a418_Ref<Unk_23d7360> command = Unk_23d4470_ObjectF8(self)->Unk_Find<Unk_23d7360>();
    if (Unk_IsSet(command) && !command.m_ptr->field_a4)
        return false;
    Unk_23d4470_Emplace<Unk_bff150_Callable>(self->field_c0, self, &Unk_bdf2f0, &Unk_bdf3e0_update,
                                             &Unk_bdf3f0_set, &Unk_bdf400_set);
    return true;
}
