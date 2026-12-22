// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace os { struct MutexType; } }
struct Unk_33dbf0_Self {
    virtual void vf0();
    u8 _8[0x8];
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_33dbf0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_33dbf0_Self, field_14, 0x14);
struct Unk_24bbbb8_Data_0 {
    u64 _0[0x1c];
    u8 field_e0[0x20];
    void* field_100;
    u32 field_108;
    u8 _10c[0x4];
    u32 field_110;
};
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_24bbbb8_Data_0, field_110, 0x110);
struct Unk_33dbf0_S0 {
    u64 _0[0x1];
    Unk_33dbf0_S0* field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_33dbf0_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_33dbf0_S0, field_10, 0x10);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
void Unk_3047c0(s32, void*);
extern Unk_24bbbb8_Data_0* Unk_24bbbb8;
extern u32 Unk_237e820;

// 0x710033dbf0
u32 Unk_33dbf0(void* a0) {
    Unk_33dbf0_Self* self = static_cast<Unk_33dbf0_Self*>(a0);
    Unk_24bbbb8_Data_0* p0;
    u32 v0;
    u32 v1;
    Unk_24bbbb8_Data_0* p1;
    u32 v2;
    u64 v3;
    Unk_33dbf0_S0** p2;
    Unk_33dbf0_S0* p3;
    Unk_33dbf0_S0* p4;
    Unk_33dbf0_S0* p5;
    u32 v4;
    p0 = Unk_24bbbb8;
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_e0));
    v0 = self->field_14;
    self->field_14 = v0 - 1;
    if (v0 == 1) {
        v1 = self->field_10;
        if (v1 != 0) {
            p1 = Unk_24bbbb8;
            nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(p1->field_e0));
            v2 = p1->field_108;
            if (v2 != 0) {
                v3 = static_cast<u64>(v1 - v1 / v2 * v2);
                p2 = &static_cast<Unk_33dbf0_S0**>(p1->field_100)[v3];
                p3 = *p2;
                p4 = p3;
                p5 = nullptr;
                for (;;) {
                    if (p4 == nullptr) {
                        goto label0;
                    }
                    if (p4->field_10 == v1) {
                        break;
                    }
                    p5 = p4;
                    p4 = p4->field_8;
                }
                *(p5 == nullptr ? p2 : &p5->field_8) = p4->field_8;
                --p1->field_110;
            }
            label0:;
            nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p1->field_e0));
            self->field_10 = 0;
        }
        v4 = Unk_237e820;
        self->vf0();
        Unk_3047c0(v4, self);
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(p0->field_e0));
    return v0 - 1;
}
