// Scope: common
// A movie's threads that read its audio's and its video's input: their stacks,
// their message queues and their start (the rest is in
// src/unsorted/Unk_6641e0.cpp). Placeholder names: rename once the classes are
// known.
#include <memory>
#include <vector>

#include <nn/os.h>

#include <types.h>

#include "unsorted/Unk_76e0f0_Array.h"

namespace movie {
void SetCoreMask(u64 mask);
}  // namespace movie

namespace nn {
namespace os {
struct MessageQueueType {
    u64 field_0[8];
};
void InitializeMessageQueue(MessageQueueType* queue, u64* buffer, size_t count);
Result CreateThread(ThreadType* thread,
                    ThreadFunction function,
                    void* argument,
                    void* stack,
                    size_t stackSize,
                    s32 priority,
                    s32 core);
void SetThreadName(ThreadType* thread, const char* name);
}  // namespace os
}  // namespace nn

// Hands bytes back to the allocator they are from.
struct Unk_663ee0_Deleter {
    template <class T>
    void operator()(T* p) const {
        field_0->vf3(reinterpret_cast<u64>(p), field_8, field_10);
    }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u64 field_10;
};

using Unk_663ee0_Stack = std::unique_ptr<u8[], Unk_663ee0_Deleter>;

struct Unk_6641e0_Self {
    u8 _0[0x18];
    size_t field_18;
    Unk_663ee0_Stack field_20;
    nn::os::ThreadType field_40;
    u8 _pad[0x200 - 0x40 - sizeof(nn::os::ThreadType)];
    std::vector<u32> field_200;
    nn::os::MutexType field_218;
    size_t field_238;
    std::unique_ptr<u64[], Unk_23c9470_ArrayDeleter> field_240;
    nn::os::MessageQueueType field_260;
    u8 _2a0[0x8];
    Unk_239a418_Allocator* field_2a8;
};
PKMN_OFFSET_ASSERT(Unk_6641e0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6641e0_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_6641e0_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_6641e0_Self, field_2a8, 0x2a8);

// The threads' functions.
void Unk_664140(void* self);
void Unk_664940(Unk_6641e0_Self* self);

inline Unk_663ee0_Stack Unk_MakeStack(Unk_239a418_Allocator* allocator, size_t size) {
    return Unk_663ee0_Stack(static_cast<u8*>(allocator->vf2(size, 0x1000)),
                            Unk_663ee0_Deleter{allocator, size, 0x1000});
}

// 0x7100663ee0: starts the thread, on these cores.
u32 Unk_663ee0(Unk_6641e0_Self* self, u64 coreMask) {
    self->field_200.reserve(64);
    if (coreMask != 0) {
        movie::SetCoreMask(coreMask);
    }
    self->field_240 = Unk_76e0f0_MakeArray<u64>(self->field_2a8, self->field_238);
    if (self->field_240 == nullptr) {
        return 0x1002;
    }
    nn::os::InitializeMessageQueue(&self->field_260, self->field_240.get(), self->field_238);
    nn::os::InitializeMutex(&self->field_218, false, 0);
    self->field_20 = Unk_MakeStack(self->field_2a8, self->field_18);
    if (self->field_20 == nullptr) {
        return 0x1002;
    }
    if (!nn::os::CreateThread(&self->field_40, Unk_664140, self, self->field_20.get(),
                              self->field_18, 0x10, 2)
             .IsSuccess()) {
        return 0x100d;
    }
    nn::os::SetThreadName(&self->field_40, "MovieAudioInputReadThread");
    nn::os::StartThread(&self->field_40);
    return 0;
}

// 0x71006646e0: starts the thread, on these cores.
u32 Unk_6646e0(Unk_6641e0_Self* self, u64 coreMask) {
    self->field_200.reserve(64);
    if (coreMask != 0) {
        movie::SetCoreMask(coreMask);
    }
    self->field_240 = Unk_76e0f0_MakeArray<u64>(self->field_2a8, self->field_238);
    if (self->field_240 == nullptr) {
        return 0x1002;
    }
    nn::os::InitializeMessageQueue(&self->field_260, self->field_240.get(), self->field_238);
    nn::os::InitializeMutex(&self->field_218, false, 0);
    self->field_20 = Unk_MakeStack(self->field_2a8, self->field_18);
    if (self->field_20 == nullptr) {
        return 0x1002;
    }
    if (!nn::os::CreateThread(&self->field_40, reinterpret_cast<nn::os::ThreadFunction>(Unk_664940),
                              self, self->field_20.get(), self->field_18, 0x10, 2)
             .IsSuccess()) {
        return 0x100d;
    }
    nn::os::SetThreadName(&self->field_40, "MovieVideoInputReadThread");
    nn::os::StartThread(&self->field_40);
    return 0;
}
