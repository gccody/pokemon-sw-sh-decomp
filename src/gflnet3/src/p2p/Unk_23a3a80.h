#pragma once
// Scope: common
// The channels gflnet3 has registered (the singleton 0x7102778c08): it sends
// their messages, and hands them the ones that come in. Placeholder names:
// rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_LockHandle.h"
#include "gflnet3/src/p2p/Unk_23a3578.h"
#include "unsorted/Unk_23a2cd8.h"

// The block channel (session/block/Unk_6b6550.cpp).
class Unk_23a34b8 : public Unk_23a3578 {
public:
    static const Unk_239a418_Type* Unk_GetType();
    void vf8(const void* data, int size, u64 peer);
};
extern template Unk_239a418_Ref<Unk_23a34b8> Unk_Lock<Unk_23a34b8>(Unk_239a418_Handle*);

inline bool operator==(const Unk_239a418_Ref<Unk_23a34b8>& a,
                       const Unk_239a418_Ref<Unk_23a34b8>& b) {
    return a.m_ptr == b.m_ptr;
}

// A channel's weak reference.
class Unk_6be8b0_Target {
public:
    bool IsExpired() const { return m_handle.m_ptr == nullptr || m_handle.m_ptr->field_54 == 0; }
    Unk_239a418_Ref<Unk_23a34b8> Lock() const {
        if (m_handle.m_ptr == nullptr)
            return Unk_239a418_Ref<Unk_23a34b8>();
        return Unk_Lock<Unk_23a34b8>(m_handle.m_ptr);
    }
    bool operator==(const Unk_6be8b0_Target& other) const { return Lock() == other.Lock(); }

    Unk_239a418_Ref2<Unk_239a418_Handle> m_handle;
};
PKMN_SIZE_ASSERT(Unk_6be8b0_Target, 0x8);

struct Unk_23a3a80_Channel {
    Unk_6be8b0_Target field_0;
    u8 field_8;
    bool field_9;
};
PKMN_SIZE_ASSERT(Unk_23a3a80_Channel, 0x10);

// A message, with what it's for ahead of it.
struct Unk_23a3a80_Message {
    void Set(u16 id, u8 kind) {
        field_0 = id;
        field_2 = kind;
        field_3 = false;
    }

    u16 field_0;  // the channel's id
    u8 field_2;
    bool field_3;
    u8 field_4[0x24000 - 4];
};
PKMN_SIZE_ASSERT(Unk_23a3a80_Message, 0x24000);

extern bool Unk_2779000;

// The singletons' primary base (src/gflib3/families/Unk_7c20.cpp), and their
// interface at +0x48. This one notes that there was an instance.
class Unk_23a3a80_Base : public Unk_236d378 {
public:
    Unk_23a3a80_Base() { Unk_2779000 = true; }
    virtual ~Unk_23a3a80_Base() {}
    virtual void vf2();
    virtual void vf3();

    static void operator delete(void*) {}
};
class Unk_23a3a80_Interface {
public:
    virtual void vf2();
    virtual void vf3();
};

class Unk_23a3a80 : public Unk_23a3a80_Base, public Unk_23a3a80_Interface {
public:
    Unk_23a3a80();
    ~Unk_23a3a80() override;
    void vf2() override;
    void vf3() override;

    // Registers a channel, which sends its messages through this from then on.
    void Unk_6be940(const Unk_6be8b0_Target& channel, u8 transport, bool flag);
    // Sends a channel's message to one peer, or to every one.
    bool Unk_6bee80(u64 peer, u8* data, u32 size, u16 id, u8 transport);
    bool Unk_6bf240(u8* data, u32 size, u16 id, u8 transport);

    Unk_23a2cd8_List<Unk_23a3a80_Channel> field_50;
    u8 field_f0[0x24000];             // what's received
    Unk_23a3a80_Message field_240f0;  // what's sent
    u8 field_480f0;
};
PKMN_OFFSET_ASSERT(Unk_23a3a80, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23a3a80, field_f0, 0xf0);
