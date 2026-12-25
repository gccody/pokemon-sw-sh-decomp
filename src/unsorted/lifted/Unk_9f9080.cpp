// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

#include "unsorted/Unk_239a528_Load.h"

class Unk_2399fa8;

struct Unk_239a418;
struct Unk_23f4660_Name;
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
struct Unk_9f9080_Self_88;
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_9f9080_Self_88* field_0;
};
using Unk_9f9080_Local28 = Unk_239a418_Ref<Unk_239a360>;
PKMN_OFFSET_ASSERT(Unk_9f9080_Local28, field_0, 0x0);
struct Unk_9f9080_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9f9080_Self_8;
struct Unk_9f9080_Self {
    u64 _0[0x1];
    Unk_9f9080_Self_8* field_8;
    u8 _10[0x70];
    u8 field_80[0x8];
    Unk_9f9080_Self_88* field_88;
    u64 field_90;
    u8 _98[0x78];
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_9f9080_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9f9080_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_9f9080_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_9f9080_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_9f9080_Self, field_110, 0x110);
struct Unk_9f9080_Self_8 {
    u64 _0[0x1b];
    void* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_9f9080_Self_8, field_d8, 0xd8);
struct Unk_9f9080_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9f9080_Self_88, field_48, 0x48);
struct Unk_9fb5d0_Local60_0;
struct Unk_9fb5d0_Local60_20;
struct Unk_9fb5d0_Local60 {
    Unk_9fb5d0_Local60_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_9fb5d0_Local60_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9fb5d0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9fb5d0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9fb5d0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9fb5d0_Local60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9fb5d0_Local60, field_20, 0x20);
struct Unk_9fb5d0_Local90_0;
struct Unk_9fb5d0_Local90_20;
struct Unk_9fb5d0_Local90 {
    Unk_9fb5d0_Local90_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_9fb5d0_Local90_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9fb5d0_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9fb5d0_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9fb5d0_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9fb5d0_Local90, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9fb5d0_Local90, field_20, 0x20);
struct Unk_9fb5d0_Local90_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9fb5d0_Local90_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9fb5d0_Local60_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9fb5d0_Local60_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_9fb5d0_Self_8;
struct Unk_9fb5d0_Self {
    u64 _0[0x1];
    Unk_9fb5d0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_9fb5d0_Self, field_8, 0x8);
struct Unk_9fb5d0_Self_8 {
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x428];
    void* field_508;
};
PKMN_OFFSET_ASSERT(Unk_9fb5d0_Self_8, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_9fb5d0_Self_8, field_508, 0x508);
struct Unk_9fb5d0_Local90_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9fb5d0_Local90_0, field_48, 0x48);
struct Unk_9fb5d0_Local90_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9fb5d0_Local90_20, field_48, 0x48);
struct Unk_9fb5d0_Local60_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9fb5d0_Local60_0, field_48, 0x48);
struct Unk_9fb5d0_Local60_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9fb5d0_Local60_20, field_48, 0x48);
struct Unk_9fb5d0_S0 {
    u32 _0[0x1];
};
struct Unk_9fb5d0_S1 {
    u32 _0[0x1];
};
struct Unk_9fc350_Local168_0;
struct Unk_9fc350_Local168_20;
struct Unk_9fc350_Local168 {
    Unk_9fc350_Local168_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_9fc350_Local168_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9fc350_Local168, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9fc350_Local168, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9fc350_Local168, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9fc350_Local168, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9fc350_Local168, field_20, 0x20);
struct Unk_9fc350_Local1c8_0;
struct Unk_9fc350_Local1c8_20;
struct Unk_9fc350_Local1c8 {
    Unk_9fc350_Local1c8_0* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_9fc350_Local1c8_20* field_20;
    u8 _28[0x8];
};
PKMN_OFFSET_ASSERT(Unk_9fc350_Local1c8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9fc350_Local1c8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9fc350_Local1c8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9fc350_Local1c8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9fc350_Local1c8, field_20, 0x20);
struct Unk_9fc350_Local1c8_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9fc350_Local1c8_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9fc350_Local1c8_;
struct Unk_23c4ef0_Owner {
    Unk_9fc350_Local1c8_ Unk_961f10(u32, s32);
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x428];
    void* field_508;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_508, 0x508);
