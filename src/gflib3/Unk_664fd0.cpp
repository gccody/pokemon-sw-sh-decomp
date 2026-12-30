// Scope: common
// A movie's sound, made ready: its state, its lists, the audio output and its thread. Placeholder
// names: rename once the class is known.
#include "gflib3/Unk_665550.h"
#include "unsorted/Unk_2771620.h"

namespace nn {
namespace os {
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

void Unk_665410(void* self);
struct Unk_666a40;
u32 Unk_666a40_update(Unk_666a40* self);

inline std::unique_ptr<u8[], Unk_665550_BytesDeleter> Unk_664fd0_Stack(
    Unk_239a418_Allocator* allocator,
    size_t size) {
    return std::unique_ptr<u8[], Unk_665550_BytesDeleter>(
        static_cast<u8*>(allocator->vf2(size, 0x1000)),
        Unk_665550_BytesDeleter{allocator, size, 0x1000});
}

// 0x7100664fd0
u32 Unk_664fd0(void* a0, u64 a1, nn::os::EventType* event) {
    Unk_665550_Self* self = static_cast<Unk_665550_Self*>(a0);
    self->field_0 = event;
    self->field_30 = false;
    self->field_31 = false;
    self->field_32 = false;
    self->field_33 = false;
    self->field_38 = 0;
    self->field_3c = 0;
    self->field_48 = 2;
    self->field_50 = 0;
    self->field_2e8 = 5;
    self->field_240 = 16;
    self->field_2f0 = 0x8000;
    self->field_34 = false;
    self->field_60 = nullptr;
    self->field_320 = reinterpret_cast<void*>(a1);
    self->field_328 = 0;
    self->field_330 = -1;
    self->field_338 = 0;
    self->field_340 = false;
    self->field_278 = false;
    self->field_342 = false;
    self->field_348 = nullptr;
    self->field_350 = 0x8000;
    self->field_358 = 0;
    self->field_280.reserve(64);
    self->field_298.reserve(64);
    self->field_2b0.reserve(64);
    nn::os::InitializeMutex(&self->field_2f8, false, 0);
    self->field_10 = Unk_2771620_MakeUnique<Unk_665550_AudioOut>(self->field_368);
    if (self->field_10 == nullptr)
        return 0x1002;
    self->field_60 = Unk_664fd0_Stack(self->field_368, self->field_58);
    if (self->field_60 == nullptr)
        return 0x1002;
    const nn::Result result = nn::os::CreateThread(&self->field_80, Unk_665410, self,
                                                   self->field_60.get(), self->field_58, 0x10, 2);
    self->field_32 = true;
    if (result.IsSuccess())
        nn::os::SetThreadName(&self->field_80, "MovieAudioOutputHandlerThread");
    return Unk_666a40_update(reinterpret_cast<Unk_666a40*>(self->field_10.get()));
}
