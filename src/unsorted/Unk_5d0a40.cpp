// Scope: common
//
// gflib3's thread object (vtable 0x71023994d8): a reference-counted object
// (Unk_239a4c0) that owns an nn::os thread, its stack and the per-thread
// allocator stack the thread's TLS slot points to. Slot 8 (pure) is what the
// thread runs; slot 9 asks it to stop. Its destructor is its key function:
// its vtables, D0s (traps: the class is abstract) and thunks are emitted here.
// Placeholder names: rename once the class is known.
//
// This declares the class with every member the functions here use. The
// shared src/gflib3/Unk_23994d8.h declares what the derived classes' code
// needs of it, and isn't included: it gives the class 0x2e8 bytes, where
// these functions use it up to 0x2fb.
#include <atomic>
#include <memory>

#include <nn/os.h>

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

// What the thread's TLS slot points to (src/gflib3/Unk_5cf850.cpp): the
// allocator stack, then the object the thread belongs to.
struct Unk_5cf910 {
    Unk_2771620_Stack field_0;
    void* field_88;
    s32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_5cf910, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_5cf910, field_90, 0x90);
static_assert(sizeof(Unk_5cf910) == 0x98, "Unk_5cf910");

void Unk_5cf910_set(Unk_5cf910* self, void* value);

// The TLS object, initialised with its owner.
struct Unk_5d0a40_Tls : Unk_5cf910 {
    explicit Unk_5d0a40_Tls(void* owner) { Unk_5cf910_set(this, owner); }
};

// A light event, initialised unsignaled with clear mode 1.
class Unk_5d0a40_Event {
public:
    Unk_5d0a40_Event() { Unk_5cf8c0(&m_event, static_cast<nn::os::EventClearMode>(1), false); }
    ~Unk_5d0a40_Event() { Unk_5cf8d0(&m_event); }

    void Wait() { Unk_5cf8f0(&m_event); }
    void Signal() { Unk_5cf8e0(&m_event); }

private:
    nn::os::LightEventType m_event;
};

// The interface at +0x58 (vtable 0x7102399568): a type getter, then its
// destructor.
class Unk_2399568 {
public:
    virtual const Unk_239a418_Type* vf0();
    virtual ~Unk_2399568() {}
};

class Unk_23994d8 : public Unk_239a4c0, public Unk_2399568 {
public:
    Unk_23994d8();
    explicit Unk_23994d8(u64 stackSize);
    ~Unk_23994d8() override;
    void vf2() override;
    virtual const Unk_239a418_Type* vf5();
    virtual bool vf6();
    virtual void vf7();
    virtual void vf8() = 0;
    virtual void vf9();

    Unk_5d0a40_Tls field_60;
    nn::os::ThreadType field_f8;
    // The rest of the SDK's ThreadType (0x1c0 bytes, where nn/os.h declares
    // 0x1a8). Scalars, not bytes: the +0x58 thunk of the destructor finds
    // the primary `this` as the class before its own plus 0x2a8, and
    // addresses the stack's deleter from it only when that lands on a field
    // (through an array, clang folds them into the thunk's own `this`).
    u64 field_2a0;
    u64 field_2a8;
    u64 field_2b0;
    std::unique_ptr<u8, Unk_23f4660_Deleter> field_2b8;  // the thread's stack
    u32 field_2d8;
    Unk_5d0a40_Event field_2dc;
    std::atomic<nn::os::ThreadType*> field_2e8;  // the thread stopping it
    u64 field_2f0;                               // the stack's size
    std::atomic<bool> field_2f8;                 // asked to stop
    std::atomic<bool> field_2f9;                 // the thread is gone
    std::atomic<bool> field_2fa;                 // stopped as asked
};
static_assert(sizeof(Unk_23994d8) == 0x300, "Unk_23994d8");
PKMN_OFFSET_ASSERT(Unk_23994d8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_2dc, 0x2dc);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_2fa, 0x2fa);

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
