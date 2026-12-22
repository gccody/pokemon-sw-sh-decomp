// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_237e7d0;
struct Unk_24bbb98_Data {
    u32 field_0;
    u8 _4[0x4];
    Unk_237e7d0* field_8;
    Unk_237e7d0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_24bbb98_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24bbb98_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24bbb98_Data, field_10, 0x10);
struct Unk_237e7f8_0 {
    virtual ~Unk_237e7f8_0() {}
    virtual void vf2();
};
struct Unk_237e7f8 : Unk_237e7f8_0 {
    inline ~Unk_237e7f8();
    u8 _8[0x8];
    Unk_237e7d0* field_10;
    Unk_237e7d0* field_18;
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_237e7f8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_237e7f8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_237e7f8, field_20, 0x20);
struct Unk_237e7d0 : Unk_237e7f8 {
    ~Unk_237e7d0();
};
void Unk_304740(s32, void*);
template <class T0> struct Unk_Registered { static Unk_24bbb98_Data s_list; };
extern u32 Unk_237e820;
inline Unk_237e7f8::~Unk_237e7f8() {
    Unk_237e7d0* p0 = static_cast<Unk_237e7d0*>(this)->field_10;
    Unk_237e7d0* p2;
    if (p0 != nullptr) {
        p0->field_18 = static_cast<Unk_237e7d0*>(this)->field_18;
        Unk_237e7d0* p1 = static_cast<Unk_237e7d0*>(this)->field_10;
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    Unk_237e7d0* p3 = static_cast<Unk_237e7d0*>(this)->field_18;
    *(Unk_Registered<Unk_237e7f8>::s_list.field_10 != static_cast<Unk_237e7d0*>(this) ? &p3->field_10 : &Unk_Registered<Unk_237e7f8>::s_list.field_10) = p2;
    if (Unk_Registered<Unk_237e7f8>::s_list.field_8 == static_cast<Unk_237e7d0*>(this)) {
        Unk_Registered<Unk_237e7f8>::s_list.field_8 = p3;
    }
    --Unk_Registered<Unk_237e7f8>::s_list.field_0;
}

// 0x710032be30
Unk_237e7d0::~Unk_237e7d0() {
    void* p4 = field_20;
    if (p4 != nullptr) {
        Unk_304740(Unk_237e820, p4);
        field_20 = nullptr;
    }
}
