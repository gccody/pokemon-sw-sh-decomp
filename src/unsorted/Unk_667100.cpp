// Scope: common
#include <types.h>

namespace nn {
namespace audio {
struct AudioOut;
struct AudioOutBuffer;
AudioOutBuffer* GetReleasedAudioOutBuffer(AudioOut*);
void* GetAudioOutBufferDataPointer(const AudioOutBuffer*);
u64 GetAudioOutBufferDataSize(const AudioOutBuffer*);
}  // namespace audio
}  // namespace nn

struct Unk_667100_Self {
    nn::audio::AudioOut* Unk_AudioOut() { return reinterpret_cast<nn::audio::AudioOut*>(field_d0); }

    u8 _0[0xd0];
    u8 field_d0[8];
};
PKMN_OFFSET_ASSERT(Unk_667100_Self, field_d0, 0xd0);

// A buffer the audio output has released, with its data and size.
// 0x7100667100
u32 Unk_667100(Unk_667100_Self* self, nn::audio::AudioOutBuffer** buffer, void** data, u64* size) {
    if (buffer == nullptr || data == nullptr || size == nullptr)
        return 0x100e;
    *buffer = nn::audio::GetReleasedAudioOutBuffer(self->Unk_AudioOut());
    if (*buffer == nullptr) {
        *data = nullptr;
        *size = 0;
        return 0x100e;
    }
    *data = nn::audio::GetAudioOutBufferDataPointer(*buffer);
    *size = nn::audio::GetAudioOutBufferDataSize(*buffer);
    if (*data != nullptr && *size != 0)
        return 0;
    return 0x100e;
}
