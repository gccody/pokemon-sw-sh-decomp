#pragma once
// The system the global 0x71027d92e8 holds (vtable 0x710240b028): it makes gflnet3's sync ping
// (Unk_23a3db8), keeps the list of what that receives, and hands each message on. Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_New.h"
#include "gflnet3/src/p2p/sync/ping/Unk_23a3ec0.h"
#include "gflnet3/src/p2p/sync/ping/Unk_6c2a10.h"
#include "unsorted/net_request/Unk_104b850.h"

// The singletons' interface at +0x48 (src/gflib3/families/Unk_7c20.cpp).
class Unk_7c20_Interface {
public:
    virtual void vf2();
    virtual void vf3();
};

// The primary base: its constructor sets a flag of the system.
extern bool Unk_27e377e;
class Unk_240b028_Base : public Unk_236d378 {
public:
    Unk_240b028_Base() { Unk_27e377e = true; }
};

// What's handed the messages of tag 1.
class Unk_240b028_Listener : public Unk_239a418 {
public:
    virtual void vf6();
    virtual void vf7(const Unk_240b0a8& message);
};

// The sync ping's id (Unk_23a3db8::field_58).
struct __attribute__((packed)) Unk_240b028_Id {
    u16 field_0;
};
PKMN_SIZE_ASSERT(Unk_240b028_Id, 0x2);

// A value that may be there. It's overwritten as bytes and made with its constructor: clang
// doesn't merge the two stores (as in src/unsorted/Unk_10fd870.cpp).
template <class T>
class Unk_240b028_Optional {
public:
    Unk_240b028_Optional() : m_has(false) {}
    ~Unk_240b028_Optional() {
        if (m_has)
            m_has = false;
    }
    Unk_240b028_Optional& operator=(const T& value) {
        if (m_has) {
            __builtin_memcpy(static_cast<void*>(&m_value), &value, sizeof(T));
        } else {
            ::new (&m_value) T(value);
            m_has = true;
        }
        return *this;
    }

    bool m_has;
    union {
        T m_value;
    };
};

class Unk_240b028 : public Unk_240b028_Base, public Unk_7c20_Interface {
public:
    Unk_240b028();
    ~Unk_240b028() override;
    void vf2() override;
    void vf3() override;

    void Unk_10495b0();
    void Unk_10496c0();
    void Unk_10499c0();

    // Hands the list to what fills it.
    void Unk_ShareList();

    // What's sent: the second, if there is one.
    Unk_239a418_Ref<Unk_239a418> field_50;
    Unk_239a418_Ref<Unk_239a418> field_58;
    Unk_239a4c0_Ref<Unk_23a3ec0> field_60;
    Unk_239a418_Ref<Unk_240b028_Listener> field_68;
    bool field_70;                       // whether an id with a higher second part came
    bool field_71;                       // whether something came in the last 60 seconds
    Unk_240b028_Optional<s64> field_78;  // when something came last
};
PKMN_OFFSET_ASSERT(Unk_240b028, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_240b028, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_240b028, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_240b028, field_78, 0x78);
PKMN_SIZE_ASSERT(Unk_240b028, 0x88);
