// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1345ca0;
struct Unk_104f8d0_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104f8d0_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_288_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104f8d0_Local60_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104f8d0_Self_120_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104f8d0_Self_118;
struct Unk_104f8d0_Self_120;
struct Unk_104f8d0_Self {
    u64 _0[0xa];
    u8 field_50[0x8];
    void* field_58;
    u8 _60[0xb8];
    Unk_104f8d0_Self_118* field_118;
    Unk_104f8d0_Self_120* field_120;
    void* field_128;
};
PKMN_OFFSET_ASSERT(Unk_104f8d0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_104f8d0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_104f8d0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_104f8d0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_104f8d0_Self, field_128, 0x128);
struct Unk_104f8d0_Local58_0;
struct Unk_24ba4e0_Data_0_288;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_104f8d0_Local58_0* field_1e8;
    u8 _1f0[0x98];
    Unk_24ba4e0_Data_0_288* field_288;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_288, 0x288);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_104f8d0_Self_118* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_58, 0x58);
struct Unk_104f8d0_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104f8d0_Local58_0, field_48, 0x48);
struct Unk_104f8d0_Self_118 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104f8d0_Self_118, field_48, 0x48);
struct Unk_24ba4e0_Data_0_288 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_288, field_48, 0x48);
struct Unk_104f8d0_Local60_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_104f8d0_Local60_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_104f8d0_Local60_0, field_60, 0x60);
struct Unk_104f8d0_Self_120 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104f8d0_Self_120, field_48, 0x48);
struct Unk_104f8d0_S0 {
    u64 _0[0x1];
};
void Unk_105f740(void*);
bool Unk_10617a0(u64);
void* Unk_1345ca0_getField60Ptr(Unk_1345ca0*);
Unk_104f8d0_Local60_0* Unk_b08840(void*, void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
bool Unk_105f2f0(void*, void*, void*, void*, u64, void*);
extern u64 Unk_27d1048;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x710104f8d0
bool Unk_104f8d0(void* a0) {
    Unk_104f8d0_Self* self = static_cast<Unk_104f8d0_Self*>(a0);
    void* p0 = self->field_128;
    bool v1;
    if (p0 != nullptr) {
        Unk_105f740(p0);
        u64 v0 = Unk_27d1048;
        Unk_24ba4e0_Data_0* p1 = Unk_24ba4e0;
        Unk_24ba5a8_Data_0* p2 = Unk_24ba5a8;
        if (v0 != 0 && p1 != nullptr && p2 != nullptr && Unk_10617a0(v0)) {
            Unk_104f8d0_Local58_0* p3 = p1->field_1e8;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_104f8d0_Local58_0_48*>(&p3->field_48)->vf2();
            }
            Unk_104f8d0_Self_118* p4 = self->field_118;
            Unk_104f8d0_Self_118* p5;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_104f8d0_Self_118_48*>(&p4->field_48)->vf2();
                p5 = p4;
            } else {
                Unk_24ba5a8_Data_0_90* p6 = p2->field_90;
                if (p6 != nullptr) {
                    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p6->field_48)->vf2();
                }
                Unk_104f8d0_Self_118* p7 = p6->field_58;
                if (p7 != nullptr) {
                    reinterpret_cast<Unk_104f8d0_Self_118_48*>(&p7->field_48)->vf2();
                }
                reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p6->field_48)->vf3();
                p5 = p7;
            }
            Unk_24ba4e0_Data_0_288* p8 = p1->field_288;
            if (p8 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p8->field_48)->vf2();
            }
            void* r0 = Unk_1345ca0_getField60Ptr(reinterpret_cast<Unk_1345ca0*>(p8));
            if (p8 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p8->field_48)->vf3();
            }
            Unk_104f8d0_S0 l0;
            Unk_104f8d0_Local60_0* r1 = Unk_b08840(&l0, self->field_58);
            if (r1 != nullptr) {
                reinterpret_cast<Unk_104f8d0_Local60_0_48*>(&r1->field_48)->vf2();
            }
            memcpy(r1->field_60, static_cast<const void*>(r0), 0x1c8);
            void* p9 = self->field_128;
            Unk_104f8d0_Self_118* l1;
            l1 = p5;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_104f8d0_Self_118_48*>(&p5->field_48)->vf2();
            }
            Unk_104f8d0_Local58_0* l2;
            l2 = p3;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_104f8d0_Local58_0_48*>(&p3->field_48)->vf2();
            }
            Unk_104f8d0_Local60_0* l3;
            l3 = r1;
            reinterpret_cast<Unk_104f8d0_Local60_0_48*>(&r1->field_48)->vf2();
            void* p10 = self->field_50;
            Unk_104f8d0_Self_120* p11 = self->field_120;
            Unk_104f8d0_Self_120* l4;
            l4 = p11;
            if (p11 != nullptr) {
                reinterpret_cast<Unk_104f8d0_Self_120_48*>(&p11->field_48)->vf2();
            }
            bool r2 = Unk_105f2f0(p9, &l1, &l2, &l3, reinterpret_cast<u64>(p10), &l4);
            Unk_104f8d0_Self_120* p12 = l4;
            if (p12 != nullptr) {
                reinterpret_cast<Unk_104f8d0_Self_120_48*>(&p12->field_48)->vf3();
                l4 = nullptr;
            }
            Unk_104f8d0_Local60_0* p13 = l3;
            if (p13 != nullptr) {
                reinterpret_cast<Unk_104f8d0_Local60_0_48*>(&p13->field_48)->vf3();
                l3 = nullptr;
            }
            Unk_104f8d0_Local58_0* p14 = l2;
            if (p14 != nullptr) {
                reinterpret_cast<Unk_104f8d0_Local58_0_48*>(&p14->field_48)->vf3();
                l2 = nullptr;
            }
            Unk_104f8d0_Self_118* p15 = l1;
            if (p15 != nullptr) {
                reinterpret_cast<Unk_104f8d0_Self_118_48*>(&p15->field_48)->vf3();
                l1 = nullptr;
            }
            reinterpret_cast<Unk_104f8d0_Local60_0_48*>(&r1->field_48)->vf3();
            if (p5 != nullptr) {
                reinterpret_cast<Unk_104f8d0_Self_118_48*>(&p5->field_48)->vf3();
            }
            if (p3 != nullptr) {
                reinterpret_cast<Unk_104f8d0_Local58_0_48*>(&p3->field_48)->vf3();
                v1 = r2;
            } else {
                v1 = r2;
            }
        } else {
            v1 = false;
        }
    } else {
        v1 = false;
    }
    return v1;
}
