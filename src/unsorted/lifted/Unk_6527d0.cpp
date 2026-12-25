// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace hid {
struct VibrationDeviceHandle;
}
}  // namespace nn
namespace nn {
namespace hid {
struct VibrationNodeConnection;
}
}  // namespace nn
namespace nn {
namespace hid {
struct VibrationPlayer;
}
}  // namespace nn
namespace nn {
namespace hid {
struct VibrationTarget;
}
}  // namespace nn
namespace nn {
namespace hid {
struct VibrationValue;
}
}  // namespace nn
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
namespace nn {
namespace util {
template <typename, typename>
struct IntrusiveList;
}
}  // namespace nn
namespace nn {
namespace util {
template <typename, typename>
struct IntrusiveListBaseNodeTraits;
}
}  // namespace nn
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_62f6b0_Self_0;
struct Unk_62f6b0_Self_8;
struct Unk_62f6b0_Self_10;
struct Unk_62f6b0_Self_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_62f6b0_Self_8, field_48, 0x48);
struct Unk_62f6b0_Self_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_62f6b0_Self_0, field_48, 0x48);
struct Unk_62f6b0_Self_10 {
    u64 _0[0x8];
    s32* field_40;
};
PKMN_OFFSET_ASSERT(Unk_62f6b0_Self_10, field_40, 0x40);
struct Unk_6527d0_Self {
    u64 _0[0x44];
    void* field_220;
    u64 field_228;
};
PKMN_OFFSET_ASSERT(Unk_6527d0_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_6527d0_Self, field_228, 0x228);
struct nn::hid::VibrationPlayer {
    void OnNextSampleRequired(
        nn::hid::VibrationValue*,
        nn::util::IntrusiveList<
            nn::hid::VibrationNodeConnection,
            nn::util::IntrusiveListBaseNodeTraits<nn::hid::VibrationNodeConnection,
                                                  nn::hid::VibrationNodeConnection>>*);
    u64 _0[0x18];
    u8 field_c0[0x20];
    f32 field_e0;
    f32 field_e4;
};
PKMN_OFFSET_ASSERT(nn::hid::VibrationPlayer, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(nn::hid::VibrationPlayer, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(nn::hid::VibrationPlayer, field_e4, 0xe4);
struct nn::hid::VibrationTarget {
    void SetVibrationDeviceHandle(const nn::hid::VibrationDeviceHandle&);
};
struct Unk_65a510_Self {
    u32 _0[0x1b];
    u8 field_6c;
    u8 _6d[0x4b];
    u8 field_b8[0x80];
    u64 field_138;
};
PKMN_OFFSET_ASSERT(Unk_65a510_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_65a510_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_65a510_Self, field_138, 0x138);
struct Unk_65a510_Self_b8 {
    nn::hid::VibrationTarget* field_0;
    u8 _8[0x38];
};
PKMN_OFFSET_ASSERT(Unk_65a510_Self_b8, field_0, 0x0);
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

// 0x71006527d0
void* Unk_6527d0(void* a0, u32 a1) {
    Unk_6527d0_Self* self = static_cast<Unk_6527d0_Self*>(a0);
    u64 v0 = self->field_228;
    void* p0 = self->field_220;
    return static_cast<s32>(static_cast<u32>(v0 - reinterpret_cast<u64>(p0) >> 7)) >
                   static_cast<s32>(a1)
               ? static_cast<void*>(static_cast<Unk_Stride<0x80>*>(p0) + static_cast<s32>(a1))
               : p0;
}

// 0x71006594b0
void Unk_6594b0(void* a0, u64 a1, u64 a2) {
    nn::os::LockMutex(
        reinterpret_cast<nn::os::MutexType*>(static_cast<nn::hid::VibrationPlayer*>(a0)->field_c0));
    f32 v0 = static_cast<nn::hid::VibrationPlayer*>(a0)->field_e0 +
             static_cast<nn::hid::VibrationPlayer*>(a0)->field_e4;
    static_cast<nn::hid::VibrationPlayer*>(a0)->field_e4 = v0;
    if (v0 >= 1.0f) {
        f32 v1;
        do {
            static_cast<nn::hid::VibrationPlayer*>(a0)->OnNextSampleRequired(
                reinterpret_cast<nn::hid::VibrationValue*>(a1),
                reinterpret_cast<nn::util::IntrusiveList<
                    nn::hid::VibrationNodeConnection,
                    nn::util::IntrusiveListBaseNodeTraits<nn::hid::VibrationNodeConnection,
                                                          nn::hid::VibrationNodeConnection>>*>(a2));
            v1 = static_cast<nn::hid::VibrationPlayer*>(a0)->field_e4 + -1.0f;
            static_cast<nn::hid::VibrationPlayer*>(a0)->field_e4 = v1;
        } while (v1 >= 1.0f);
    }
    nn::os::UnlockMutex(
        reinterpret_cast<nn::os::MutexType*>(static_cast<nn::hid::VibrationPlayer*>(a0)->field_c0));
}

// 0x710065a510
void Unk_65a510(void* a0) {
    Unk_65a510_Self* self = static_cast<Unk_65a510_Self*>(a0);
    if (self->field_6c != 0) {
        return;
    }
    Unk_65a510_Self_b8* p0 =
        &reinterpret_cast<Unk_65a510_Self_b8*>(self->field_b8)[self->field_138];
    Unk_65a510_Self_b8* p1 = reinterpret_cast<Unk_65a510_Self_b8*>(self->field_b8);
    while (p1 != p0) {
        Unk_65a510_Self_b8* p2 = p1 + 1;
        p1->field_0->SetVibrationDeviceHandle(*reinterpret_cast<nn::hid::VibrationDeviceHandle*>(
            reinterpret_cast<u64>(
                reinterpret_cast<u8*>(self) +
                (static_cast<s64>(reinterpret_cast<u64>(p1) -
                                  reinterpret_cast<u64>(
                                      reinterpret_cast<Unk_65a510_Self_b8*>(self->field_b8))) >>
                 4)) +
            0x70));
        p1 = p2;
    }
    self->field_6c = 1;
}
