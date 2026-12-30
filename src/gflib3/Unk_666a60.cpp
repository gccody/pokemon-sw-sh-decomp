// Scope: common
// A movie's sound: the audio output opened, with a resampler where the movie's rate isn't the
// output's, and its buffers filled with silence. Placeholder names: rename once the class is known.
#include <cstring>

#include <types.h>

#include "gflib3/Unk_239a418.h"

namespace nn {
namespace audio {
enum SampleFormat : s32 {};
struct AudioOutParameter {
    s32 sampleRate;
    u16 channelCount;
    u16 _6;
};
struct AudioOut {
    u8 _0[0x168];
};
struct AudioOutBuffer {
    u64 _0[5];
};
struct ResamplerType {
    u64 _0[4];
};
void InitializeAudioOutParameter(AudioOutParameter* parameter);
u32 OpenDefaultAudioOut(AudioOut* out, const AudioOutParameter& parameter);
s32 GetAudioOutChannelCount(const AudioOut* out);
SampleFormat GetAudioOutSampleFormat(const AudioOut* out);
s32 GetAudioOutSampleRate(const AudioOut* out);
u64 GetSampleByteSize(SampleFormat format);
u64 GetRequiredBufferSizeForResampler(s32 channelCount);
void InitializeResampler(ResamplerType* resampler,
                         void* buffer,
                         u64 size,
                         s32 inputRate,
                         s32 outputRate,
                         s32 channelCount);
s32 GetResamplerOutputSampleCount(const ResamplerType* resampler, s32 count);
void ProcessResamplerBuffer(ResamplerType* resampler,
                            s32* outputCount,
                            s16* output,
                            u64 outputSize,
                            const s16* input,
                            s32 count);
void SetAudioOutBufferInfo(AudioOutBuffer* buffer, void* data, u64 capacity, u64 size);
bool AppendAudioOutBuffer(AudioOut* out, AudioOutBuffer* buffer);
}  // namespace audio
}  // namespace nn

struct Unk_666a60_Self {
    s32 field_0;  // the output's channels
    s32 field_4;  // the movie's sample rate
    s32 field_8;  // and channels
    s32 field_c;
    bool field_10;
    bool field_11;  // it's open
    u64 field_18;
    u64 field_20;  // a sample's bytes
    u64 field_28;  // a buffer's bytes
    nn::audio::AudioOutBuffer field_30[4];
    nn::audio::AudioOut field_d0;
    nn::audio::SampleFormat field_238;
    nn::audio::ResamplerType field_240;
    void* field_260[4];
    void* field_280;     // the resampler's memory
    void* field_288[4];  // what it writes
    bool field_2a8;      // it's used
    s32 field_2ac;
    s32 field_2b0;
    u64 field_2b8;
    Unk_239a418_Allocator* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_666a60_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_666a60_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_666a60_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_666a60_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_666a60_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_666a60_Self, field_2c0, 0x2c0);

// 0x7100666a60
u32 Unk_666a60(Unk_666a60_Self* self, s32 sampleRate, s32 channels, bool* resampled) {
    if (resampled == nullptr)
        return 0x100b;
    self->field_4 = sampleRate;
    self->field_8 = channels;
    self->field_2ac = sampleRate;
    self->field_2b0 = channels;
    self->field_c = self->field_0 * 2;
    if (self->field_0 < channels)
        self->field_0 = channels;
    nn::audio::AudioOutParameter parameter = {};
    nn::audio::InitializeAudioOutParameter(&parameter);
    parameter.sampleRate = 48000;
    parameter.channelCount = self->field_0;
    if (nn::audio::OpenDefaultAudioOut(&self->field_d0, parameter) == 0)
        self->field_0 = nn::audio::GetAudioOutChannelCount(&self->field_d0);
    self->field_238 = nn::audio::GetAudioOutSampleFormat(&self->field_d0);
    self->field_20 = nn::audio::GetSampleByteSize(self->field_238);
    const s32 outputRate = nn::audio::GetAudioOutSampleRate(&self->field_d0);
    u64 outputSize = 0;
    if (self->field_4 != outputRate) {
        const u64 size = nn::audio::GetRequiredBufferSizeForResampler(self->field_2b0);
        self->field_280 = self->field_2c0->vf2(size, 0x1000);
        if (self->field_280 == nullptr)
            return 0x1002;
        std::memset(self->field_280, 0, size);
        nn::audio::InitializeResampler(&self->field_240, self->field_280, size, self->field_4,
                                       48000, self->field_2b0);
        self->field_2a8 = true;
    }
    if (self->field_2a8) {
        const s32 count = nn::audio::GetResamplerOutputSampleCount(
            &self->field_240, self->field_28 / (self->field_2b0 * sizeof(s16)));
        outputSize = (count * static_cast<s64>(self->field_2b0) * sizeof(s16) + 0xfff) &
                     ~static_cast<u64>(0xfff);
        self->field_2b8 = outputSize;
    }
    s32 outputCount = 0;
    for (s32 i = 0; i < 4; ++i) {
        self->field_260[i] = self->field_2c0->vf2(self->field_28, 0x1000);
        if (self->field_260[i] == nullptr)
            return 0x1002;
        std::memset(self->field_260[i], 0, self->field_28);
        if (self->field_2a8) {
            self->field_288[i] = self->field_2c0->vf2(outputSize, 0x1000);
            if (self->field_288[i] == nullptr)
                return 0x1002;
            std::memset(self->field_288[i], 0, outputSize);
            nn::audio::ProcessResamplerBuffer(&self->field_240, &outputCount,
                                              static_cast<s16*>(self->field_288[i]), outputSize,
                                              static_cast<const s16*>(self->field_260[i]), 0x204);
            const s32 bytes = outputCount * channels *
                              static_cast<s32>(nn::audio::GetSampleByteSize(self->field_238));
            nn::audio::SetAudioOutBufferInfo(&self->field_30[i], self->field_288[i], outputSize,
                                             bytes);
        } else {
            nn::audio::SetAudioOutBufferInfo(&self->field_30[i], self->field_260[i], self->field_28,
                                             0x204);
        }
        nn::audio::AppendAudioOutBuffer(&self->field_d0, &self->field_30[i]);
    }
    *resampled = self->field_2a8;
    self->field_11 = true;
    return 0;
}
