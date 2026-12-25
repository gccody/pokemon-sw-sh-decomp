// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_165c600;
struct Unk_16a8340;
struct Unk_1749dc0;
struct Unk_174de60;
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_1655080;
struct Unk_16f1c50_Self_70;
struct Unk_16f1c50_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x20];
    Unk_1655080* field_68;
    Unk_16f1c50_Self_70* field_70;
    u8 field_78;
    u8 _79[0x7];
    u8 field_80[0x80];
    void* field_100;
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16f1c50_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16f1c50_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16f1c50_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16f1c50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_16f1c50_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_16f1c50_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_16f1c50_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_16f1c50_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_16f1c50_Self, field_108, 0x108);
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
};
struct Unk_16f1c50_Self_70 {
    u64 _0[0x7];
    u8 field_38;
};
PKMN_OFFSET_ASSERT(Unk_16f1c50_Self_70, field_38, 0x38);
struct Unk_27fb310_Data_0 {
    u32 _0[0x2d];
    s32 field_b4;
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27fb310_Data_0, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_27fb310_Data_0, field_b8, 0xb8);
struct Unk_174de60_Result {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_174de60_Result, field_8, 0x8);
bool Unk_1749dc0_check(const Unk_1749dc0*);
Unk_174de60_Result* Unk_174de60_get(const Unk_174de60*);
void Unk_165c600_call(Unk_165c600*);
void Unk_16c8ca0(void*, void*, nn::pia::Unk_165e060, u32);
void Unk_16c8540(void*, void*, u32, u32);
void Unk_169b890(void*);
nn::pia::Unk_165e060 Unk_16c8b60(void*, void*, void*, u32, bool, u8, void*);
void Unk_16f1eb0(void*);
u64* Unk_165c6b0();
struct Unk_16f1fa0_Self;
void Unk_16f1fa0(Unk_16f1fa0_Self*);
void Unk_16a8340_get(const Unk_16a8340*);
void Unk_16f2520(void*);
extern Unk_27fb310_Data_0* Unk_27fb310;
extern void* Unk_27fc2d8;
extern void* Unk_27fb2d8;

// 0x71016f1c50
u64 Unk_16f1c50(void* a0) {
    Unk_16f1c50_Self* self = static_cast<Unk_16f1c50_Self*>(a0);
    s32 v0 = Unk_27fb310->field_b4;
    s32 v2;
    if (self->field_78 != 0) {
        s32 v1;
        if (Unk_1749dc0_check(reinterpret_cast<const Unk_1749dc0*>(Unk_174de60_get(static_cast<const Unk_174de60*>(Unk_27fc2d8))->field_8))) {
            v1 = Unk_27fb310->field_b8 + v0;
        } else {
            v1 = v0;
        }
        if (Unk_1749dc0_check(reinterpret_cast<const Unk_1749dc0*>(self->field_80))) {
            v2 = Unk_27fb310->field_b8 + v1;
        } else {
            v2 = v1;
        }
    } else {
        v2 = v0;
    }
    void* l4;
    u64 l3;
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
        nn::pia::Unk_165e060 l1 = Unk_16c8b60(Unk_27fb310, self->field_80, self->field_108, self->field_78, false, self->field_70->field_38, &l2);
        if (l1.m_Value != 0) {
            return 5;
        }
        if (l2 != 0) {
            self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f1eb0));
            self->field_38 = 0;
            self->field_40 = "NexConnectStationJob::ResolveCurrentAddress";
            return 0;
        } else {
            if (self->field_78 != 0) {
                u64 v4 = *Unk_165c6b0();
                s64 v5 = static_cast<s64>(v2);
                l3 = 0;
                Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l3));
                self->field_100 = (reinterpret_cast<void*>(l3 + v4 * v5));
                self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f1fa0));
                self->field_38 = 0;
                self->field_40 = "NexConnectStationJob::WaitForNatTraversalCompleted";
                return 0;
            } else {
                if (self->field_70->field_38 != 0xfe) {
                    Unk_16a8340_get(static_cast<const Unk_16a8340*>(Unk_27fb2d8));
                }
                u64 v7 = *Unk_165c6b0() * 15000;
                l4 = nullptr;
                Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l4));
                self->field_100 = (reinterpret_cast<void*>(reinterpret_cast<u64>(l4) + v7));
                self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16f2520));
                self->field_38 = 0;
                self->field_40 = "NexConnectStationJob::WaitForNatTraversalStarted";
                return 0;
            }
        }
    }
}
