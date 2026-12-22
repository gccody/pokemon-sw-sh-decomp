// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2382bf8;
struct Unk_24df3e0_Data {
    u32 field_0;
    u8 _4[0x4];
    Unk_2382bf8* field_8;
    Unk_2382bf8* field_10;
};
PKMN_OFFSET_ASSERT(Unk_24df3e0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24df3e0_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24df3e0_Data, field_10, 0x10);
struct Unk_2382c20_0 {
    virtual ~Unk_2382c20_0() {}
    virtual void vf2();
};
struct Unk_2382c20 : Unk_2382c20_0 {
    inline ~Unk_2382c20();
    u8 _8[0x8];
    Unk_2382bf8* field_10;
    Unk_2382bf8* field_18;
    void* field_20;
    u32 field_28;
    u32 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_2382c20, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2382c20, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2382c20, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2382c20, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2382c20, field_2c, 0x2c);
struct Unk_2382bf8 : Unk_2382c20 {
    ~Unk_2382bf8();
};
void Unk_3047c0(s32, void*);
template <class T0> struct Unk_Registered { static Unk_24df3e0_Data s_list; };
extern u32 Unk_237e820;
inline Unk_2382c20::~Unk_2382c20() {
    Unk_2382bf8* p0 = static_cast<Unk_2382bf8*>(this)->field_10;
    Unk_2382bf8* p2;
    if (p0 != nullptr) {
        p0->field_18 = static_cast<Unk_2382bf8*>(this)->field_18;
        Unk_2382bf8* p1 = static_cast<Unk_2382bf8*>(this)->field_10;
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    Unk_2382bf8* p3 = static_cast<Unk_2382bf8*>(this)->field_18;
    *(Unk_Registered<Unk_2382c20>::s_list.field_10 != static_cast<Unk_2382bf8*>(this) ? &p3->field_10 : &Unk_Registered<Unk_2382c20>::s_list.field_10) = p2;
    if (Unk_Registered<Unk_2382c20>::s_list.field_8 == static_cast<Unk_2382bf8*>(this)) {
        Unk_Registered<Unk_2382c20>::s_list.field_8 = p3;
    }
    --Unk_Registered<Unk_2382c20>::s_list.field_0;
}

// 0x71003999d0
Unk_2382bf8::~Unk_2382bf8() {
    void* p4 = field_20;
    if (p4 != nullptr) {
        field_28 = 0;
        Unk_3047c0(Unk_237e820, p4);
        field_20 = nullptr;
        field_2c = 0;
    }
}
