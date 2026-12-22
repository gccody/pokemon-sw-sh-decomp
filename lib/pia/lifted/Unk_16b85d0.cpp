// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_165c600;
struct Unk_16a8380;
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_16b85d0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    u64 field_58;
    u8 _60[0x8];
    u32 field_68;
    u32 field_6c;
    u32 field_70;
    u8 _74[0x47];
    u8 field_bb;
};
PKMN_OFFSET_ASSERT(Unk_16b85d0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16b85d0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16b85d0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16b85d0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16b85d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_16b85d0_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_16b85d0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_16b85d0_Self, field_bb, 0xbb);
struct Unk_16bd4a0_Self {
    u64 _0[0xb];
    u16 field_58;
    u8 _5a[0x2];
    u32 field_5c;
    u8 _60[0x8];
    void* field_68;
    void* field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_16bd4a0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16bd4a0_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_16bd4a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_16bd4a0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_16bd4a0_Self, field_78, 0x78);
struct Unk_16c1030_Self {
    u64 _0[0x5];
    void* field_28;
    void* field_30;
};
PKMN_OFFSET_ASSERT(Unk_16c1030_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_16c1030_Self, field_30, 0x30);
bool Unk_16c10f0(void*, u32);
void* Unk_16a8380_get(const Unk_16a8380*);
void Unk_16b86f0(void*);
void Unk_165c600_call(Unk_165c600*);
void Unk_16c1160(void*, u32);
void Unk_16b7e40(void*);
extern void* Unk_27fb2d8;
extern "C" void* memset(void*, int, unsigned long);
nn::pia::Unk_165e060 Unk_16c0e00(void*, void*, void*, u32, u64, bool, u64, void*);
void Unk_1653900(void*);

// 0x71016b85d0
u64 Unk_16b85d0(void* a0) {
    Unk_16b85d0_Self* self = static_cast<Unk_16b85d0_Self*>(a0);
    bool r0 = Unk_16c10f0(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), self->field_68);
    bool r1 = Unk_16c10f0(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), self->field_6c);
    bool r2 = Unk_16c10f0(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), self->field_70);
    u64 v0;
    const char* p0;
    if (!r0 && !r1 && !r2) {
        v0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b86f0));
        p0 = "ProcessJoinRequestJob::JoinSucceeded";
    } else {
        u64 l0;
        l0 = 0;
        Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l0));
        if (self->field_58 > l0 && self->field_bb == 0) {
            return 5;
        }
        Unk_16c1160(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), self->field_68);
        self->field_68 = 0;
        Unk_16c1160(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), self->field_6c);
        self->field_6c = 0;
        Unk_16c1160(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), self->field_70);
        self->field_70 = 0;
        self->field_58 = 0;
        v0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b7e40));
        p0 = "ProcessJoinRequestJob::InitialStep";
    }
    self->field_30 = v0;
    self->field_38 = 0;
    self->field_40 = p0;
    return 0;
}

// 0x71016bd4a0
void Unk_16bd4a0(void* a0) {
    Unk_16bd4a0_Self* self = static_cast<Unk_16bd4a0_Self*>(a0);
    self->field_5c = 0;
    memset(self->field_68, 0, static_cast<u64>(self->field_58) * static_cast<u64>(self->field_58));
    memset(self->field_70, 0, static_cast<u64>(self->field_58) << 2);
    u16 v0 = self->field_58;
    self->field_78 = 0;
}

// 0x71016c1030
nn::pia::Unk_165e060 Unk_16c1030(void* a0, u64 a1, void* a2, u64 a3, u8 a4, u64 a5, bool a6, u64 a7) {
    Unk_16c1030_Self* self = static_cast<Unk_16c1030_Self*>(a0);
    u32 l0;
    l0 = 0;
    nn::pia::Unk_165e060 l1 = Unk_16c0e00(self, reinterpret_cast<void*>(a1), a2, static_cast<u32>(a3), a5 & 0xffffffff, (a6 & 1) != 0, a7, &l0);
    if (l1.m_Value != 0) {
        return l1;
    }
    void* p0 = self->field_30;
    u32 v0 = l0;
    Unk_1653900(reinterpret_cast<u8*>(static_cast<Unk_Stride<0x28>*>(p0) + v0) + 0x8);
    static_cast<u8*>(self->field_28)[v0] = a4;
    return nn::pia::Unk_165e060Value<0>();
}
