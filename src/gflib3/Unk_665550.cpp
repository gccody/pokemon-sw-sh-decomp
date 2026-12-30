// Scope: common
// A movie's sound: what it needs is set up, the decoder's output is put in buffers, and the full
// ones are passed on to the audio output.
// Placeholder names: rename once the class is known.
#include <algorithm>
#include <cmath>
#include <cstring>
#include <memory>
#include <utility>
#include <vector>

#include <nn/os.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_665550.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_76e0f0_Array.h"

namespace nn {
namespace audio {
struct AudioOutBuffer;
}  // namespace audio
}  // namespace nn

struct Unk_666a60_Self;
struct Unk_667100_Self;

void Unk_663b30(void* a0, u64 a1);
u32 Unk_663b60(void* a0, u64 a1, u64 a2, u64 a3);
void Unk_665db0(void* a0);
u32 Unk_666a60(Unk_666a60_Self* self, s32 sampleRate, s32 channels, bool* resampled);
u32 Unk_666f50(void* a0, u64 a1, u64 a2, u64 a3, void* a4);
u32 Unk_667030(void* a0, void* a1);
u32 Unk_667100(Unk_667100_Self* self, nn::audio::AudioOutBuffer** buffer, void** data, u64* size);
bool Unk_667190(void* a0, void* a1, void* a2, u64 a3, u64 a4);

class Unk_665550_Lock {
public:
    explicit Unk_665550_Lock(nn::os::MutexType& mutex) : m_mutex(mutex) {
        nn::os::LockMutex(&m_mutex);
    }
    ~Unk_665550_Lock() { nn::os::UnlockMutex(&m_mutex); }

private:
    nn::os::MutexType& m_mutex;
};

// 0x7100665550
u32 Unk_665550(Unk_665550_Self* self,
               Unk_665550_Decoder* decoder,
               s32 sampleRate,
               s32 channels,
               bool fill) {
    nn::os::LockMutex(&self->field_2f8);
    self->field_40 = sampleRate;
    self->field_3c = channels;
    self->field_44 = channels;
    self->field_8 = decoder;
    self->field_278 = fill;
    if (self->field_8 == nullptr) {
        nn::os::UnlockMutex(&self->field_2f8);
        return 0x1000;
    }
    if (channels > 2) {
        self->field_270 = 0x8000;
        self->field_274 = 0x3000;
        self->field_268 = self->field_270 * self->field_26c;
    }
    self->field_2c8 = Unk_2771620_MakeUnique<movie::Buffer>(self->field_368, self->field_270);
    if (self->field_2c8 == nullptr)
        return 0x1002;
    self->field_2c8->SetRange(0, 0);
    self->field_248 = Unk_76e0f0_MakeArray<u8>(self->field_368, self->field_268);
    if (self->field_248 == nullptr)
        return 0x1002;
    s32 offset = 0;
    for (s32 i = 0; i < self->field_26c; ++i) {
        const movie::Buffer buffer(self->field_248.get() + offset, self->field_270);
        offset += self->field_270;
        self->field_298.push_back(buffer);
    }
    if (self->field_44 == 1) {
        self->field_342 = true;
        self->field_3c = 2;
        self->field_348 = self->field_368->vf2(self->field_350, 0x1000);
        if (self->field_348 == nullptr) {
            nn::os::UnlockMutex(&self->field_2f8);
            return 0x1002;
        }
        std::memset(self->field_348, 0, self->field_350);
    }
    self->field_38 = 48000;
    self->field_48 = self->field_3c * 2;
    const u32 result = Unk_666a60(reinterpret_cast<Unk_666a60_Self*>(self->field_10.get()),
                                  self->field_40, self->field_3c, &self->field_341);
    if (result == 0)
        self->field_34 = true;
    nn::os::UnlockMutex(&self->field_2f8);
    return result;
}

