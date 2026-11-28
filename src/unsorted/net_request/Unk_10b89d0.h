#pragma once
// What this unit's request steps (derived from Unk_240ce88,
// Unk_10b96e0.h) call: their target's slots 0 to 2, and the value slot 1
// fills in. Placeholder types: rename and move once the classes are known.
#include <types.h>

#include "unsorted/net_request/Unk_10b96e0.h"

// A value that may be missing: the flag comes first, the value after it (as
// src/unsorted/net_request/Unk_10b9980.cpp's).
template <class T>
class Unk_10b89d0_Optional {
public:
    Unk_10b89d0_Optional() : m_engaged(false) {}
    ~Unk_10b89d0_Optional() { Reset(); }

    void Reset() {
        if (m_engaged) {
            m_value.~T();
            m_engaged = false;
        }
    }

    bool m_engaged;
    union {
        T m_value;
    };
};

// The steps' target: slot 0 when it's done, slot 1 when it failed, slot 2
// when it's cancelled.
class Unk_10b89d0_Callable : public Unk_10b96e0_Callable {
public:
    // By value: each call has a slot of its own for it.
    virtual void vf1(Unk_10b89d0_Optional<u32> result);
    virtual void vf2();
};

// The managers the steps go through.
class Unk_2417bd8;
extern Unk_2417bd8* Unk_27e1870;
struct Unk_6a42c0;
extern Unk_6a42c0* Unk_2778bf8;
struct Unk_23a2590;
extern Unk_23a2590* Unk_2778be8;

// As lib/nex/include/nn/nex/Call.h declares it (src/ doesn't have NEX's
// headers): a call's result code.
struct Unk_15bbc10 {
    Unk_15bbc10(const u32& code);

    u32 m_code;
    const char* m_file;
    u32 m_line;
};
PKMN_SIZE_ASSERT(Unk_15bbc10, 0x18);
