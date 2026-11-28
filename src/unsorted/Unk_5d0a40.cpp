// Scope: common
//
// gflib3's thread object (vtable 0x71023994d8): a reference-counted object
// (Unk_239a4c0) that owns an nn::os thread, its stack and the per-thread
// allocator stack the thread's TLS slot points to. Slot 8 (pure) is what the
// thread runs; slot 9 asks it to stop. Its destructor is its key function:
// its vtables, D0s (traps: the class is abstract) and thunks are emitted here.
// Placeholder names: rename once the class is known.
//
// The class is declared in src/gflib3/Unk_23994d8.h.
#include <atomic>
#include <memory>

#include <nn/os.h>

#include "gflib3/Unk_23994d8.h"
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_5cf870.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"

namespace nn::os {
// The SDK imports the functions here call that nn/os.h doesn't declare.
Result CreateThread(ThreadType* thread,
                    ThreadFunction function,
                    void* argument,
                    void* stack,
                    size_t stackSize,
                    int priority,
                    int idealCore) noexcept;
void SetThreadName(ThreadType* thread, const char* name) noexcept;
}  // namespace nn::os

// 0x71005d0a40
Unk_23994d8::Unk_23994d8()
    : field_60(this),
      field_2e8(nullptr),
      field_2f0(0),
      field_2f8(false),
      field_2f9(true),
      field_2fa(false) {}

// 0x71005d0b10
Unk_23994d8::Unk_23994d8(u64 stackSize)
    : field_60(this),
      field_2e8(nullptr),
      field_2f0(0),
      field_2f8(false),
      field_2f9(true),
      field_2fa(false) {
    field_2f0 = stackSize;
    Unk_239a418_Allocator* allocator = field_8;
    field_2b8 = std::unique_ptr<u8, Unk_23f4660_Deleter>(
        static_cast<u8*>(allocator->vf2(stackSize, 0x1000)),
        Unk_23f4660_Deleter{allocator, stackSize, 0x1000});
}

// 0x71005d0c40, its thunks for +0x48 (0x71005d0cb0) and +0x58 (0x71005d0d30),
// its D0 (0x71005d0db0) and the D0's thunks (0x71005d0dc0, 0x71005d0dd0)
Unk_23994d8::~Unk_23994d8() {}

void Unk_5d0e50(void* object);

// 0x71005d0de0
void Unk_23994d8::vf2() {
    if (!field_2f9.load(std::memory_order_acquire))
        Unk_5d0e50(this);
    Unk_239a418_Allocator* allocator = field_8;
    u64 arg1 = field_10;
    u64 arg2 = field_18;
    u64 arg3 = field_20;
    this->~Unk_23994d8();
    allocator->vf3(arg1, arg2, arg3);
}

// 0x71005d0f40
bool Unk_5d0f40(const Unk_23994d8* self) {
    Unk_5cf910* tls = reinterpret_cast<Unk_5cf910*>(nn::os::GetTlsValue(Unk_2771620));
    return (tls != nullptr ? tls->field_88 : nullptr) == self;
}

// 0x71005d0e50
void Unk_5d0e50(void* object) {
    Unk_23994d8* self = static_cast<Unk_23994d8*>(object);
    if (!self->field_2f8.load(std::memory_order_acquire))
        self->vf9();
    nn::os::ThreadType* current = nn::os::GetCurrentThread();
    nn::os::ThreadType* expected = nullptr;
    while (!self->field_2e8.compare_exchange_strong(expected, current, std::memory_order_acquire)) {
        expected = nullptr;
        self->field_2dc.Wait();
    }
    if (!Unk_5d0f40(self) && !self->field_2f9.load(std::memory_order_acquire)) {
        nn::os::WaitThread(&self->field_f8);
        nn::os::DestroyThread(&self->field_f8);
        self->field_2f9.store(true, std::memory_order_release);
    }
    self->field_2e8.exchange(nullptr, std::memory_order_release);
    self->field_2dc.Signal();
}

void Unk_5d1030(void* object);

// 0x71005d0f90
void Unk_5d0f90(void* object, const void* name, s32 core, s32 priority) {
    Unk_23994d8* self = static_cast<Unk_23994d8*>(object);
    self->field_2f8.store(false, std::memory_order_release);
    self->field_2f9.store(false, std::memory_order_release);
    self->field_2fa.store(false, std::memory_order_release);
    if (core >= 0) {
        nn::os::CreateThread(&self->field_f8, Unk_5d1030, self, self->field_2b8.get(),
                             self->field_2f0, priority, core);
        nn::os::SetThreadCoreMask(&self->field_f8, core, 1ul << core);
    } else {
        nn::os::CreateThread(&self->field_f8, Unk_5d1030, self, self->field_2b8.get(),
                             self->field_2f0, priority);
    }
    nn::os::SetThreadName(&self->field_f8, static_cast<const char*>(name));
    nn::os::StartThread(&self->field_f8);
}

// 0x71005d1030: what the thread runs.
void Unk_5d1030(void* object) {
    Unk_23994d8* self = static_cast<Unk_23994d8*>(object);
    Unk_5cf920(reinterpret_cast<uintptr_t>(&self->field_60));
    do {
        self->vf8();
    } while (!self->field_2f8.load(std::memory_order_acquire));
    self->field_2fa.store(true, std::memory_order_release);
}

// 0x71005d1080
void Unk_23994d8::vf9() {
    field_2f8.store(true, std::memory_order_release);
}
