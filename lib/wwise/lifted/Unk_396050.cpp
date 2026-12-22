// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_396050_Self_28 {
    u64 _0[0x1];
    void* field_8;
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_396050_Self_28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_396050_Self_28, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_396050_Self_28, field_14, 0x14);
struct Unk_396050_Self;
struct Unk_24bcfe0_Data {
    u32 field_0;
    u8 _4[0x4];
    Unk_396050_Self* field_8;
    Unk_396050_Self* field_10;
};
PKMN_OFFSET_ASSERT(Unk_24bcfe0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24bcfe0_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24bcfe0_Data, field_10, 0x10);
struct Unk_396050_Self {
    u64 _0[0x2];
    Unk_396050_Self* field_10;
    Unk_396050_Self* field_18;
    void* field_20;
    Unk_396050_Self_28* field_28;
    u32 field_30;
    u32 field_34;
    u16 field_38;
    u8 _3a[0xe];
    void* field_48;
    u32 field_50;
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_396050_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_396050_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_396050_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_396050_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_396050_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_396050_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_396050_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_396050_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_396050_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_396050_Self, field_54, 0x54);
struct Unk_2382b80 {
    virtual ~Unk_2382b80();
    virtual void vf2();
    Unk_2382b80() {}
};
struct Unk_2382bd0 {
    virtual ~Unk_2382bd0();
    virtual void vf2();
    Unk_2382bd0() {}
};
void Unk_3047c0(s32, void*);
extern u32 Unk_237e820;
template <class T0> struct Unk_Registered { static Unk_24bcfe0_Data s_list; };

// 0x7100396050
void Unk_396050(void* a0) {
    Unk_396050_Self* self = static_cast<Unk_396050_Self*>(a0);
    new (self) Unk_2382b80;
    void* p0 = self->field_48;
    if (p0 != nullptr) {
        self->field_50 = 0;
        Unk_3047c0(Unk_237e820, p0);
        self->field_48 = nullptr;
        self->field_54 = 0;
    }
    void* p1 = self->field_20;
    if (p1 != nullptr) {
        self->field_38 = 0;
        Unk_3047c0(Unk_237e820, p1);
        self->field_20 = nullptr;
    }
    Unk_396050_Self_28* p2 = self->field_28;
    u32 v0 = self->field_30;
    Unk_396050_Self_28* p8;
    if (v0 != 0) {
        Unk_396050_Self_28* p3 = p2;
        Unk_396050_Self_28* p4 = p2;
        u32 v1 = v0;
        do {
            void* p5 = p3->field_8;
            Unk_396050_Self_28* p7;
            u32 v3;
            if (p5 != nullptr) {
                p3->field_10 = 0;
                Unk_3047c0(Unk_237e820, p5);
                p3->field_8 = nullptr;
                p3->field_14 = 0;
                Unk_396050_Self_28* p6 = self->field_28;
                u32 v2 = self->field_30;
                p7 = p6;
                v3 = v2;
            } else {
                p7 = p4;
                v3 = v1;
            }
            p3 = p3 + 1;
            p4 = p7;
            v1 = v3;
        } while (p3 != reinterpret_cast<Unk_396050_Self_28*>(reinterpret_cast<u8*>(p4) + static_cast<u64>(v1) * static_cast<u64>(static_cast<u32>(0x18))));
        p8 = p4;
    } else {
        p8 = p2;
    }
    if (p8 != nullptr) {
        self->field_30 = 0;
        Unk_3047c0(Unk_237e820, p8);
        self->field_28 = nullptr;
        self->field_34 = 0;
    }
    new (self) Unk_2382bd0;
    Unk_396050_Self* p9 = self->field_10;
    Unk_396050_Self* p11;
    if (p9 != nullptr) {
        p9->field_18 = self->field_18;
        Unk_396050_Self* p10 = self->field_10;
        p11 = p10;
    } else {
        p11 = nullptr;
    }
    Unk_396050_Self* p12 = self->field_18;
    *(Unk_Registered<Unk_2382bd0>::s_list.field_10 != self ? &p12->field_10 : &Unk_Registered<Unk_2382bd0>::s_list.field_10) = p11;
    if (Unk_Registered<Unk_2382bd0>::s_list.field_8 == self) {
        Unk_Registered<Unk_2382bd0>::s_list.field_8 = p12;
    }
    --Unk_Registered<Unk_2382bd0>::s_list.field_0;
}
