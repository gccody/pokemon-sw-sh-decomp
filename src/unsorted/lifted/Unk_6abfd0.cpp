// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1662300;
struct Unk_1688eb0;
struct Unk_6abfd0_Self {
    u8 _0[0xa4];
    u8 field_a4;
    u8 _a5[0x3];
    u32 field_a8;
    u8 _ac[0x4];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6abfd0_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_6abfd0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_6abfd0_Self, field_b0, 0xb0);
struct Unk_6abfd0_Arg1 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_6abfd0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6abfd0_Arg1, field_4, 0x4);
struct Unk_6ad290_Self {
    u8 _0[0x8];
    u32 field_8;
    u8 field_c;
    u8 field_d;
};
PKMN_OFFSET_ASSERT(Unk_6ad290_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6ad290_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_6ad290_Self, field_d, 0xd);
struct Unk_6ad290_Arg1 {
    u8 _0[0x8];
    u32 field_8;
    u8 field_c;
    u8 field_d;
};
PKMN_OFFSET_ASSERT(Unk_6ad290_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6ad290_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_6ad290_Arg1, field_d, 0xd);
namespace nn {
namespace os {
struct MutexType;
void LockMutex(MutexType*);
}  // namespace os
}  // namespace nn
namespace nn {
namespace os {
struct MutexType;
void UnlockMutex(MutexType*);
}  // namespace os
}  // namespace nn
void Unk_16c6060();
void Unk_16c3f40();
void* Unk_16620c0_get();
void Unk_1662300_call(const Unk_1662300*);
void Unk_1662060();
void Unk_16618b0();
void Unk_1688eb0_call(Unk_1688eb0*);
void Unk_1688e10();
void Unk_167bc10();
extern void* Unk_27fb2a8;

// 0x71006abfd0
void Unk_6abfd0(void* a0, void* a1) {
    Unk_6abfd0_Self* self = static_cast<Unk_6abfd0_Self*>(a0);
    Unk_6abfd0_Arg1* p1_ = static_cast<Unk_6abfd0_Arg1*>(a1);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_b0));
    u8 v0 = p1_->field_0;
    if (self->field_a4 != 0) {
        if (v0 != 0) {
            self->field_a8 = p1_->field_4;
        } else {
            self->field_a4 = 0;
        }
    } else {
        if (v0 != 0) {
            self->field_a8 = p1_->field_4;
            self->field_a4 = 1;
        }
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_b0));
}

// 0x71006acda0
void Unk_6acda0(u64 a0, u32 a1) {
    u32 v0 = static_cast<u8>(a1);
    if (static_cast<u8>(a1) != 0) {
        if (v0 != 3) {
            if (v0 != 2) {
                return;
            }
            Unk_16c6060();
            Unk_16c3f40();
            return;
        }
        Unk_1662300_call(static_cast<const Unk_1662300*>(Unk_16620c0_get()));
        Unk_1662060();
        Unk_16618b0();
        return;
    }
    Unk_1688eb0_call(static_cast<Unk_1688eb0*>(Unk_27fb2a8));
    Unk_1688e10();
    Unk_167bc10();
}

// 0x71006ad290
void Unk_6ad290(void* a0, void* a1) {
    Unk_6ad290_Self* self = static_cast<Unk_6ad290_Self*>(a0);
    Unk_6ad290_Arg1* p1_ = static_cast<Unk_6ad290_Arg1*>(a1);
    self->field_8 = p1_->field_8;
    self->field_c = p1_->field_c;
    self->field_d = p1_->field_d;
}
