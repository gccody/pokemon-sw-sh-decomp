// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

namespace nn {
namespace hid {
struct VibrationPlayer;
}
}  // namespace nn
struct Unk_6328f0_Self {
    u64 _0[0x14];
    float32x4_t field_a0;
};
PKMN_OFFSET_ASSERT(Unk_6328f0_Self, field_a0, 0xa0);
struct Unk_632900_Self {
    u64 _0[0x16];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_632900_Self, field_b0, 0xb0);
struct Unk_633050_Self;
struct Unk_633060_Self;
struct Unk_6333a0_Self;
struct Unk_6333b0_Self;
struct Unk_633900_Self;
struct Unk_633910_Self;
struct Unk_633cc0_Self;
struct Unk_633cd0_Self;
struct nn::hid::VibrationPlayer {
    void Unload();
    void IsLoaded() const;
    void Play();
    void Stop();
    void IsPlaying() const;
    void SetCurrentPosition(s32);
};
struct Unk_658e20_Self {
    u64 _0[0xd];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_658e20_Self, field_68, 0x68);
struct Unk_658e30_Self {
    u64 _0[0xd];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_658e30_Self, field_68, 0x68);
struct Unk_658e40_Self {
    u64 _0[0xd];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_658e40_Self, field_68, 0x68);
struct Unk_658e50_Self {
    u64 _0[0xd];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_658e50_Self, field_68, 0x68);
struct Unk_658e60_Self {
    u64 _0[0xd];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_658e60_Self, field_68, 0x68);
struct Unk_658e70_Self {
    u64 _0[0xd];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_658e70_Self, field_68, 0x68);
struct Unk_239f5e8 {
    void vf_type();
};
struct Unk_239f6c0 {
    void vf_type();
};
void Unk_63db70(void*);
void Unk_64d250(void*);
void Unk_652c10(void*);

// 0x71006227c0
void Unk_6227c0(void* a0) {
    operator delete(a0);
}

// 0x71006328f0
float32x4_t Unk_6328f0(void* a0) {
    Unk_6328f0_Self* self = static_cast<Unk_6328f0_Self*>(a0);
    return self->field_a0;
}

// 0x7100632900
float32x4_t Unk_632900(void* a0) {
    Unk_632900_Self* self = static_cast<Unk_632900_Self*>(a0);
    return self->field_b0;
}

// 0x7100633050
float32x4_t Unk_633050(void* a0) {
    Unk_633050_Self* self = static_cast<Unk_633050_Self*>(a0);
    return *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(self) - 0xe8);
}

// 0x7100633060
float32x4_t Unk_633060(void* a0) {
    Unk_633060_Self* self = static_cast<Unk_633060_Self*>(a0);
    return *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(self) - 0xd8);
}

// 0x71006333a0
float32x4_t Unk_6333a0(void* a0) {
    Unk_6333a0_Self* self = static_cast<Unk_6333a0_Self*>(a0);
    return *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(self) - 0xf0);
}

// 0x71006333b0
float32x4_t Unk_6333b0(void* a0) {
    Unk_6333b0_Self* self = static_cast<Unk_6333b0_Self*>(a0);
    return *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(self) - 0xe0);
}

// 0x7100633900
float32x4_t Unk_633900(void* a0) {
    Unk_633900_Self* self = static_cast<Unk_633900_Self*>(a0);
    return *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(self) - 0xf8);
}

// 0x7100633910
float32x4_t Unk_633910(void* a0) {
    Unk_633910_Self* self = static_cast<Unk_633910_Self*>(a0);
    return *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(self) - 0xe8);
}

// 0x7100633cc0
float32x4_t Unk_633cc0(void* a0) {
    Unk_633cc0_Self* self = static_cast<Unk_633cc0_Self*>(a0);
    return *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(self) - 0x100);
}

// 0x7100633cd0
float32x4_t Unk_633cd0(void* a0) {
    Unk_633cd0_Self* self = static_cast<Unk_633cd0_Self*>(a0);
    return *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(self) - 0xf0);
}

