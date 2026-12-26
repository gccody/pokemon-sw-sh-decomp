#pragma once
// The protocol client that hands the gatherings' models over (vtable
// 0x710244e278, 10 slots). It has no RTTI: the names are placeholders.
#include <nn/nex/InstanceTable.h>
#include <nn/nex/qList.h>
#include "Unk_15b2f20.h"

// 0x71015b19c0: adds a model, if there is none with its type name yet.
bool Unk_15b19c0(u64 self, Unk_244e308* gathering);

extern nn::nex::CriticalSection Unk_27f2660;
// The models.
extern nn::nex::qList<Unk_15b2f20*>* Unk_27f26f0 __attribute__((visibility("hidden")));

// The models' owner; it counts the clients that use them.
struct Unk_244e2d8_View {
    void* field_0;
    s32 field_8;

    // Counts one more client: how many there were before it.
    s32 Unk_AddClient();
    // Hands a model over; it goes if it isn't taken.
    void Unk_Register(Unk_244e308* const& gathering) {
        if (!Unk_15b19c0(reinterpret_cast<u64>(this), gathering)) {
            delete gathering;
        }
    }
};
PKMN_OFFSET_ASSERT(Unk_244e2d8_View, field_8, 0x8);
extern Unk_244e2d8_View Unk_27f2650;
extern void* Unk_27f2570;

// 0x71015b1780: adds the model of a gathering; false if it isn't taken.
bool Unk_15b1780(u64 self, Unk_244e308* gathering);

// The protocol clients' base (vtable 0x7102455dd8).
class Unk_2455dd8 {
public:
    // 0x710163a1b0: with the protocol's ID.
    explicit Unk_2455dd8(u32 protocolId);
    virtual ~Unk_2455dd8();

    u8 _8[0x18];
};
PKMN_SIZE_ASSERT(Unk_2455dd8, 0x20);

class Unk_244e278 : public Unk_2455dd8 {
public:
    Unk_244e278();
    ~Unk_244e278() override;

    // Hands a kind of gathering over; it goes if it isn't taken.
    void Unk_Register(Unk_244e308* const& gathering) {
        if (!Unk_15b1780(reinterpret_cast<u64>(this), gathering)) {
            delete gathering;
        }
    }

    u8 field_20[0x90];
    u8 field_b0[0x90];
};
PKMN_SIZE_ASSERT(Unk_244e278, 0x140);
PKMN_OFFSET_ASSERT(Unk_244e278, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_244e278, field_b0, 0xb0);
