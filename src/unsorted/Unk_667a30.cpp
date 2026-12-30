// Scope: common
// A movie's video: when a picture is due by a clock that's kept in step with one that's far away
// (how late it is, and how often it was too late), and the decoder's next picture shown.
// Placeholder names: rename once the class is known.
#include <vector>

#include <types.h>

namespace nn {
struct TimeSpan {
    s64 field_0;
};
PKMN_SIZE_ASSERT(TimeSpan, 0x8);
namespace os {
struct Tick {
    s64 field_0;
};
PKMN_SIZE_ASSERT(Tick, 0x8);
Tick GetSystemTick();
nn::TimeSpan ConvertToTimeSpan(Tick);
struct EventType;
struct MutexType {
    alignas(8) u8 _0[0x20];
};
void SignalEvent(EventType*);
void LockMutex(MutexType*);
void UnlockMutex(MutexType*);
}  // namespace os
}  // namespace nn

namespace movie {
class Buffer {
public:
    Buffer();
    ~Buffer();
    void SetDataAndCapacity(void* data, u64 capacity);
    void SetRange(s32 offset, s32 size);

    u64 _0[8];
};
class MediaData {
public:
    MediaData();
    ~MediaData();
    bool FindInt32(const char* name, s32* value) const;
    void Clear();

    void* field_0;
};
}  // namespace movie

u32 Unk_663b60(void* a0, u64 a1, u64 a2, u64 a3);
u32 Unk_663c50(void* a0, u64 a1, void* a2);
void Unk_668bc0(void* self, u32 width, u32 height);
void* Unk_669140(void* self, u32 frame);
void Unk_668800(void* self, void* commands, u32 frame, u32 colorSpace);
void* Unk_1787bf0(void* self);

// The movie library's decoder.
class Unk_667a30_Decoder {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u32 vf4(movie::MediaData* format);
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual u32 vf13(s32 index, movie::Buffer* buffer);
    virtual void vf14();
    virtual u32 vf15(s32 index);
    virtual void vf16();
    virtual void vf17();
    virtual u32 vf18(s32 index, movie::MediaData* format);
};

// A picture that the decoder has ready.
struct Unk_667a30_Output {
    s32 field_0;   // the decoder's index of its buffer
    u64 field_8;   // when it's due
    u32 field_10;  // 4 for the last one
};
PKMN_SIZE_ASSERT(Unk_667a30_Output, 0x18);

// What the pictures are drawn with (Unk_239fb00).
struct Unk_667a30_Screen {
    u8 _0[0x1d0];
    bool field_1d0;  // there's a new picture
};
PKMN_OFFSET_ASSERT(Unk_667a30_Screen, field_1d0, 0x1d0);

struct Unk_667a30_Self {
    nn::os::EventType* field_0;
    Unk_667a30_Decoder* field_8;
    Unk_667a30_Screen* field_10;
    u64 field_18;
    std::vector<Unk_667a30_Output> field_20;
    nn::os::MutexType field_38;
    s64 field_58;   // a picture's size in bytes
    s32 field_60;   // its width
    s32 field_64;   // and height
    bool field_68;  // the last picture has been shown
    void* field_70;
    s64 field_78;  // how early it is, in microseconds
    u64 field_80;
    s32 field_88;  // how often it was too late
    bool field_8c;
    u64 field_90;
    bool field_98;
    u64 field_a0;
    u64 field_a8;
    s32 field_b0;  // the picture's colour space
};
PKMN_OFFSET_ASSERT(Unk_667a30_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_667a30_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_667a30_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_667a30_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_667a30_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_667a30_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_667a30_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_667a30_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_667a30_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_667a30_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_667a30_Self, field_b0, 0xb0);

bool Unk_667a30(void* a0, u64 time);