// 0x710063dcd0
void Unk_63dcd0(void* a0) {
    Unk_63db70(a0);
}

// 0x710063ddd0
void Unk_63ddd0(u64 a0) {
    Unk_63db70(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x710063dde0
void Unk_63dde0(u64 a0) {
    Unk_63db70(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x710063ded0
void Unk_63ded0(u64 a0) {
    Unk_63db70(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x710063dee0
void Unk_63dee0(u64 a0) {
    Unk_63db70(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x7100646910
void Unk_646910(void* a0) {
    operator delete(a0);
}

// 0x710064d3a0
void Unk_64d3a0(void* a0) {
    Unk_64d250(a0);
}

// 0x710064d3c0
void Unk_64d3c0(u64 a0) {
    Unk_64d250(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x710064d3d0
void Unk_64d3d0(u64 a0) {
    Unk_64d250(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x710064d400
void Unk_64d400(u64 a0) {
    Unk_64d250(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x710064d410
void Unk_64d410(u64 a0) {
    Unk_64d250(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x7100652dc0
void Unk_652dc0(void* a0) {
    Unk_652c10(a0);
}

// 0x7100652e50
void Unk_652e50(u64 a0) {
    Unk_652c10(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x7100652e60
void Unk_652e60(u64 a0) {
    Unk_652c10(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x7100652f50
void Unk_652f50(u64 a0) {
    Unk_652c10(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x7100652f60
void Unk_652f60(u64 a0) {
    Unk_652c10(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x7100658c50
void Unk_658c50(void* a0) {
    operator delete(a0);
}

// 0x7100658e20
void Unk_658e20(void* a0) {
    Unk_658e20_Self* self = static_cast<Unk_658e20_Self*>(a0);
    reinterpret_cast<nn::hid::VibrationPlayer*>(self->field_68)->Unload();
}

// 0x7100658e30
void Unk_658e30(void* a0) {
    Unk_658e30_Self* self = static_cast<Unk_658e30_Self*>(a0);
    reinterpret_cast<nn::hid::VibrationPlayer*>(self->field_68)->IsLoaded();
}

// 0x7100658e40
void Unk_658e40(void* a0) {
    Unk_658e40_Self* self = static_cast<Unk_658e40_Self*>(a0);
    reinterpret_cast<nn::hid::VibrationPlayer*>(self->field_68)->Play();
}

// 0x7100658e50
void Unk_658e50(void* a0) {
    Unk_658e50_Self* self = static_cast<Unk_658e50_Self*>(a0);
    reinterpret_cast<nn::hid::VibrationPlayer*>(self->field_68)->Stop();
}

// 0x7100658e60
void Unk_658e60(void* a0) {
    Unk_658e60_Self* self = static_cast<Unk_658e60_Self*>(a0);
    reinterpret_cast<nn::hid::VibrationPlayer*>(self->field_68)->IsPlaying();
}

// 0x7100658e70
void Unk_658e70(void* a0, u32 a1) {
    Unk_658e70_Self* self = static_cast<Unk_658e70_Self*>(a0);
    reinterpret_cast<nn::hid::VibrationPlayer*>(self->field_68)->SetCurrentPosition(a1);
}

// 0x71006592a0
void Unk_6592a0(u64 a0) {
    reinterpret_cast<Unk_239f5e8*>(a0 - 0x48)->vf_type();
}

// 0x71006592b0
void Unk_6592b0(u64 a0) {
    reinterpret_cast<Unk_239f5e8*>(a0 - 0x50)->vf_type();
}

// 0x710065a770
void Unk_65a770(u64 a0) {
    reinterpret_cast<Unk_239f6c0*>(a0 - 0x48)->vf_type();
}

// 0x710065a780
void Unk_65a780(u64 a0) {
    reinterpret_cast<Unk_239f6c0*>(a0 - 0x50)->vf_type();
}
