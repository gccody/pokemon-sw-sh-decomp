#pragma once
// A lookup by type in what an Unk_27771c8 keeps: `Unk_59bee0<T>(owner, tag)`,
// one template, an instance per T (tools/findgen.py writes them,
// src/unsorted/finds). Under the owner's lock it looks through two vectors of
// objects (as their +0x48 interface), the one at +0x140 first, for the first
// whose type is T's or derived from it (the kind test of contents/common/
// cast.h), and returns it as a T, or null: cast from that interface, so T can
// be on gflib3's object or on Unk_23c1b18 (src/gflib3/Unk_5db1b0.h), which
// both have it as a base. The tag is only T: an empty object the callers pass
// by reference. Placeholder names: rename once the classes are known.
//
// Whether the kind test is inlined is clang's: it is with T's getter alone
// inline (the next one out of line), it isn't with two getters inline. With
// T's getter too big to inline (inlining three more of its own), the test is
// inlined and calls it: Unk_23e4ba0's (src/unsorted/Unk_cff770.cpp). The
// test reaches the object's +0x50 interface from the +0x48 one by reference,
// without a null test, as the original does.
#include <algorithm>
#include <atomic>
#include <vector>

#include <nn/os.h>
#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5cf870.h"

class Unk_27771c8;

// What the lookup reads of an Unk_27771c8: a lock (an owner thread taken with
// a compare-exchange, and a light event to wait on while another thread owns
// it, as Unk_2778770's in gflib3/Unk_65f110.h) and the two vectors.
struct Unk_27771c8_Objects {
    void Lock() {
        nn::os::ThreadType* self = nn::os::GetCurrentThread();
        nn::os::ThreadType* expected = nullptr;
        while (!m_owner.compare_exchange_strong(expected, self, std::memory_order_acquire)) {
            expected = nullptr;
            Unk_5cf8f0(&m_event);
        }
    }
    void Unlock() {
        m_owner.exchange(nullptr, std::memory_order_release);
        Unk_5cf8e0(&m_event);
    }

    u8 _0[0xe4];
    nn::os::LightEventType m_event;
    std::atomic<nn::os::ThreadType*> m_owner;
    u8 _f8[0x110 - 0xf8];
    std::vector<Unk_239a458*> field_110;
    u8 _128[0x140 - 0x128];
    std::vector<Unk_239a458*> field_140;
};
PKMN_OFFSET_ASSERT(Unk_27771c8_Objects, m_event, 0xe4);
PKMN_OFFSET_ASSERT(Unk_27771c8_Objects, m_owner, 0xf0);
PKMN_OFFSET_ASSERT(Unk_27771c8_Objects, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_27771c8_Objects, field_140, 0x140);
PKMN_SIZE_ASSERT(Unk_27771c8_Objects, 0x158);

template <class T>
struct Unk_59bee0_Tag {};

template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>&) {
    Unk_27771c8_Objects* objects = reinterpret_cast<Unk_27771c8_Objects*>(owner);
    auto isKind = [](Unk_239a458* object) {
        Unk_239a498& kind = static_cast<Unk_239a418&>(*object);
        return Unk_61a530<T>(&kind);
    };
    objects->Lock();
    auto it = std::find_if(objects->field_140.begin(), objects->field_140.end(), isKind);
    T* found = nullptr;
    if (it != objects->field_140.end()) {
        found = static_cast<T*>(*it);
    } else {
        it = std::find_if(objects->field_110.begin(), objects->field_110.end(), isKind);
        if (it != objects->field_110.end())
            found = static_cast<T*>(*it);
    }
    objects->Unlock();
    return found;
}