// 0x71006676c0
u32 Unk_6676c0(void* a0, void* commands, u32 frame) {
    Unk_667a30_Self* self = static_cast<Unk_667a30_Self*>(a0);
    movie::Buffer buffer;
    nn::os::LockMutex(&self->field_38);
    if (static_cast<s32>(self->field_20.size()) < 1 || self->field_98) {
        nn::os::UnlockMutex(&self->field_38);
        Unk_668800(self->field_10, commands, frame, self->field_b0);
        return 0;
    }
    s32 stride = 0;
    s32 uvOffset = 0;
    s32 yOffset = 0;
    self->field_b0 = 0;
    std::vector<Unk_667a30_Output>::iterator output = self->field_20.begin();
    const u64 time = output->field_8;
    const u32 flags = output->field_10;
    const s32 index = output->field_0;
    const bool late = Unk_667a30(self, time);
    if (flags == 4 && late) {
        self->field_68 = true;
        if (self->field_88 > 0)
            --self->field_88;
        if (self->field_0 != nullptr)
            nn::os::SignalEvent(self->field_0);
        self->field_8->vf15(index);
        self->field_20.erase(self->field_20.begin());
        nn::os::UnlockMutex(&self->field_38);
        return 0;
    }
    self->field_a0 = time;
    movie::MediaData format;
    if (self->field_8->vf18(output->field_0, &format) == 0) {
        s32 newWidth = 0;
        s32 width = self->field_60;
        if (format.FindInt32("width", &newWidth))
            width = newWidth;
        s32 newHeight = 0;
        s32 height = self->field_64;
        if (format.FindInt32("height", &newHeight))
            height = newHeight;
        if (width != self->field_60 || height != self->field_64) {
            self->field_60 = width;
            self->field_64 = height;
            Unk_668bc0(self->field_10, width, height);
        }
        format.FindInt32("nv12-y-stride", &stride);
        format.FindInt32("nv12-uv-offset", &uvOffset);
        format.FindInt32("nv12-y-offset", &yOffset);
        format.Clear();
        if (self->field_8->vf4(&format) == 0)
            format.FindInt32("nv12-colorspace", &self->field_b0);
        self->field_58 = self->field_60 * self->field_64 * 3 / 2;
        buffer.SetDataAndCapacity(Unk_1787bf0(Unk_669140(self->field_10, frame)), self->field_58);
        buffer.SetRange(0, self->field_58);
        if (self->field_8->vf13(output->field_0, &buffer) == 0) {
            self->field_8->vf15(output->field_0);
            self->field_20.erase(self->field_20.begin());
            self->field_10->field_1d0 = true;
        }
    }
    if (output->field_10 == 4) {
        self->field_68 = true;
        if (self->field_0 != nullptr)
            nn::os::SignalEvent(self->field_0);
    }
    nn::os::UnlockMutex(&self->field_38);
    Unk_668800(self->field_10, commands, frame, self->field_b0);
    return 0;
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
static inline s64 Unk_667a30_Now() {
    s64 now = nn::os::ConvertToTimeSpan(nn::os::GetSystemTick()).field_0;
    return (Unk_MulHigh(now, 0x20c49ba5e353f7cf) >> 7) + (static_cast<u64>(now) >> 63);
}

// When a time comes, by the far clock; without it, as long after now as it is after the last one.
static inline s64 Unk_667a30_Due(Unk_667a30_Self* self, u64 at, s64 now) {
    s64 due = 0;
    if (Unk_663c50(self->field_70, at, &due)) {
        due = at - self->field_90 + now;
        return due;
    }
    return due;
}

// 0x7100667a30
bool Unk_667a30(void* a0, u64 time) {
    Unk_667a30_Self* self = static_cast<Unk_667a30_Self*>(a0);
    self->field_18 = time;
    if (self->field_8c) {
        self->field_8c = false;
        self->field_80 = Unk_667a30_Now();
        Unk_663b60(self->field_70, self->field_18, self->field_80, 0x7fffffffffffffff);
    }
    const s64 now = Unk_667a30_Now();
    const u64 at = self->field_18;
    const s64 due = Unk_667a30_Due(self, at, now);
    const u64 last = self->field_18;
    const s64 late = now - due;
    self->field_78 = -late;
    self->field_90 = last;
    bool tooLate = false;
    if (late > 40000) {
        ++self->field_88;
        tooLate = true;
    } else if (late < 1) {
        return false;
    }
    self->field_78 = 0;
    return tooLate;
}