struct Unk_9fc350_Local1c8__0;
struct Unk_9fc350_Local1c8_ {
    Unk_9fc350_Local1c8__0* field_0;
    u8 _8[0x28];
};
PKMN_OFFSET_ASSERT(Unk_9fc350_Local1c8_, field_0, 0x0);
struct Unk_9fc350_Local1c8__0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9fc350_Local1c8__0, field_48, 0x48);
struct Unk_9fc350_Local1c8__0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9fc350_Local168_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9fc350_Local168_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_9fc350_Self {
    u64 _0[0x1];
    Unk_23c4ef0_Owner* field_8;
};
PKMN_OFFSET_ASSERT(Unk_9fc350_Self, field_8, 0x8);
struct Unk_9fc350_Local1c8_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9fc350_Local1c8_0, field_48, 0x48);
struct Unk_9fc350_Local1c8_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9fc350_Local1c8_20, field_48, 0x48);
struct Unk_9fc350_Local168_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9fc350_Local168_0, field_48, 0x48);
struct Unk_9fc350_Local168_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9fc350_Local168_20, field_48, 0x48);
struct Unk_a6abf0_Local40;
struct Unk_5cfad0_Literal {
    Unk_a6abf0_Local40 Unk_5cfad0() const;
    u64 field_0;
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5cfad0_Literal, field_10, 0x10);
struct Unk_a6abf0_Local40_18;
struct Unk_a6abf0_Local40 {
    u64 _0[0x3];
    Unk_a6abf0_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_a6abf0_Local40, field_18, 0x18);
struct Unk_a6abf0_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_a6abf0_Self {
    void* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a6abf0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a6abf0_Self, field_8, 0x8);
struct Unk_a6abf0_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a6abf0_Local40_18, field_48, 0x48);
void Unk_5e2930(Unk_239a418*, void*, u32);
extern void* Unk_24ba738;
void Unk_140b690(u64, void*, u32);
Unk_9fb5d0_Local60 Unk_956390(u64, u32);
Unk_9fb5d0_Local90 Unk_955880(u64, u32);
void Unk_c1ef00(void*, u64, void*, void*, u32);
void Unk_140bcf0(void*, void*, s32, u32);
void Unk_140bd40(void*, void*, u32);
Unk_9fc350_Local168 Unk_9fccc0(const char*);
void Unk_980b60(void*, u64);
Unk_9fc350_Local1c8 Unk_9804a0(const char*);
void Unk_c1eef0_call(void*, u64, u64, void*);
void Unk_983150(void*, void*, void*);

// 0x71009f9080
void Unk_9f9080(void* a0, void* a1) {
    Unk_9f9080_Self* self = static_cast<Unk_9f9080_Self*>(a0);
    Unk_9f9080_Self_8* p0 = self->field_8;
    void* p1 = p0->field_d8;
    void* p2 = Unk_24ba738;
    Unk_9f9080_Local28 l0 = Unk_239a528_LoadNamed<Unk_2399fa8>(
        p2, 1, *static_cast<Unk_23f4660_Name*>(a1), 0, p1, nullptr);
    Unk_9f9080_Self_88* p3 = self->field_88;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_9f9080_Self_88_48*>(&p3->field_48)->vf3();
        self->field_88 = nullptr;
    }
    Unk_9f9080_Self_88* p4 = l0.field_0;
    self->field_88 = p4;
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_9f9080_Self_88_48*>(&p4->field_48)->vf2();
    u64 v0 = self->field_90;
    if (v0 != 0 || self->field_110 != 0) {
        Unk_5e2930(reinterpret_cast<Unk_239a418*>(p4), self->field_80, true);
    }
    reinterpret_cast<Unk_9f9080_Self_88_48*>(&p4->field_48)->vf3();
}

// 0x71009fb5d0
u64 Unk_9fb5d0(void* a0, u64 a1) {
    Unk_9fb5d0_Self* self = static_cast<Unk_9fb5d0_Self*>(a0);
    u32 l0;
    Unk_140b690(a1, &l0, 1);
    Unk_9fb5d0_S0 l1;
    Unk_140b690(a1, &l1, 1);
    u32 l3;
    Unk_9fb5d0_S1 l2;
    Unk_140b690(a1, &l2, 1);
    Unk_140b690(a1, &l3, 1);
    Unk_9fb5d0_Self_8* p0 = self->field_8;
    u32 v0 = l0;
    void* p1 = p0->field_d8;
    Unk_9fb5d0_Local60 l4 = Unk_956390(reinterpret_cast<u64>(p0), v0);
    Unk_9fb5d0_Local90 l5 = Unk_955880(reinterpret_cast<u64>(self->field_8), l0);
    Unk_c1ef00(self->field_8->field_508, reinterpret_cast<u64>(&l4), &l5, p1, 0);
    if (l5.field_18 != 0) {
        Unk_9fb5d0_Local90_0* p2 = l5.field_0;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_9fb5d0_Local90_0_48*>(&p2->field_48)->vf3();
            l5.field_0 = nullptr;
        }
    }
    Unk_9fb5d0_Local90_20* p3 = l5.field_20;
    l5.field_0 = nullptr;
    l5.field_8 = 0xcbf29ce484222645;
    l5.field_10 = "";
    l5.field_18 = 0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_9fb5d0_Local90_20_48*>(&p3->field_48)->vf3();
        l5.field_20 = nullptr;
    }
    if (l4.field_18 != 0) {
        Unk_9fb5d0_Local60_0* p4 = l4.field_0;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_9fb5d0_Local60_0_48*>(&p4->field_48)->vf3();
            l4.field_0 = nullptr;
        }
    }
    Unk_9fb5d0_Local60_20* p5 = l4.field_20;
    l4.field_0 = nullptr;
    l4.field_8 = 0xcbf29ce484222645;
    l4.field_10 = "";
    l4.field_18 = 0;
    if (p5 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_9fb5d0_Local60_20_48*>(&p5->field_48)->vf3();
    l4.field_20 = nullptr;
    return r0;
}