// The high half of a * b, as compilers without a 128-bit type compute it.
static inline s64 Unk_MulHigh(s64 a, s64 b) {
    u64 aLow = a & 0xffffffff;
    s64 aHigh = a >> 32;
    u64 bLow = b & 0xffffffff;
    s64 bHigh = b >> 32;
    s64 middle = aHigh * bLow + (aLow * bLow >> 32);
    s64 high = aHigh * bHigh;
    s64 low = aLow * bHigh + (middle & 0xffffffff);
    return high + (middle >> 32) + (low >> 32);
}

// Now, in microseconds.
static inline s64 Unk_665940_Now() {
    s64 now = nn::os::ConvertToTimeSpan(nn::os::GetSystemTick()).field_0;
    return (Unk_MulHigh(now, 0x20c49ba5e353f7cf) >> 7) + (static_cast<u64>(now) >> 63);
}

// Tells who waits that the last one has been passed on.
inline void Unk_665940_End(Unk_665550_Self* self, u32 flags) {
    if (flags == 4) {
        self->field_318 = true;
        if (self->field_0 != nullptr)
            nn::os::SignalEvent(self->field_0);
    }
}

// 0x7100665940
u32 Unk_665940(void* a0) {
    Unk_665550_Self* self = static_cast<Unk_665550_Self*>(a0);
    Unk_665db0(self);
    nn::os::LockMutex(&self->field_2f8);
    if (self->field_2b0.size() == 0) {
        nn::os::UnlockMutex(&self->field_2f8);
        return 0;
    }
    const movie::Buffer& buffer = self->field_2b0.front();
    void* data = buffer.Base();
    u64 size = buffer.Size();
    const u32 flags = buffer.GetUint32Data();
    const s64 time = buffer.GetInt64Data();
    void* base = buffer.Base();
    const size_t capacity = buffer.Capacity();
    if (data == nullptr || size == 0) {
        Unk_665940_End(self, flags);
        nn::os::UnlockMutex(&self->field_2f8);
        return 0;
    }
    nn::audio::AudioOutBuffer* output = nullptr;
    void* to = nullptr;
    u64 toSize = 0;
    const u32 result =
        Unk_667100(reinterpret_cast<Unk_667100_Self*>(self->field_10.get()), &output, &to, &toSize);
    if (result != 0) {
        nn::os::UnlockMutex(&self->field_2f8);
        return result;
    }
    self->field_50 = time;
    if (self->field_328 >= 0 && self->field_320 != nullptr) {
        const s64 now = Unk_665940_Now();
        const s64 start = self->field_328;
        if (self->field_330 == -1)
            self->field_330 = now;
        const s64 passed = now - self->field_330;
        const s64 played = static_cast<s64>(self->field_338 * 1000000) / self->field_38;
        self->field_358 = start + (passed > played ? played : passed);
        Unk_663b60(self->field_320, self->field_358, now, self->field_50);
        if (self->field_330 == -1) {
            self->field_330 = Unk_665940_Now();
            Unk_663b30(self->field_320, self->field_328);
        }
    }
    u64 written = 0;
    bool copied = true;
    if (self->field_342) {
        s16* stereo = static_cast<s16*>(self->field_341 ? self->field_348 : to);
        for (s32 i = 0; i < static_cast<s32>(size / 2); ++i) {
            for (s32 channel = 0; channel < self->field_3c; ++channel)
                stereo[channel] = static_cast<const s16*>(data)[i];
            stereo += self->field_3c;
        }
        written = self->field_3c * size;
        copied = false;
        if (self->field_341) {
            data = self->field_348;
            size = written;
        }
    }
    u64 resampled = 0;
    u64 outputSize = self->field_2f0;
    if (self->field_341) {
        Unk_666f50(self->field_10.get(), reinterpret_cast<u64>(to), reinterpret_cast<u64>(data),
                   size, &resampled);
        written = resampled;
        Unk_667030(self->field_10.get(), &outputSize);
    } else if (copied) {
        std::memcpy(to, data, size);
        written = size;
    }
    self->field_338 += written / self->field_48;
    const s32 length = written * 1000 / self->field_48 / self->field_38;
    self->field_2e8 = length / static_cast<s32>(std::ceil(length / 8.3333)) / 2;
    Unk_667190(self->field_10.get(), output, to, outputSize, written);
    Unk_665940_End(self, flags);
    {
        const movie::Buffer free(base, capacity);
        self->field_298.push_back(free);
        self->field_2b0.erase(self->field_2b0.begin());
    }
    nn::os::UnlockMutex(&self->field_2f8);
    return 0;
}

