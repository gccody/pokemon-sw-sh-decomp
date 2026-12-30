#pragma once
// A movie's player. Placeholder names: rename once the class is known.
#include <types.h>

#include <nn/os.h>

#include "gflib3/Unk_5d5980.h"
#include "unsorted/Unk_2771620.h"

namespace nn {
namespace os {
// 0x28 bytes: the player keeps eight of them in a row.
struct EventType {
    alignas(8) u8 _0[0x28];
};
}  // namespace os
}  // namespace nn

namespace movie {
class MediaData {
public:
    MediaData();
    ~MediaData();
    bool FindString(const char* name, const char** value) const;
    bool FindInt32(const char* name, s32* value) const;
    bool FindInt64(const char* name, s64* value) const;
    void Clear();

    void* field_0;
};
PKMN_SIZE_ASSERT(MediaData, 0x8);
}  // namespace movie

// Something it owns, with the allocator it's from.
struct Unk_660b60_Owned {
    void* field_0 = nullptr;
    u64 field_8 = 0;
    u64 field_10 = 0;
    u64 field_18 = 0;
};
PKMN_SIZE_ASSERT(Unk_660b60_Owned, 0x20);

// Where the movie's tracks are read from.
struct Unk_660b60_Source {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u32 vf4(s32* count);
    virtual void vf5(u32 track, movie::MediaData* format);
    virtual u32 vf6(u32 track);
    virtual u32 vf7(u32 track);
};

// An event its thread waits on, and which one it is.
struct Unk_660b60_Wait {
    nn::os::EventType* field_0;
    u32 field_8;
};
PKMN_SIZE_ASSERT(Unk_660b60_Wait, 0x10);

class Unk_660b60 {
public:
    Unk_660b60();

    Unk_660b60_Source* GetSource() const { return field_90; }
    u32 GetState() {
        nn::os::LockMutex(&field_7a0);
        const u32 state = field_10;
        nn::os::UnlockMutex(&field_7a0);
        return state;
    }
    void SetState(u32 state) {
        nn::os::LockMutex(&field_7a0);
        field_10 = state;
        if (field_20 != nullptr)
            nn::os::SignalEvent(field_20);
        nn::os::UnlockMutex(&field_7a0);
    }
    // Has the thread wait on an event.
    void Wait(nn::os::MultiWaitHolderType* holder, Unk_660b60_Wait* wait) {
        nn::os::InitializeMultiWaitHolder(holder, wait->field_0);
        nn::os::SetMultiWaitHolderUserData(holder, reinterpret_cast<u64>(wait));
        nn::os::LinkMultiWaitHolder(&field_558, holder);
    }

    Unk_239a418_Allocator* field_0;
    u64 field_8 = 0;
    u32 field_10 = 0;  // what it does, guarded by field_7a0
    nn::os::EventType* field_18 = nullptr;
    nn::os::EventType* field_20 = nullptr;
    u64 field_28 = 0;
    u64 field_30[3] = {};
    u8 _48[0x10];
    u64 field_58[3] = {};
    u8 _70[0x18];
    bool field_88 = false;
    Unk_660b60_Source* field_90 = nullptr;
    u64 field_98[3] = {};
    Unk_660b60_Owned field_b0;
    u32 field_d0 = 0;
    Unk_660b60_Owned field_d8;
    u32 field_f8 = 0;
    Unk_660b60_Owned field_100;
    Unk_660b60_Owned field_120;
    Unk_660b60_Owned field_140;
    Unk_660b60_Owned field_160;
    s32 field_180 = -1;  // how many tracks there are
    s32 field_184 = -1;
    s32 field_188 = -1;
    s32 field_18c = -1;
    s32 field_190 = -1;  // the video's track
    s32 field_194 = -1;  // its width
    s32 field_198 = -1;  // and height
    movie::MediaData field_1a0;
    nn::os::EventType field_1a8;
    nn::os::EventType field_1d0;
    nn::os::EventType field_1f8;
    nn::os::EventType field_220;
    nn::os::EventType field_248;
    nn::os::EventType field_270;
    nn::os::EventType field_298;
    nn::os::EventType field_2c0;
    nn::os::EventType* field_2e8;
    nn::os::EventType* field_2f0;
    nn::os::EventType* field_2f8;
    nn::os::EventType* field_300;
    nn::os::EventType* field_308;
    nn::os::EventType* field_310;
    nn::os::EventType* field_318;
    nn::os::EventType* field_320;
    Unk_660b60_Owned field_328;
    Unk_660b60_Owned field_348;
    u64 field_368 = 0;
    nn::os::ThreadType field_370;
    u8 _518[0x18];
    u64 field_530 = 0x20000;  // the size of the thread's stack
    std::unique_ptr<u8, Unk_23f4660_Deleter> field_538;
    nn::os::MultiWaitType field_558;
    nn::os::EventType field_588;
    nn::os::EventType field_5b0;
    nn::os::EventType field_5d8;
    nn::os::EventType field_600;
    nn::os::EventType field_628;
    nn::os::MultiWaitHolderType field_650;
    nn::os::MultiWaitHolderType field_690;
    nn::os::MultiWaitHolderType field_6d0;
    nn::os::MultiWaitHolderType field_710;
    nn::os::MultiWaitHolderType field_750;
    u32 field_790 = 0;
    bool field_794 = true;
    bool field_795 = true;
    bool field_796 = false;
    bool field_797 = false;
    bool field_798 = false;
    nn::os::MutexType field_7a0;
    nn::os::MutexType field_7c0;
    s64 field_7e0;  // how long it is, in microseconds
    u32 field_7e8;
    u32 field_7ec;
    u32 field_7f0;
    u32 field_7f4;
    u8 _7f8[0x10];
    Unk_660b60_Wait field_808;
    Unk_660b60_Wait field_818;
    Unk_660b60_Wait field_828;
    Unk_660b60_Wait field_838;
    Unk_660b60_Wait field_848;
};
PKMN_OFFSET_ASSERT(Unk_660b60, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_660b60, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_660b60, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_660b60, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_660b60, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_660b60, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_660b60, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_660b60, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_660b60, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_660b60, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_660b60, field_808, 0x808);
PKMN_OFFSET_ASSERT(Unk_660b60, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_660b60, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_660b60, field_7e0, 0x7e0);
PKMN_SIZE_ASSERT(Unk_660b60, 0x858);
