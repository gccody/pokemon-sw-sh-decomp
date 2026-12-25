// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_165c600;
struct Unk_1749fc0;
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_1655080;
struct Unk_16f28d0_Self_70;
struct Unk_16f28d0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x20];
    Unk_1655080* field_68;
    Unk_16f28d0_Self_70* field_70;
    u8 field_78;
    u8 _79[0x7];
    u8 field_80[0x80];
    void* field_100;
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16f28d0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16f28d0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16f28d0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16f28d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_16f28d0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_16f28d0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_16f28d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_16f28d0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_16f28d0_Self, field_108, 0x108);
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
};
struct Unk_16f28d0_Self_70 {
    u64 _0[0x7];
    u8 field_38;
};
PKMN_OFFSET_ASSERT(Unk_16f28d0_Self_70, field_38, 0x38);
void Unk_1749fc0_set(Unk_1749fc0*, bool);
void Unk_165c600_call(Unk_165c600*);
void Unk_16c8ca0(void*, void*, nn::pia::Unk_165e060, u32);
void Unk_16c8540(void*, void*, u32, u32);
void Unk_169b890(void*);
nn::pia::Unk_165e060 Unk_16c8b60(void*, void*, void*, u32, bool, u8, void*);
void Unk_16f1eb0(void*);
u64* Unk_165c6b0();
void Unk_16f2a90(void*);
extern void* Unk_27fb310;

// 0x71016f28d0
u64 Unk_16f28d0(void* a0) {
    Unk_16f28d0_Self* self = static_cast<Unk_16f28d0_Self*>(a0);
    Unk_1749fc0_set(reinterpret_cast<Unk_1749fc0*>(self->field_80), false);
    void* l3;
    u64 l0;
    l0 = 0;
    Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l0));
    if (l0 > reinterpret_cast<u64>(self->field_100)) {
        self->field_68->Unk_1655220(nn::pia::Unk_165e060Value<0x644a>());
        Unk_16c8ca0(Unk_27fb310, self->field_80, nn::pia::Unk_165e060Value<0x644a>(), self->field_78 == 0);
        Unk_16c8540(Unk_27fb310, self->field_80, 1, 1);
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_169b890));
        self->field_38 = 0;
        self->field_40 = "ConnectStationJob::ConnectionFailed";
        return 0;
    } else {
        u8 l2;
        nn::pia::Unk_165e060 l1 = Unk_16c8b60(Unk_27fb310, self->field_80, self->field_108, self->field_78, true, self->field_70->field_38, &l2);
        if (l1.m_Value != 0) {
            return 5;
        }
        if (l2 != 0) {
            self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f1eb0));
            self->field_38 = 0;
            self->field_40 = "NexConnectStationJob::ResolveCurrentAddress";
            return 0;
        } else {
            u64 v1 = *Unk_165c6b0() * 15000;
            l3 = nullptr;
            Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l3));
            self->field_100 = reinterpret_cast<void*>(reinterpret_cast<u64>(l3) + v1);
            self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f2a90));
            self->field_38 = 0;
            self->field_40 = "NexConnectStationJob::WaitForNatTraversalStartedByRelay";
            return 0;
        }
    }
}
