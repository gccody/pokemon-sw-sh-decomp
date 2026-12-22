// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_6cefe0_Local28;
struct Unk_6cefe0_Self_0 {
    virtual Unk_6cefe0_Local28 vf0(u32, u64);
};
struct Unk_6cefe0_Local28_0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_6cefe0_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6cefe0_Local28_0, field_54, 0x54);
struct Unk_6cefe0_Local40 {
    u64 field_0;
    Unk_6cefe0_Local28_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6cefe0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6cefe0_Local40, field_8, 0x8);
struct Unk_6cefe0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_6cefe0_Self_8;
struct Unk_6cefe0_Self {
    Unk_6cefe0_Self_0* field_0;
    Unk_6cefe0_Self_8* field_8;
    Unk_6cefe0_Self_8* field_10;
    Unk_6cefe0_Self_8* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_6cefe0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6cefe0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6cefe0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6cefe0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6cefe0_Self, field_20, 0x20);
struct Unk_6cefe0_Local28 {
    Unk_6cefe0_Local28() {}
    Unk_6cefe0_Local28(const Unk_6cefe0_Local28&);
    Unk_6cefe0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_6cefe0_Local28, field_0, 0x0);
struct Unk_6cefe0_Self_8 {
    u64 field_0;
    Unk_6cefe0_Local28_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6cefe0_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6cefe0_Self_8, field_8, 0x8);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_6d0200(void*, void*);
extern u32 Unk_2771620;

// 0x71006cefe0
bool Unk_6cefe0(void* a0, u64 a1) {
    Unk_6cefe0_Self* self = static_cast<Unk_6cefe0_Self*>(a0);
    Unk_6cefe0_Self_8* p0 = self->field_8;
    Unk_6cefe0_Self_8* p1 = self->field_10;
    bool v1;
    if (p0 != p1) {
        Unk_6cefe0_Self_8* p2 = p0;
        do {
            u64 v0 = p2->field_0;
            if (v0 == a1) {
                v1 = false;
                return v1;
            }
            p2 = p2 + 1;
        } while (p1 != p2);
    }
    Unk_6cefe0_Self_0* p3 = self->field_0;
    Unk_6cefe0_Local28 l0 = p3->vf0(0x4e20, a1);
    Unk_6cefe0_Local28_0* p4 = l0.field_0;
    if (p4 != nullptr) {
        u32 v2 = __atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE);
        if (v2 != 0) {
            Unk_6cefe0_Local28_0* p5 = l0.field_0;
            Unk_6cefe0_Local40 l1;
            l1.field_0 = a1;
            l1.field_8 = p5;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_6cefe0_Local28_0_48*>(&p5->field_48)->vf2();
            }
            Unk_6cefe0_Self_8* p6 = self->field_10;
            Unk_6cefe0_Self_8* p7 = self->field_18;
            if (p6 < p7) {
                u64 v3 = self->field_20;
                u32 v4 = Unk_2771620;
                Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v4});
                u64 v5 = r0->field_80;
                if (v5 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r0)[v5] = v3;
                u64 v6 = r0->field_80;
                r0->field_80 = v6 + 1;
                u64 v7 = l1.field_0;
                p6->field_0 = v7;
                Unk_6cefe0_Local28_0* p8 = l1.field_8;
                l1.field_8 = nullptr;
                p6->field_8 = p8;
                u64 v8 = r0->field_80;
                r0->field_80 = v8 - 1;
                Unk_6cefe0_Self_8* p9 = self->field_10;
                self->field_10 = p9 + 1;
            } else {
                Unk_6d0200(&self->field_8, &l1);
            }
            Unk_6cefe0_Local28_0* p10 = l1.field_8;
            if (p10 != nullptr) {
                reinterpret_cast<Unk_6cefe0_Local28_0_48*>(&p10->field_48)->vf3();
                l1.field_8 = nullptr;
            }
        }
        Unk_6cefe0_Local28_0* p11 = l0.field_0;
        if (p11 != nullptr) {
            u32 v9 = __atomic_load_n(&p11->field_54, __ATOMIC_ACQUIRE);
            Unk_6cefe0_Local28_0* p12 = l0.field_0;
            u32 v10 = v9 != 0;
            if (p12 != nullptr) {
                reinterpret_cast<Unk_6cefe0_Local28_0_48*>(&p12->field_48)->vf3();
                l0.field_0 = nullptr;
                v1 = v10 != 0;
            } else {
                v1 = v10 != 0;
            }
        } else {
            v1 = false;
        }
    } else {
        v1 = false;
    }
    return v1;
}
