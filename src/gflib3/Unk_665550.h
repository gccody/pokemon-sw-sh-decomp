#pragma once
// Scope: common
// A movie's sound: what it keeps, the movie library's buffers and what its decoder has ready.
// Placeholder names: rename once the class is known.
#include <memory>
#include <vector>

#include <nn/os.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_76e0f0_Array.h"

namespace movie {
class Buffer {
public:
    explicit Buffer(size_t capacity);
    Buffer(void* data, size_t capacity);
    Buffer(const Buffer& other);
    ~Buffer();
    Buffer& operator=(const Buffer& other);

    s32 Size() const;
    s32 Offset() const;
    void SetRange(s32 offset, s32 size);
    void* Base() const;
    size_t Capacity() const;
    u32 GetUint32Data() const;
    s64 GetInt64Data() const;
    void SetInt64Data(s64 value);
    void SetUint32Data(u32 value);
    void SetInt32Data(s32 value);

    u64 _0[8];
};
PKMN_SIZE_ASSERT(Buffer, 0x40);
}  // namespace movie

// The movie library's decoder.
class Unk_665550_Decoder {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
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
};

// An output that the decoder has ready.
struct Unk_665550_Output {
    s32 field_0;   // the decoder's index of its buffer
    s64 field_8;   // when it's due
    u32 field_10;  // 4 for the last one
};
PKMN_SIZE_ASSERT(Unk_665550_Output, 0x18);

// The audio output (0x7100666a60 opens it): 0x7100666950 constructs it, 0x7100666a30 is its
// destructor.
void Unk_666950(void* self);
void Unk_666a30(void* self);
struct Unk_665550_AudioOut {
    Unk_665550_AudioOut() { Unk_666950(this); }
    ~Unk_665550_AudioOut() { Unk_666a30(this); }

    u64 _0[0x59];
};
PKMN_SIZE_ASSERT(Unk_665550_AudioOut, 0x2c8);

// Hands bytes back to the allocator they are from.
struct Unk_665550_BytesDeleter {
    template <class T>
    void operator()(T* p) const {
        field_0->vf3(reinterpret_cast<u64>(p), field_8, field_10);
    }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u64 field_10;
};

struct Unk_665550_Self {
    nn::os::EventType* field_0;
    Unk_665550_Decoder* field_8;
    std::unique_ptr<Unk_665550_AudioOut, Unk_23f4660_Deleter> field_10;  // the audio output
    bool field_30;
    bool field_31;
    bool field_32;  // its thread has been made
    bool field_33;
    bool field_34;  // it's set up
    s32 field_38;   // the output's sample rate
    s32 field_3c;   // and channels
    s32 field_40;   // the movie's sample rate
    s32 field_44;   // and channels
    s32 field_48;   // the bytes of one sample of all channels
    s64 field_50;
    size_t field_58;  // the size of its thread's stack
    std::unique_ptr<u8[], Unk_665550_BytesDeleter> field_60;
    nn::os::ThreadType field_80;
    u8 _pad[0x240 - 0x80 - sizeof(nn::os::ThreadType)];
    u64 field_240;
    std::unique_ptr<u8[], Unk_23c9470_ArrayDeleter> field_248;  // the buffers' memory
    s32 field_268;                                              // its size
    s32 field_26c;                                              // how many buffers
    s32 field_270;                                              // a buffer's size
    s32 field_274;                                              // how many bytes it's filled to
    bool field_278;                                             // whether it is
    std::vector<Unk_665550_Output> field_280;
    std::vector<movie::Buffer> field_298;                           // the free buffers
    std::vector<movie::Buffer> field_2b0;                           // the full ones
    std::unique_ptr<movie::Buffer, Unk_23f4660_Deleter> field_2c8;  // what the decoder writes to
    s64 field_2e8;
    u64 field_2f0;
    nn::os::MutexType field_2f8;
    bool field_318;  // the last one has been passed on
    void* field_320;
    s64 field_328;
    s64 field_330;
    u64 field_338;  // how many samples have been passed on
    bool field_340;
    bool field_341;   // it's resampled
    bool field_342;   // one channel is made two
    void* field_348;  // where
    u64 field_350;    // its size
    s64 field_358;
    u64 field_360;
    Unk_239a418_Allocator* field_368;
};
PKMN_OFFSET_ASSERT(Unk_665550_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_665550_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_665550_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_665550_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_665550_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_665550_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_665550_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_665550_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_665550_Self, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_665550_Self, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_665550_Self, field_342, 0x342);
PKMN_OFFSET_ASSERT(Unk_665550_Self, field_368, 0x368);
