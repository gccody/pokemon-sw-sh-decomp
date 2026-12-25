// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include "unsorted/Unk_239a528_Load.h"

class Unk_239b5e8;

struct Unk_239a418;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_23f4660_Name {
    static void Release(void*& ref) {
        if (ref != nullptr) {
            Unk_CountOf(ref)->vf3();
            ref = nullptr;
        }
    }
    void Reset() {
        if (field_18 != 0)
            Release(field_0);
        field_0 = nullptr;
        field_8 = 0xcbf29ce484222645;
        field_10 = "";
        field_18 = 0;
        Release(field_20);
        field_20 = nullptr;
        field_28 = 0;
    }
    ~Unk_23f4660_Name() { Reset(); }
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    void* field_20;
    u32 field_28;
};
struct Unk_b819c0_Self {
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
    virtual bool vf16();
    u8 _8[0x70];
    u32 field_78;
    u8 _7c[0x24];
    u64 field_a0;
    u8 _a8[0xd0];
    u32 field_178;
};
PKMN_OFFSET_ASSERT(Unk_b819c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_b819c0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b819c0_Self, field_178, 0x178);
struct Unk_b819c0_Local58_0;
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_b819c0_Local58_0* field_0;
};
using Unk_b819c0_Local58 = Unk_239a418_Ref<Unk_239a360>;
PKMN_OFFSET_ASSERT(Unk_b819c0_Local58, field_0, 0x0);
struct Unk_b819c0_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b819c0_S1 {
    u64 _0[0x1];
    Unk_b819c0_Local58_0* field_8;
    u64 field_10;
    u8 _18[0x78];
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_b819c0_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b819c0_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b819c0_S1, field_90, 0x90);
struct Unk_b819c0_S2 {
    u64 _0[0x1];
    Unk_b819c0_Local58_0* field_8;
    u64 field_10;
    u8 _18[0x78];
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_b819c0_S2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b819c0_S2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b819c0_S2, field_90, 0x90);
struct Unk_b819c0_S0 {
    u64 _0[0x19];
    Unk_b819c0_S1* field_c8;
    u8 _d0[0x28];
    Unk_b819c0_S2* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_b819c0_S0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_b819c0_S0, field_f8, 0xf8);
struct Unk_b819c0_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b819c0_Local58_0, field_48, 0x48);
Unk_23f4660_Name Unk_c46830(const char* const&);
void Unk_5e2930(Unk_239a418*, void*, u32);
extern void* Unk_24ba738;

// 0x7100b819c0
void Unk_b819c0(void* a0) {
    Unk_b819c0_Self* self = static_cast<Unk_b819c0_Self*>(a0);
    if (!self->vf16()) {
        return;
    }
    u64 v0 = 0;
    do {
        Unk_b819c0_S0* p0 = reinterpret_cast<Unk_b819c0_S0*>(reinterpret_cast<u8*>(self) + v0);
        Unk_b819c0_S1* p1 = p0->field_c8;
        if (p1 != nullptr) {
            Unk_23f4660_Name l0 = Unk_c46830(*const_cast<const char**>(
                reinterpret_cast<char**>(reinterpret_cast<u8*>(p0) + 0xb8)));
            u32 v1 = self->field_178;
            u64 v2 = self->field_a0;
            void* p2 = Unk_24ba738;
            Unk_b819c0_Local58_0* p4;
            {
                Unk_b819c0_Local58 l1 = Unk_239a528_Load<Unk_239b5e8>(p2, 1, &l0, v1, v2, 0);
                Unk_b819c0_Local58_0* p3 = p1->field_8;
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_b819c0_Local58_0_48*>(&p3->field_48)->vf3();
                    p1->field_8 = nullptr;
                }
                p4 = l1.field_0;
            }
            p1->field_8 = p4;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_b819c0_Local58_0_48*>(&p4->field_48)->vf2();
                u64 v3 = p1->field_10;
                if (v3 != 0 || p1->field_90 != 0) {
                    Unk_5e2930(reinterpret_cast<Unk_239a418*>(p4), p1, true);
                }
                reinterpret_cast<Unk_b819c0_Local58_0_48*>(&p4->field_48)->vf3();
            }
        }
        Unk_b819c0_S2* p5 = p0->field_f8;
        if (p5 != nullptr) {
            Unk_23f4660_Name l2 = Unk_c46830(*const_cast<const char**>(
                reinterpret_cast<char**>(reinterpret_cast<u8*>(p0) + 0xe8)));
            u32 v4 = self->field_178;
            u64 v5 = self->field_a0;
            void* p6 = Unk_24ba738;
            Unk_b819c0_Local58 l3 = Unk_239a528_Load<Unk_239b5e8>(p6, 1, &l2, v4, v5, 0);
            Unk_b819c0_Local58_0* p7 = p5->field_8;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_b819c0_Local58_0_48*>(&p7->field_48)->vf3();
                p5->field_8 = nullptr;
            }
            Unk_b819c0_Local58_0* p8 = l3.field_0;
            p5->field_8 = p8;
            if (p8 != nullptr) {
                reinterpret_cast<Unk_b819c0_Local58_0_48*>(&p8->field_48)->vf2();
                u64 v6 = p5->field_10;
                if (v6 != 0 || p5->field_90 != 0) {
                    Unk_5e2930(reinterpret_cast<Unk_239a418*>(p8), p5, true);
                }
                reinterpret_cast<Unk_b819c0_Local58_0_48*>(&p8->field_48)->vf3();
            }
        }
        v0 = v0 + 0x60;
    } while (v0 != 0xc0);
    self->field_78 = 3;
}
