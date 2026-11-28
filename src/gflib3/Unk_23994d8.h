#pragma once
// gflib3's thread object (vtable 0x71023994d8, 0x300 bytes): a
// reference-counted object (Unk_239a4c0) with an interface of its own at
// +0x58 (vtable 0x7102399568), that owns an nn::os thread, its stack and the
// per-thread allocator stack the thread's TLS slot points to. Slot 8 (pure)
// is what the thread runs; slot 9 asks it to stop. Its constructors,
// destructor and functions are src/unsorted/Unk_5d0a40.cpp's; game classes
// derive from it and tail-call its destructor. Placeholder names: rename once
// the class is known.
#include <atomic>
#include <memory>

#include <nn/os.h>

#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_5cf870.h"
#include "unsorted/Unk_23f4660.h"
#include "unsorted/Unk_2771620.h"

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
