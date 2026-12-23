// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1787d90_CommandBuffer;
struct Unk_17884a0_State;
struct Unk_1788500_Shader;
namespace nn { namespace util { struct BinaryFileHeader; } }
struct Unk_179aa70_Self_8_Links {
    Unk_179aa70_Self_8_Links* field_0;
    Unk_179aa70_Self_8_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_179aa70_Self_8_Links, 0x10);
struct Unk_17b3340_Self_8_Links {
    Unk_17b3340_Self_8_Links* field_0;
    Unk_17b3340_Self_8_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_17b3340_Self_8_Links, 0x10);
struct Unk_17b8260_Self_8_Links {
    Unk_17b8260_Self_8_Links* field_0;
    Unk_17b8260_Self_8_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_17b8260_Self_8_Links, 0x10);
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_179aa70_Self_8_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64);
};
struct Unk_179aa70_Self_8 {
    Unk_179aa70_Self_8_Links field_0;
    u8 _10[0x80];
    Unk_179aa70_Self_8_90* field_90;
    u8 field_98;
};
PKMN_OFFSET_ASSERT(Unk_179aa70_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_179aa70_Self_8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_179aa70_Self_8, field_98, 0x98);
struct Unk_179aa70_Self_8_0 {
    u64 _0[0x1];
    Unk_179aa70_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_179aa70_Self_8_0, field_8, 0x8);
struct Unk_179aa70_Self {
    Unk_179aa70_Self_8_Links field_0;
};
PKMN_OFFSET_ASSERT(Unk_179aa70_Self, field_0, 0x0);
struct Unk_17b3340_Self_8;
struct Unk_17b3340_Self_8_0 {
    u64 _0[0x1];
    Unk_17b3340_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17b3340_Self_8_0, field_8, 0x8);
struct Unk_17b3340_Self_8 {
    Unk_17b3340_Self_8_Links field_0;
    u8 _10[0x8];
    u8 field_18[0x40];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_17b3340_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17b3340_Self_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17b3340_Self_8, field_58, 0x58);
struct Unk_17b3340_Self {
    Unk_17b3340_Self_8_Links field_0;
};
PKMN_OFFSET_ASSERT(Unk_17b3340_Self, field_0, 0x0);
struct Unk_17e9e10_Result;
struct nn::util::BinaryFileHeader {
    Unk_17e9e10_Result* GetFirstBlock();
};
struct Unk_17b3f70_Self {
    nn::util::BinaryFileHeader* field_0;
    u32 field_8;
    u8 _c[0x4];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_17b3f70_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17b3f70_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17b3f70_Self, field_10, 0x10);
struct Unk_17b3f70_S0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_17b3f70_S0, field_68, 0x68);
struct Unk_17e9e10_Result {
    u64 _0[0x4];
    void* field_20;
};
PKMN_OFFSET_ASSERT(Unk_17e9e10_Result, field_20, 0x20);
struct Unk_17b8260_Self_8_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64);
};
struct Unk_17b8260_Self_8;
struct Unk_17b8260_Self_8_0 {
    u64 _0[0x1];
    Unk_17b8260_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17b8260_Self_8_0, field_8, 0x8);
struct Unk_17b8260_Self_8 {
    Unk_17b8260_Self_8_Links field_0;
    u8 _10[0x80];
    Unk_17b8260_Self_8_90* field_90;
    u8 field_98;
};
PKMN_OFFSET_ASSERT(Unk_17b8260_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17b8260_Self_8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_17b8260_Self_8, field_98, 0x98);
struct Unk_17b8260_Self {
    Unk_17b8260_Self_8_Links field_0;
};
PKMN_OFFSET_ASSERT(Unk_17b8260_Self, field_0, 0x0);
void Unk_179cd30(u64);
void Unk_17b3dd0(void*, void*, bool);
void Unk_1788500(Unk_1787d90_CommandBuffer*, const Unk_1788500_Shader*, s32);
void Unk_17884a0(Unk_1787d90_CommandBuffer*, const Unk_17884a0_State*);
extern u8 Unk_239b378;

// 0x710179aa70
void Unk_179aa70(Unk_179aa70_Self* a0, u64 a1) {
    Unk_179aa70_Self_8* p0 = reinterpret_cast<Unk_179aa70_Self_8*>(a0->field_0.field_8);
    if (&p0->field_0 == &a0->field_0) {
        return;
    }
    Unk_179aa70_Self_8* p1 = p0;
    do {
        if (p1->field_98 != 0) {
            Unk_179aa70_Self_8_90* p2 = p1->field_90;
            if (p2 != nullptr) {
                p2->vf3(a1);
                Unk_179aa70_Self_8_90* p3 = p1->field_90;
                if (p3 != nullptr) {
                    p3->vf1();
                    Unk_179cd30(reinterpret_cast<u64>(p3));
                }
                p1->field_90 = nullptr;
            }
        }
        if (&a0->field_0 != &p1->field_0) {
            Unk_179aa70_Self_8_0* p4 = reinterpret_cast<Unk_179aa70_Self_8_0*>(p1->field_0.field_0);
            Unk_179aa70_Self_8* p5 = reinterpret_cast<Unk_179aa70_Self_8*>(p1->field_0.field_8);
            Unk_179aa70_Self_8_0* p6 = reinterpret_cast<Unk_179aa70_Self_8_0*>(p5->field_0.field_0);
            p4->field_8 = p5;
            p5->field_0.field_0 = p1->field_0.field_0;
            p6->field_8 = p1;
            p1->field_0.field_0 = reinterpret_cast<Unk_179aa70_Self_8_Links*>(p6);
        }
        Unk_179cd30(reinterpret_cast<u64>(p1));
        Unk_179aa70_Self_8* p7 = reinterpret_cast<Unk_179aa70_Self_8*>(a0->field_0.field_8);
        p1 = p7;
    } while (&p1->field_0 != &a0->field_0);
}

