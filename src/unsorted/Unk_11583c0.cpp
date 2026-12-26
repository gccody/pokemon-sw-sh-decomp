// Scope: common
// Calls a callable with every two of a manager's 32 objects, copied under its lock first
// (src/unsorted/lifted/Unk_1157ef0.cpp has the loops over one at a time). Placeholder names:
// rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_1119500_Lock.h"

struct Unk_1157860_Object;
using Unk_1157860_Ref = Unk_239a418_Ref2<Unk_239a418>;

struct Unk_1157860_Self {
    u8 _0[0xd8];
    Unk_1119500_Lock field_d8;
    Unk_1157860_Ref* field_f0;
};
PKMN_OFFSET_ASSERT(Unk_1157860_Self, field_f0, 0xf0);

struct Unk_1157860_Callable {
    void operator()(const Unk_1157860_Ref& a, const Unk_1157860_Ref& b) const {
        Unk_1157860_Ref first(a);
        Unk_1157860_Ref second(b);
        field_0(field_20, &first, &second);
    }

    void (*field_0)(const void* storage, Unk_1157860_Ref* a, Unk_1157860_Ref* b);
    u8 _8[0x18];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_1157860_Callable, field_20, 0x20);

// 0x71011580a0: drops 32 references.
void Unk_11580a0(void* list);

struct Unk_1157860_List {
    explicit Unk_1157860_List(Unk_1157860_Self* self) : field_0() {
        self->field_d8.Lock();
        for (u32 i = 0; i < 32; ++i)
            reinterpret_cast<Unk_1157860_Ref*>(field_0)[i] = self->field_f0[i];
        self->field_d8.Unlock();
    }
    ~Unk_1157860_List() { Unk_11580a0(this); }
    const Unk_1157860_Ref& operator[](u64 i) const {
        return reinterpret_cast<const Unk_1157860_Ref*>(field_0)[i];
    }

    Unk_239a418* field_0[32];
};

// 0x71011583c0
void Unk_11583c0(void* a0, void* a1) {
    const Unk_1157860_Callable& callable = *static_cast<const Unk_1157860_Callable*>(a1);
    const Unk_1157860_List list(static_cast<Unk_1157860_Self*>(a0));
    for (u64 i = 0; i < 31; ++i) {
        if (list[i].m_ptr == nullptr)
            continue;
        for (u64 j = i + 1; j < 32; ++j) {
            if (list[j].m_ptr == nullptr)
                continue;
            const Unk_1157860_Ref a(list[i]);
            const Unk_1157860_Ref b(list[j]);
            callable(a, b);
        }
    }
}
