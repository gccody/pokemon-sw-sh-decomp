// Scope: common
// Three optional functions of a table must all say yes.
// Written from the executable. Placeholder names.
#include <types.h>

struct Unk_17c0560_T;
struct Unk_17c0560_Fn {
    void* field_0;
    bool (*field_8)(Unk_17c0560_T*);
};

struct Unk_17c0560_Table {
    u8 _0[0x3e0];
    Unk_17c0560_Fn* field_3e0;
    Unk_17c0560_Fn* field_3e8;
    Unk_17c0560_Fn* field_3f0;
};
PKMN_OFFSET_ASSERT(Unk_17c0560_Table, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_17c0560_Table, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_17c0560_Table, field_3f0, 0x3f0);

struct Unk_17c0560_T {
    Unk_17c0560_Table* field_0;
};

static inline bool Unk_17c0560_Call(Unk_17c0560_Fn* fn, Unk_17c0560_T* self) {
    if (fn != nullptr && fn->field_8 != nullptr)
        return fn->field_8(self);
    return true;
}

// 0x71017c0560
bool Unk_17c0560(void* a0) {
    Unk_17c0560_T* self = static_cast<Unk_17c0560_T*>(a0);
    Unk_17c0560_Fn* c = self->field_0->field_3f0;
    Unk_17c0560_Fn* a = self->field_0->field_3e0;
    Unk_17c0560_Fn* b = self->field_0->field_3e8;
    bool r0 = Unk_17c0560_Call(c, self);
    bool r1 = Unk_17c0560_Call(a, self);
    bool r2 = Unk_17c0560_Call(b, self);
    return r0 && r1 && r2;
}