// 0x7100665db0
void Unk_665db0(void* a0) {
    Unk_665550_Self* self = static_cast<Unk_665550_Self*>(a0);
    Unk_665550_Lock lock(self->field_2f8);
    const s32 outputs = self->field_280.size();
    const s32 buffers = self->field_298.size();
    if (outputs < 1 || buffers < 1)
        return;
    const Unk_665550_Output& output = self->field_280.front();
    movie::Buffer& buffer = self->field_298.front();
    if (self->field_278) {
        if (self->field_2c8->Size() > 0 && self->field_2c8->Size() <= buffer.Capacity()) {
            u8* to = static_cast<u8*>(buffer.Base()) + buffer.Offset();
            u8* from = static_cast<u8*>(self->field_2c8->Base()) + self->field_2c8->Offset();
            std::memcpy(to, from, self->field_2c8->Size());
            const s32 offset = buffer.Offset();
            buffer.SetRange(0, offset + self->field_2c8->Size());
            buffer.SetInt64Data(self->field_2c8->GetInt64Data());
        } else {
            self->field_2c8->SetInt64Data(output.field_8);
        }
    }
    if (self->field_8 != nullptr) {
        self->field_8->vf13(output.field_0, self->field_2c8.get());
        buffer.SetUint32Data(output.field_10);
        buffer.SetInt64Data(output.field_8);
    }
    if (self->field_278) {
        if (buffer.Size() == 0)
            buffer.SetInt64Data(self->field_2c8->GetInt64Data());
        const u64 wanted = self->field_274;
        const u64 used = buffer.Size();
        const u64 capacity = buffer.Capacity();
        const u32 size = self->field_2c8->Size();
        const u64 limit = std::min(wanted, capacity);
        const s32 space = limit > used ? limit - used : 0;
        const u32 least = size < static_cast<u32>(space) ? size : space;
        const s32 count = space > 0 && size != 0 ? least : 0;
        if (count > 0) {
            u8* to = static_cast<u8*>(buffer.Base()) + used;
            std::memcpy(to, static_cast<u8*>(self->field_2c8->Base()) + self->field_2c8->Offset(),
                        count);
            buffer.SetRange(0, count + used);
            if (size > static_cast<u32>(count)) {
                self->field_2c8->SetRange(self->field_2c8->Offset() + count, size - count);
                const s64 start = output.field_8;
                s64 time = 0;
                if (self->field_48 > 0 && self->field_38 > 0)
                    time = count * 1000 / self->field_48 / self->field_38 * 1000;
                self->field_2c8->SetInt64Data(start + time);
            } else {
                self->field_2c8->SetInt64Data(-1);
                self->field_2c8->SetInt32Data(-1);
                self->field_2c8->SetUint32Data(0);
                self->field_2c8->SetRange(0, 0);
            }
        }
    } else {
        u8* to = static_cast<u8*>(buffer.Base()) + buffer.Offset();
        u8* from = static_cast<u8*>(self->field_2c8->Base()) + self->field_2c8->Offset();
        std::memcpy(to, from, self->field_2c8->Size());
        const s32 offset = buffer.Offset();
        buffer.SetRange(0, offset + self->field_2c8->Size());
        ++self->field_360;
    }
    if (!self->field_278 || buffer.Size() == self->field_274 || buffer.GetUint32Data() == 4) {
        self->field_2b0.push_back(std::move(buffer));
        self->field_298.erase(self->field_298.begin());
        ++self->field_360;
    }
    if (self->field_8 != nullptr)
        self->field_8->vf15(output.field_0);
    self->field_280.erase(self->field_280.begin());
}
