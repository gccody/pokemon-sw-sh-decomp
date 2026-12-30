// Scope: common
// Makes what a movie's player needs for the tracks it has: the decoders, what reads their input and
// what plays their output. Placeholder names: rename once the classes are known.
#include <memory>

#include "gflib3/Unk_660b60.h"

namespace movie {
enum DecoderType : u32 {};
enum DecoderOutputFormat : u32 {};
enum DecoderMode : u32 {};
int GetThreadPriority();
class Decoder {
public:
    Decoder(DecoderType type,
            DecoderOutputFormat format,
            DecoderMode mode,
            int priority = GetThreadPriority());
    virtual ~Decoder();
    virtual u32 vf2(const MediaData* format);
    virtual u32 vf3(nn::os::EventType** events);

    u64 field_8;
};
}  // namespace movie
PKMN_SIZE_ASSERT(movie::Decoder, 0x10);

// What reads a track's input for its decoder.
struct Unk_6641e0_Self;
void Unk_664540(void* self, u64 source, u32 track, u64 decoder);
void Unk_6645e0(void* self);
u32 Unk_6646e0(Unk_6641e0_Self* self, u64 coreMask);
void Unk_663d40(void* self, u64 source, u32 track, u64 decoder);
void Unk_663de0(void* self);
u32 Unk_663ee0(Unk_6641e0_Self* self, u64 coreMask);
struct Unk_661e60_VideoInput {
    Unk_661e60_VideoInput(Unk_660b60_Source* source, u32 track, movie::Decoder* decoder) {
        Unk_664540(this, reinterpret_cast<u64>(source), track, reinterpret_cast<u64>(decoder));
    }
    ~Unk_661e60_VideoInput() { Unk_6645e0(this); }

    u64 _0[0x56];
};
PKMN_SIZE_ASSERT(Unk_661e60_VideoInput, 0x2b0);
struct Unk_661e60_AudioInput {
    Unk_661e60_AudioInput(Unk_660b60_Source* source, u32 track, movie::Decoder* decoder) {
        Unk_663d40(this, reinterpret_cast<u64>(source), track, reinterpret_cast<u64>(decoder));
    }
    ~Unk_661e60_AudioInput() { Unk_663de0(this); }

    u64 _0[0x56];
};
PKMN_SIZE_ASSERT(Unk_661e60_AudioInput, 0x2b0);

// The video's output.
void Unk_667480(void* self);
struct Unk_6673a0_T {
    Unk_6673a0_T(void* arg0, u32 arg1, u32 arg2);
    ~Unk_6673a0_T() { Unk_667480(this); }

    u64 _0[0x17];
};
PKMN_SIZE_ASSERT(Unk_6673a0_T, 0xb8);

// The audio's.
void Unk_664e70(void* self);
struct Unk_664d40 {
    Unk_664d40();
    ~Unk_664d40() { Unk_664e70(this); }

    u64 _0[0x6e];
};
PKMN_SIZE_ASSERT(Unk_664d40, 0x370);

void Unk_6695a0(void* self);
void Unk_669730(void* self, u64 coreMask);
void Unk_6698a0(void* self, u64 event, u32 index);
void Unk_669a50(void* self);
struct Unk_669500_T {
    Unk_669500_T(void* arg0, void* arg1, u64 arg2, u64 arg3, u64 arg4, u64 arg5);
    ~Unk_669500_T() { Unk_6695a0(this); }

    u64 _0[0xb1];
};
PKMN_SIZE_ASSERT(Unk_669500_T, 0x588);

void Unk_663af0(void* self);
struct Unk_661e60_Clock {
    Unk_661e60_Clock() { Unk_663af0(this); }
    ~Unk_661e60_Clock() { nn::os::FinalizeMutex(&field_0); }

    nn::os::MutexType field_0;
    u64 _20[4];
};
PKMN_SIZE_ASSERT(Unk_661e60_Clock, 0x40);

template <class T>
using Unk_661e60_Ptr = std::unique_ptr<T, Unk_23f4660_Deleter>;
template <class T>
inline Unk_661e60_Ptr<T>& Unk_As(Unk_660b60_Owned& owned) {
    return reinterpret_cast<Unk_661e60_Ptr<T>&>(owned);
}

class Unk_661e60_Lock {
public:
    explicit Unk_661e60_Lock(nn::os::MutexType& mutex) : m_mutex(mutex) {
        nn::os::LockMutex(&m_mutex);
    }
    ~Unk_661e60_Lock() { nn::os::UnlockMutex(&m_mutex); }

private:
    nn::os::MutexType& m_mutex;
};

// How many tracks the source has, and what it reported.
inline bool Unk_661e60_CountTracks(Unk_660b60* self, s32* out, u32* status) {
    s32 count = 0;
    if (self->field_90 == nullptr)
        return false;
    const u32 error = self->field_90->vf4(&count);
    if (error == 0 && count <= 0)
        return false;
    *out = count;
    *status = error;
    return true;
}

// Has the source leave a track out.
inline void Unk_661e60_Leave(Unk_660b60* self, s32 track) {
    Unk_661e60_Lock lock(self->field_7c0);
    s32 count = 0;
    u32 error = 0;
    if (Unk_661e60_CountTracks(self, &count, &error) && count > track) {
        auto* const source = self->field_90;
        if (error == 0 && source != nullptr)
            source->vf7(track);
    }
}

// Keeps an error and wakes who waits for it.
inline void Unk_661e60_Fail(Unk_660b60* self, u32 error) {
    self->field_790 = error;
    if (self->field_18 != nullptr)
        nn::os::SignalEvent(self->field_18);
}

