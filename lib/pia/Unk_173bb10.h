#pragma once
// Scope: common
// Pia's packets on their way: a pool of them that two threads use as a ring.
#include <types.h>

// A packet that's being filled.
struct Unk_16aa1b0_Packet {
    u8 _0[0xd];
    u8 field_d;
    u16 field_e;
    u8 _10[0x5d8];
    u32 field_5e8;  // the space in use
    u8 field_5ec;   // the station: 0xfe all, 0xff some (field_5f0)
    u32 field_5f0;
    u8 _5f4[4];
    u8 field_5f8[0x29];  // the address
    u8 field_621;
    u8 field_622;
    u8 _623;
    bool field_624;
    u8 _625[0x33];
};
PKMN_SIZE_ASSERT(Unk_16aa1b0_Packet, 0x658);
PKMN_OFFSET_ASSERT(Unk_16aa1b0_Packet, field_5ec, 0x5ec);
PKMN_OFFSET_ASSERT(Unk_16aa1b0_Packet, field_621, 0x621);

// What a pool is told has happened.
struct Unk_173bb10_Event {
    explicit Unk_173bb10_Event(u64 event) {
        field_0 = event;
        field_8 = 0;
    }

    u64 field_0;
    u32 field_8;
};
void Unk_173bb30_update(u64, void*);

// The ring of the packets. Its ends are read each time they're used, even the
// one whose value nothing needs (`ldr wzr` in 0x71016aa1b0), and each store is
// made on its own (0x710173bb10): another thread moves them.
struct Unk_16aa1b0_Ring {
    // The packets, and how far their two users are.
    struct Pool {
        struct User {
            explicit User(Pool* pool) : m_Pool(pool), field_0(-1), field_4(-1), field_8(0) {}

            Pool* m_Pool;
            volatile s32 field_0;
            volatile s32 field_4;
            volatile s32 field_8;
        };

        Pool();
        Unk_16aa1b0_Packet* Unk_At(u32 i) const { return i < field_0 ? &field_8[static_cast<s32>(i)] : nullptr; }

        u32 field_0;
        Unk_16aa1b0_Packet* field_8;
        User field_10;
        User field_28;
        s32 field_40;
    };

    Pool* field_0;
    volatile s32 field_8;
    volatile s32 field_c;
    volatile s32 field_10;

    void Unk_173bb30(u64 event) {
        Unk_173bb10_Event e(event);
        Unk_173bb30_update(reinterpret_cast<u64>(field_0), &e);
    }
};

class Unk_16aa1b0_Iterator {
public:
    explicit Unk_16aa1b0_Iterator(const Unk_16aa1b0_Ring* ring)
        : m_Ring(ring), m_First(ring->field_8), m_Index(ring->field_8) {}
    bool Unk_IsEnd() const { return m_Index == m_Ring->field_c; }
    void Unk_Next() { m_Index = m_Index + 1 >= static_cast<s32>(m_Ring->field_0->field_0) ? 0 : m_Index + 1; }
    Unk_16aa1b0_Packet* Unk_Get() const { return m_Ring->field_0->Unk_At(m_Index); }

private:
    const Unk_16aa1b0_Ring* m_Ring;
    s32 m_First;
    s32 m_Index;
};