// 0x71009fc350
u64 Unk_9fc350(void* a0, void* a1) {
    Unk_9fc350_Self* self = static_cast<Unk_9fc350_Self*>(a0);
    u32 l1;
    u32 l2[0x20];
    u32 l3[0x20];
    u8 l0;
    l0 = 0;
    Unk_140b690(reinterpret_cast<u64>(a1), &l1, 1);
    Unk_140bcf0(a1, l2, 0x80, 1);
    Unk_140bcf0(a1, l3, 0x80, 1);
    Unk_140bd40(a1, &l0, 1);
    Unk_9fc350_Local168 l4 = Unk_9fccc0(reinterpret_cast<const char*>(l2));
    Unk_9fc350_Local168 l5 = Unk_9fccc0(reinterpret_cast<const char*>(l3));
    Unk_23c4ef0_Owner* p0 = self->field_8;
    if (l0 != 0) {
        Unk_9fc350_Local1c8_ l6 = p0->Unk_961f10(l1, 0);
        Unk_9fc350_Local1c8__0* p1 = l6.field_0;
        if (p1 != nullptr) {
            if (p1->vf50()) {
                Unk_980b60(l6.field_0, reinterpret_cast<u64>(l2));
            }
            Unk_9fc350_Local1c8__0* p2 = l6.field_0;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_9fc350_Local1c8__0_48*>(&p2->field_48)->vf3();
                l6.field_0 = nullptr;
            }
        }
    } else {
        void* p3 = p0->field_d8;
        u64 v0 = l5.field_18;
        void* p4 = p0->field_508;
        if (v0 != 0) {
            Unk_c1ef00(p4, reinterpret_cast<u64>(&l5), &l4, p3, 1);
        } else {
            Unk_9fc350_Local1c8 l7 = Unk_9804a0("bin/chara/data/");
            Unk_c1eef0_call(p4, reinterpret_cast<u64>(&l4), reinterpret_cast<u64>(&l7), p3);
            if (l7.field_18 != 0) {
                Unk_9fc350_Local1c8_0* p5 = l7.field_0;
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_9fc350_Local1c8_0_48*>(&p5->field_48)->vf3();
                    l7.field_0 = nullptr;
                }
            }
            Unk_9fc350_Local1c8_20* p6 = l7.field_20;
            l7.field_0 = nullptr;
            l7.field_8 = 0xcbf29ce484222645;
            l7.field_10 = "";
            l7.field_18 = 0;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_9fc350_Local1c8_20_48*>(&p6->field_48)->vf3();
                l7.field_20 = nullptr;
            }
        }
    }
    if (l5.field_18 != 0) {
        Unk_9fc350_Local168_0* p7 = l5.field_0;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_9fc350_Local168_0_48*>(&p7->field_48)->vf3();
            l5.field_0 = nullptr;
        }
    }
    Unk_9fc350_Local168_20* p8 = l5.field_20;
    l5.field_0 = nullptr;
    l5.field_8 = 0xcbf29ce484222645;
    l5.field_10 = "";
    l5.field_18 = 0;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_9fc350_Local168_20_48*>(&p8->field_48)->vf3();
        l5.field_20 = nullptr;
    }
    if (l4.field_18 != 0) {
        Unk_9fc350_Local168_0* p9 = l4.field_0;
        if (p9 != nullptr) {
            reinterpret_cast<Unk_9fc350_Local168_0_48*>(&p9->field_48)->vf3();
            l4.field_0 = nullptr;
        }
    }
    Unk_9fc350_Local168_20* p10 = l4.field_20;
    l4.field_0 = nullptr;
    l4.field_8 = 0xcbf29ce484222645;
    l4.field_10 = "";
    l4.field_18 = 0;
    if (p10 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_9fc350_Local168_20_48*>(&p10->field_48)->vf3();
    l4.field_20 = nullptr;
    return r0;
}

// 0x7100a6abf0
u64 Unk_a6abf0(void* a0, void* a1) {
    Unk_a6abf0_Self* self = static_cast<Unk_a6abf0_Self*>(a0);
    void* p0 = self->field_0;
    u64 v0 = Unk_Hash(reinterpret_cast<const char*>(self->field_8));
    Unk_a6abf0_Local40 l1;
    Unk_5cfad0_Literal l0;
    l0.field_0 = v0;
    l0.field_8 = self->field_8;
    l0.field_10 = 0x1f;
    new (&l1) Unk_a6abf0_Local40((&l0)->Unk_5cfad0());
    Unk_983150(p0, &l1, a1);
    Unk_a6abf0_Local40_18* p1 = l1.field_18;
    if (p1 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_a6abf0_Local40_18_48*>(&p1->field_48)->vf3();
    l1.field_18 = nullptr;
    return r0;
}