// 0x71017b3340
void Unk_17b3340(Unk_17b3340_Self* a0, void* a1) {
    Unk_17b3340_Self_8* p0 = reinterpret_cast<Unk_17b3340_Self_8*>(a0->field_0.field_8);
    if (&p0->field_0 == &a0->field_0) {
        return;
    }
    Unk_17b3340_Self_8* p1 = p0;
    do {
        Unk_17b3dd0(p1->field_18, a1, p1->field_58 == 0);
        if (&a0->field_0 != &p1->field_0) {
            Unk_17b3340_Self_8_0* p2 = reinterpret_cast<Unk_17b3340_Self_8_0*>(p1->field_0.field_0);
            Unk_17b3340_Self_8* p3 = reinterpret_cast<Unk_17b3340_Self_8*>(p1->field_0.field_8);
            Unk_17b3340_Self_8_0* p4 = reinterpret_cast<Unk_17b3340_Self_8_0*>(p3->field_0.field_0);
            p2->field_8 = p3;
            p3->field_0.field_0 = p1->field_0.field_0;
            p4->field_8 = p1;
            p1->field_0.field_0 = reinterpret_cast<Unk_17b3340_Self_8_Links*>(p4);
        }
        Unk_179cd30(reinterpret_cast<u64>(p1));
        Unk_17b3340_Self_8* p5 = reinterpret_cast<Unk_17b3340_Self_8*>(a0->field_0.field_8);
        p1 = p5;
    } while (&p1->field_0 != &a0->field_0);
}

// 0x71017b3f70
void Unk_17b3f70(void* a0, void* a1, u32 a2) {
    Unk_17b3f70_Self* self = static_cast<Unk_17b3f70_Self*>(a0);
    nn::util::BinaryFileHeader* p0 = self->field_0;
    Unk_17e9e10_Result* r0 = p0->GetFirstBlock();
    void* p1 = r0->field_20;
    s64 v0 = static_cast<s64>(static_cast<s32>(a2));
    u32 v1 = self->field_8;
    u64 v2 = reinterpret_cast<u64*>(&Unk_239b378)[static_cast<u64>(v1) & 7];
    Unk_17b3f70_S0* p2 = reinterpret_cast<Unk_17b3f70_S0*>(*reinterpret_cast<u64*>(reinterpret_cast<u8*>(static_cast<Unk_Stride<0x40>*>(p1) + v0) + v2));
    Unk_1788500(static_cast<Unk_1787d90_CommandBuffer*>(a1), static_cast<const Unk_1788500_Shader*>(p2->field_68), 0x3f);
    void* p3 = self->field_10;
    Unk_17884a0(static_cast<Unk_1787d90_CommandBuffer*>(a1), reinterpret_cast<const Unk_17884a0_State*>(static_cast<Unk_Stride<0x20>*>(p3) + v0));
}

// 0x71017b8260
void Unk_17b8260(Unk_17b8260_Self* a0, u64 a1) {
    Unk_17b8260_Self_8* p0 = reinterpret_cast<Unk_17b8260_Self_8*>(a0->field_0.field_8);
    if (&p0->field_0 == &a0->field_0) {
        return;
    }
    Unk_17b8260_Self_8* p1 = p0;
    do {
        if (p1->field_98 != 0) {
            p1->field_90->vf3(a1);
        }
        Unk_17b8260_Self_8_90* p2 = p1->field_90;
        if (p2 != nullptr) {
            p2->vf1();
            Unk_179cd30(reinterpret_cast<u64>(p2));
        }
        if (&a0->field_0 != &p1->field_0) {
            Unk_17b8260_Self_8_0* p3 = reinterpret_cast<Unk_17b8260_Self_8_0*>(p1->field_0.field_0);
            Unk_17b8260_Self_8* p4 = reinterpret_cast<Unk_17b8260_Self_8*>(p1->field_0.field_8);
            Unk_17b8260_Self_8_0* p5 = reinterpret_cast<Unk_17b8260_Self_8_0*>(p4->field_0.field_0);
            p3->field_8 = p4;
            p4->field_0.field_0 = p1->field_0.field_0;
            p5->field_8 = p1;
            p1->field_0.field_0 = reinterpret_cast<Unk_17b8260_Self_8_Links*>(p5);
        }
        Unk_179cd30(reinterpret_cast<u64>(p1));
        Unk_17b8260_Self_8* p6 = reinterpret_cast<Unk_17b8260_Self_8*>(a0->field_0.field_8);
        p1 = p6;
    } while (&p1->field_0 != &a0->field_0);
}
