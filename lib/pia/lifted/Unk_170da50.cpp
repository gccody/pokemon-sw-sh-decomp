// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16a8380;
struct Unk_170da50_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x48];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_170da50_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_170da50_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_170da50_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_170da50_Self, field_90, 0x90);
struct Unk_27fc0a8_Data_0 {
    u8 _0[0x162];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
struct Unk_1655080 {
    void Unk_1655110();
};
struct Unk_1712bc0_Self {
    u64 _0[0x24];
    u32 field_120;
    u8 _124[0x54];
    u8 field_178[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1712bc0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_1712bc0_Self, field_178, 0x178);
struct Unk_17145c0_S0 {
    u32 _0[0x7];
    u32 field_1c;
    u8 _20[0x170];
};
PKMN_OFFSET_ASSERT(Unk_17145c0_S0, field_1c, 0x1c);
struct Unk_17145c0_S1 {
    u32 _0[0x271];
    bool field_9c4;
};
PKMN_OFFSET_ASSERT(Unk_17145c0_S1, field_9c4, 0x9c4);
struct Unk_17145c0_Self {
    u64 _0[0x1a6];
    u32 field_d30;
};
PKMN_OFFSET_ASSERT(Unk_17145c0_Self, field_d30, 0xd30);
nn::pia::Unk_165e060 Unk_16e8890(void*, void*);
void Unk_170db30(void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
void Unk_16c1160(void*, u32);
void* Unk_16a8380_get(const Unk_16a8380*);
void Unk_1655290(Unk_1655080*);
void Unk_16b6d30(void*);
extern void* Unk_27fb2d8;

// 0x710170da50
nn::pia::Unk_165e060 Unk_170da50(void* a0, void* a1) {
    Unk_170da50_Self* self = static_cast<Unk_170da50_Self*>(a0);
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    void* p1 = reinterpret_cast<void**>(reinterpret_cast<u8*>(p0) + 0x168)[p0->field_162];
    self->field_90 = p1;
    if (p1 == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    nn::pia::Unk_165e060 l0 = Unk_16e8890(p1, a1);
    if (l0.m_Value != 0) {
        return l0;
    }
    self->field_38 = 0;
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170db30));
    self->field_40 = "NexMatchCommunityManagementJob::UpdateCommunity";
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101712bc0
void Unk_1712bc0(Unk_1712bc0_Self* a0) {
    u64 v0 = 0;
    do {
        if (*reinterpret_cast<u32*>(a0->field_178 + v0) != 0) {
            Unk_16c1160(Unk_16a8380_get(static_cast<const Unk_16a8380*>(Unk_27fb2d8)), *reinterpret_cast<u32*>(a0->field_178 + v0));
            *reinterpret_cast<u32*>(a0->field_178 + v0) = 0;
        }
        v0 = v0 + 4;
    } while (v0 != 0x80);
    Unk_1655080* p0 = reinterpret_cast<Unk_1655080*>(&a0->field_120);
    if (a0->field_120 == 1) {
        Unk_1655290(p0);
    }
    p0->Unk_1655110();
    Unk_16b6d30(a0);
}

// 0x71017145c0
nn::pia::Unk_165e060 Unk_17145c0(void* a0, u32 a1, u32 a2) {
    Unk_17145c0_Self* self = static_cast<Unk_17145c0_Self*>(a0);
    if (a1 >= 6) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (!(*reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0xd30) & 0x800000)) {
        reinterpret_cast<Unk_17145c0_S0*>(self)[a1].field_1c = a2;
        reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x97c)[a1] = 1;
        reinterpret_cast<Unk_17145c0_S1*>(reinterpret_cast<u8*>(self) + static_cast<u64>(a1))->field_9c4 = false;
        self->field_d30 |= 1 << a1 + 6;
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}