// 0x7100661e60
void Unk_661e60(void* a0) {
    Unk_660b60* self = static_cast<Unk_660b60*>(a0);
    Unk_661e60_Lock lock(self->field_7c0);
    auto& audio = Unk_As<movie::Decoder>(self->field_b0);
    auto& video = Unk_As<movie::Decoder>(self->field_d8);
    auto& videoInput = Unk_As<Unk_661e60_VideoInput>(self->field_100);
    auto& videoOutput = Unk_As<Unk_6673a0_T>(self->field_120);
    auto& audioInput = Unk_As<Unk_661e60_AudioInput>(self->field_140);
    auto& audioOutput = Unk_As<Unk_664d40>(self->field_160);
    auto& runner = Unk_As<Unk_669500_T>(self->field_328);
    auto& clock = Unk_As<Unk_661e60_Clock>(self->field_348);
    if (self->field_190 < 0 && self->field_18c < 0) {
        Unk_661e60_Fail(self, 0x4000);
        return;
    }
    if (self->field_190 >= 0) {
        if (self->field_f8 == 0) {
            Unk_661e60_Leave(self, self->field_190);
        } else {
            if (self->field_7ec == 2)
                self->field_7f4 = 3;
            video = Unk_2771620_MakeUnique<movie::Decoder>(
                self->field_0, reinterpret_cast<movie::DecoderType&>(self->field_f8),
                reinterpret_cast<movie::DecoderOutputFormat&>(self->field_7f4),
                reinterpret_cast<movie::DecoderMode&>(self->field_7ec));
            if (video == nullptr) {
                Unk_661e60_Fail(self, 0x1002);
                return;
            }
            if (u32 error = video->vf3(&self->field_308)) {
                Unk_661e60_Fail(self, error);
                return;
            }
            if (self->field_90 == nullptr) {
                Unk_661e60_Fail(self, 0);
                return;
            }
            movie::MediaData format;
            self->field_90->vf5(self->field_190, &format);
            video->vf2(&format);
            format.Clear();
            videoInput = Unk_2771620_MakeUnique<Unk_661e60_VideoInput>(
                self->field_0, self->GetSource(), self->field_190, video.get());
            if (videoOutput == nullptr)
                videoOutput = Unk_2771620_MakeUnique<Unk_6673a0_T>(
                    self->field_0, reinterpret_cast<void*&>(self->field_28), self->field_7ec,
                    self->field_7f4);
            if (videoInput == nullptr || videoOutput == nullptr) {
                Unk_661e60_Fail(self, 0x1002);
                return;
            }
            Unk_6646e0(reinterpret_cast<Unk_6641e0_Self*>(videoInput.get()), self->field_368);
            self->field_795 = false;
        }
    }
    if (self->field_18c >= 0) {
        if (self->field_d0 == 0) {
            Unk_661e60_Leave(self, self->field_18c);
        } else {
            audio = Unk_2771620_MakeUnique<movie::Decoder>(
                self->field_0, reinterpret_cast<movie::DecoderType&>(self->field_d0),
                reinterpret_cast<movie::DecoderOutputFormat&>(self->field_7f0),
                reinterpret_cast<movie::DecoderMode&>(self->field_7e8));
            if (audio == nullptr) {
                Unk_661e60_Fail(self, 0x1002);
                return;
            }
            if (u32 error = audio->vf3(&self->field_2e8)) {
                Unk_661e60_Fail(self, error);
                return;
            }
            movie::MediaData format;
            self->field_90->vf5(self->field_18c, &format);
            audio->vf2(&format);
            format.Clear();
            audioInput = Unk_2771620_MakeUnique<Unk_661e60_AudioInput>(
                self->field_0, self->GetSource(), self->field_18c, audio.get());
            if (audioOutput == nullptr)
                audioOutput = Unk_2771620_MakeUnique<Unk_664d40>(self->field_0);
            if (audioInput == nullptr || audioOutput == nullptr) {
                Unk_661e60_Fail(self, 0x1002);
                return;
            }
            Unk_663ee0(reinterpret_cast<Unk_6641e0_Self*>(audioInput.get()), self->field_368);
            self->field_794 = false;
        }
    }
    runner = Unk_2771620_MakeUnique<Unk_669500_T>(
        self->field_0, audio.get(), video.get(), reinterpret_cast<u64>(videoInput.get()),
        reinterpret_cast<u64>(videoOutput.get()), reinterpret_cast<u64>(audioInput.get()),
        reinterpret_cast<u64>(audioOutput.get()));
    if (runner == nullptr) {
        Unk_661e60_Fail(self, 0x1002);
        return;
    }
    Unk_669730(runner.get(), self->field_368);
    Unk_6698a0(runner.get(), reinterpret_cast<u64>(&self->field_1a8), 5);
    Unk_6698a0(runner.get(), reinterpret_cast<u64>(&self->field_1d0), 6);
    Unk_6698a0(runner.get(), reinterpret_cast<u64>(&self->field_1f8), 7);
    Unk_6698a0(runner.get(), reinterpret_cast<u64>(&self->field_220), 8);
    Unk_6698a0(runner.get(), reinterpret_cast<u64>(&self->field_248), 1);
    Unk_6698a0(runner.get(), reinterpret_cast<u64>(&self->field_270), 2);
    Unk_6698a0(runner.get(), reinterpret_cast<u64>(&self->field_298), 3);
    Unk_6698a0(runner.get(), reinterpret_cast<u64>(&self->field_2c0), 4);
    Unk_669a50(runner.get());
    clock = Unk_2771620_MakeUnique<Unk_661e60_Clock>(self->field_0);
    if (clock == nullptr) {
        Unk_661e60_Fail(self, 0x1002);
        return;
    }
    const u32 state = self->GetState();
    if (state == 8 || state == 2)
        self->SetState(3);
    else
        Unk_661e60_Fail(self, 0x100f);
}
