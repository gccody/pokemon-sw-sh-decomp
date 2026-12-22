// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_3ea210_Self;
struct Unk_24df1f8_Data {
    u32 field_0;
    u8 _4[0x4];
    Unk_3ea210_Self* field_8;
    Unk_3ea210_Self* field_10;
};
PKMN_OFFSET_ASSERT(Unk_24df1f8_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24df1f8_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24df1f8_Data, field_10, 0x10);
struct Unk_3ea210_Self {
    u64 _0[0x2];
    Unk_3ea210_Self* field_10;
    Unk_3ea210_Self* field_18;
};
PKMN_OFFSET_ASSERT(Unk_3ea210_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3ea210_Self, field_18, 0x18);
struct Unk_23858f0 {
    virtual ~Unk_23858f0();
    virtual void vf2();
    Unk_23858f0() {}
};
template <class T0> struct Unk_Registered { static Unk_24df1f8_Data s_list; };

// 0x71003ea210
void Unk_3ea210(void* a0) {
    Unk_3ea210_Self* self = static_cast<Unk_3ea210_Self*>(a0);
    new (self) Unk_23858f0;
    Unk_3ea210_Self* p0 = self->field_10;
    Unk_3ea210_Self* p2;
    if (p0 != nullptr) {
        p0->field_18 = self->field_18;
        Unk_3ea210_Self* p1 = self->field_10;
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    Unk_3ea210_Self* p3 = self->field_18;
    *(Unk_Registered<Unk_23858f0>::s_list.field_10 != self ? &p3->field_10 : &Unk_Registered<Unk_23858f0>::s_list.field_10) = p2;
    if (Unk_Registered<Unk_23858f0>::s_list.field_8 != self) {
        --Unk_Registered<Unk_23858f0>::s_list.field_0;
        operator delete(self);
        return;
    }
    Unk_Registered<Unk_23858f0>::s_list.field_8 = p3;
    --Unk_Registered<Unk_23858f0>::s_list.field_0;
    operator delete(self);
}
