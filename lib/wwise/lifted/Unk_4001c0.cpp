// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace os { struct MutexType; } }
struct Unk_4001c0_Result;
struct Unk_4001c0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual Unk_4001c0_Result* vf5(void*, void*, void*, u32);
    virtual void vf6(void*, u32, bool);
    u8 _8[0x5c];
    u8 field_64;
    u8 _65[0x1];
    u8 field_66;
};
PKMN_OFFSET_ASSERT(Unk_4001c0_Arg1, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_4001c0_Arg1, field_66, 0x66);
struct Unk_4001c0_Local60 {
    f32 field_0;
    u8 field_4;
    u8 _5[0x7];
};
PKMN_OFFSET_ASSERT(Unk_4001c0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_4001c0_Local60, field_4, 0x4);
struct Unk_4001c0_Self_608 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual u32 vf6(u64, void*, u64, void*);
    virtual u32 vf7(u64, void*, u64, void*);
};
struct Unk_4001c0_Result_8 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_4001c0_Result_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_4001c0_Result_8, field_20, 0x20);
struct Unk_4001c0_Self {
    u64 _0[0x3c];
    u8 field_1e0[0xc0];
    u8 field_2a0[0x368];
    Unk_4001c0_Self_608* field_608;
};
PKMN_OFFSET_ASSERT(Unk_4001c0_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_4001c0_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_4001c0_Self, field_608, 0x608);
struct Unk_4001c0_Local50_0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_4001c0_Local50_0, field_10, 0x10);
struct Unk_4001c0_Result {
    u64 _0[0x1];
    Unk_4001c0_Result_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_4001c0_Result, field_8, 0x8);
u32 Unk_3fb2c0(void*);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
void Unk_3fe9e0(void*, void*);
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}

// 0x71004001c0
void Unk_4001c0(void* a0, void* a1, f32 a2) {
    Unk_4001c0_Self* self = static_cast<Unk_4001c0_Self*>(a0);
    Unk_4001c0_Arg1* p1_ = static_cast<Unk_4001c0_Arg1*>(a1);
    if (Unk_3fb2c0(p1_) == 1) {
        u64 l0;
        Unk_4001c0_Local50_0* l1;
        u32 l2;
        Unk_4001c0_Result* r0 = p1_->vf5(&l0, &l1, &l2, 0);
        if (r0 != nullptr) {
            Unk_4001c0_Local50_0* p0 = l1;
            u32 v1;
            bool v2;
            if (p0 != nullptr) {
                Unk_4001c0_Local60 l3;
                l3.field_4 = p1_->field_64;
                l3.field_0 = a2;
                Unk_4001c0_Self_608* p1 = self->field_608;
                u32 v0;
                void* p2;
                if (p1_->field_66 != 0) {
                    u32 r1 = p1->vf7(l0, &l3, p0->field_10, p0);
                    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_1e0));
                    v0 = r1;
                    p2 = self->field_1e0;
                } else {
                    u32 r2 = p1->vf6(l0, &l3, p0->field_10, p0);
                    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_1e0));
                    v0 = r2;
                    p2 = self->field_1e0;
                }
                Unk_4001c0_Result_8* p3 = r0->field_8;
                p3->field_10 = 0;
                if (v0 != 1 && p3->field_20 != static_cast<u32>(-1)) {
                    Unk_3fe9e0(self->field_2a0, p3);
                }
                nn::os::UnlockMutex(static_cast<nn::os::MutexType*>(p2));
                v1 = v0;
                v2 = l1 != nullptr;
            } else {
                v1 = 1;
                v2 = false;
            }
            p1_->vf6(r0, v1, v2);
            return;
        }
        p1_->vf6(reinterpret_cast<void*>(0), 0x35, static_cast<bool>(0));
        return;
    }
    p1_->vf6(reinterpret_cast<void*>(0), 2, static_cast<bool>(0));
}
