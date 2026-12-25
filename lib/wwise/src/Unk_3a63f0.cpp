// Scope: common
#include <arm_neon.h>
#include <types.h>
namespace nn { namespace audio { struct AudioOut; } }
namespace nn { namespace audio { struct AudioOutBuffer; } }
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_3a63f0_Self {
    u32 _0[0x3];
    u32 field_c : 8, : 24;
    u8 _10[0x4];
    u32 field_14;
    u32 field_18;
    u8 _1c[0x4];
    u32 field_20;
    u8 _24[0x4];
    const f32* field_28;
    u8 _30[0x10];
    u8 field_40[0x168];
    void* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_3a63f0_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_3a63f0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3a63f0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3a63f0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3a63f0_Self, field_1a8, 0x1a8);
extern "C" void* memset(void*, int, unsigned long);
namespace nn { namespace audio { void* GetAudioOutBufferDataPointer(const nn::audio::AudioOutBuffer*); }}
namespace nn { namespace audio { void AppendAudioOutBuffer(nn::audio::AudioOut*, nn::audio::AudioOutBuffer*); }}
extern u32 Unk_2382e78;

// 0x71003a62e0: the samples as 16-bit ones to the device
void Unk_3a62e0(void* a0) {
    Unk_3a63f0_Self* self = static_cast<Unk_3a63f0_Self*>(a0);
    nn::audio::AudioOutBuffer* buffer = reinterpret_cast<nn::audio::AudioOutBuffer*>(static_cast<Unk_Stride<0x28>*>(self->field_1a8) + self->field_14);
    const f32* in = self->field_28;
    int16x4_t* out = static_cast<int16x4_t*>(nn::audio::GetAudioOutBufferDataPointer(buffer));
    int16x4_t* end = out + static_cast<u16>(Unk_2382e78) * self->field_c / 4;
    do {
        *out++ = vqmovn_s32(vcvtq_n_s32_f32(vld1q_f32(in), 15));
        in += 4;
    } while (out < end);
    nn::audio::AppendAudioOutBuffer(reinterpret_cast<nn::audio::AudioOut*>(self->field_40), buffer);
    self->field_14 = (self->field_14 + 1) % self->field_20;
    ++self->field_18;
}

// 0x71003a63f0: silence to the device
void Unk_3a63f0(void* a0) {
    Unk_3a63f0_Self* self = static_cast<Unk_3a63f0_Self*>(a0);
    void* p0 = static_cast<Unk_Stride<0x28>*>(self->field_1a8) + self->field_14;
    memset(nn::audio::GetAudioOutBufferDataPointer(static_cast<const nn::audio::AudioOutBuffer*>(p0)), 0, static_cast<u64>(static_cast<u32>((static_cast<u16>(Unk_2382e78) << 1) * self->field_c)));
    nn::audio::AppendAudioOutBuffer(reinterpret_cast<nn::audio::AudioOut*>(self->field_40), static_cast<nn::audio::AudioOutBuffer*>(p0));
    self->field_14 = (self->field_14 + 1) % self->field_20;
    ++self->field_18;
}
