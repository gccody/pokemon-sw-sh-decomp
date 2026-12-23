// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_c5aa90_Self {
    u64 _0[0xf];
    s32 field_78;
    s32 field_7c;
    u8 _80[0x20];
    u8 field_a0[0xac38];
    u8 field_acd8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c5aa90_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_c5aa90_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_c5aa90_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c5aa90_Self, field_acd8, 0xacd8);
struct Unk_c5adb0_Self {
    bool field_0;
    u8 _1[0x3];
    u32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    u8 _14[0xc];
    float32x4_t field_20;
    f32 field_30;
    u8 _34[0xc];
    u8 field_40[0x800];
    u8 field_840;
    u8 _841[0xf];
    float32x4_t field_850;
    float32x4_t field_860;
    u64 field_870;
    u64 field_878;
    u64 field_880;
    u64 field_888;
    u64 field_890;
    u64 field_898;
};
PKMN_OFFSET_ASSERT(Unk_c5adb0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c5adb0_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_c5adb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c5adb0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_c5adb0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c5adb0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c5adb0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c5adb0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c5adb0_Self, field_840, 0x840);
PKMN_OFFSET_ASSERT(Unk_c5adb0_Self, field_850, 0x850);
PKMN_OFFSET_ASSERT(Unk_c5adb0_Self, field_860, 0x860);
PKMN_OFFSET_ASSERT(Unk_c5adb0_Self, field_870, 0x870);
PKMN_OFFSET_ASSERT(Unk_c5adb0_Self, field_878, 0x878);
PKMN_OFFSET_ASSERT(Unk_c5adb0_Self, field_880, 0x880);
PKMN_OFFSET_ASSERT(Unk_c5adb0_Self, field_888, 0x888);
PKMN_OFFSET_ASSERT(Unk_c5adb0_Self, field_890, 0x890);
PKMN_OFFSET_ASSERT(Unk_c5adb0_Self, field_898, 0x898);
struct Unk_c5adb0_Arg3 {
    float32x4_t field_0;
    float32x4_t field_10;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c5adb0_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c5adb0_Arg3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c5adb0_Arg3, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c5adb0_Arg3, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_c5adb0_Arg3, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c5adb0_Arg3, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c5adb0_Arg3, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c5adb0_Arg3, field_48, 0x48);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
extern const u32 Unk_1f24788[] __attribute__((visibility("hidden")));

// 0x7100c5aa90
u64 Unk_c5aa90(void* a0, u32 a1) {
    Unk_c5aa90_Self* self = static_cast<Unk_c5aa90_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_acd8));
    s32 v0 = Unk_Get(self->field_78);
    s32 v1 = self->field_7c;
    s64 v2 = static_cast<s64>(v1) * 0x4fb0;
    void* p0 = v1 < 2 ? static_cast<void*>(static_cast<u8*>(reinterpret_cast<void*>(v2)) +
                                           reinterpret_cast<u64>(self->field_a0))
                      : static_cast<void*>(self->field_a0);
    u32 v4;
    if (v0 <= 6) {
        u32 v3 = Unk_1f24788[static_cast<u32>(v0)];
        v4 = v3;
    } else {
        v4 = 3;
    }
    u8* v5 = static_cast<u8*>(p0) + 0x1870;
    u64 v6 = reinterpret_cast<u64>(
                 reinterpret_cast<Unk_Stride<0x110>*>(static_cast<Unk_Stride<0xff0>*>(p0) + v4) +
                 static_cast<s32>(a1)) +
             0x770;
    u64 v7 = static_cast<s32>(a1) < 7 ? v6 : reinterpret_cast<u64>(v5);
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_acd8));
    return v7;
}

// 0x7100c5adb0
void Unk_c5adb0(void* a0, bool a1, u32 a2, void* a3, f32 a4, f32 a5, f32 a6, f32 a7) {
    Unk_c5adb0_Self* self = static_cast<Unk_c5adb0_Self*>(a0);
    Unk_c5adb0_Arg3* p3_ = static_cast<Unk_c5adb0_Arg3*>(a3);
    self->field_840 = 1;
    self->field_0 = a1;
    self->field_4 = a2;
    self->field_10 = a4;
    self->field_30 = a5;
    self->field_8 = a6;
    self->field_c = a7;
    reinterpret_cast<Unk_Vector&>(self->field_20) = reinterpret_cast<Unk_Vector&>(p3_->field_0);
    reinterpret_cast<Unk_Vector&>(self->field_850) = reinterpret_cast<Unk_Vector&>(p3_->field_0);
    reinterpret_cast<Unk_Vector&>(self->field_860) = reinterpret_cast<Unk_Vector&>(p3_->field_10);
    u64 v0 = p3_->field_28;
    self->field_870 = p3_->field_20;
    self->field_878 = v0;
    u64 v1 = p3_->field_30;
    self->field_888 = p3_->field_38;
    self->field_880 = v1;
    u64 v2 = p3_->field_40;
    self->field_898 = p3_->field_48;
    self->field_890 = v2;
    for (u64 i = 0; i < 0x800; ++i)
        self->field_40[i] = 0;
}
