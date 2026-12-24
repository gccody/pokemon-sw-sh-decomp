// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_27fc0a8_type;
namespace nn { namespace pia { namespace common { struct Unk_16580b0; } } }
namespace nn { namespace pia { namespace common { struct Unk_16580b0_node; } } }
namespace nn { namespace pia { namespace common { struct Unk_1734ed0; } } }
// Pia's pool: an element goes from the list of those in use to the free ones behind it.
struct Unk_1658120_Element {
    u64 node[2];
    u8 object[0x8];
};
struct Unk_1658120_Pool {
    u64 used[3];
    u64 free[2];
    u32 count;
    s32 offset;
};
template <typename Node, typename List>
inline void Unk_1658120_Free(List* list, u64 element) {
    Unk_1658120_Pool* pool = reinterpret_cast<Unk_1658120_Pool*>(list);
    list->Unk_1658120(reinterpret_cast<Node*>(element));
    reinterpret_cast<List*>(pool->free)->Unk_16580f0(reinterpret_cast<Node*>(pool->free), reinterpret_cast<Node*>(element + pool->offset));
}
template <typename T>
inline void Unk_SetStep(T* job, u64 function, const char* name) {
    job->field_30 = function;
    job->field_38 = 0;
    job->field_40 = name;
}
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x17];
    nn::pia::common::Unk_1734ed0* field_b8;
    u8 _c0[0x18];
    u32 field_d8;
    u8 _dc[0x7c];
    u32 field_158;
    u8 _15c[0xcc];
    u8 field_228[0x8];
    nn::pia::common::Unk_16580b0* field_230;
    u8 _238[0x8];
    u8 field_240[0x14];
    s32 field_254;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_254, 0x254);
struct nn::pia::common::Unk_1734ed0 {
    void Unk_1735840();
};
struct Unk_17259c0_Self {
    u64 _0[0x12];
    u32 field_90;
    u8 _94[0x8c];
    u64 field_120;
    u8 _128[0x8];
    u8 field_130;
};
PKMN_OFFSET_ASSERT(Unk_17259c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_17259c0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_17259c0_Self, field_130, 0x130);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_172e510_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    u8 field_58[0x51];
    bool field_a9;
    bool field_aa;
    u8 field_ab;
    u8 field_ac[0x40];
    u8 field_ec;
    u8 _ed[0x3];
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_172e510_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_172e510_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_172e510_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_172e510_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_172e510_Self, field_a9, 0xa9);
PKMN_OFFSET_ASSERT(Unk_172e510_Self, field_aa, 0xaa);
PKMN_OFFSET_ASSERT(Unk_172e510_Self, field_ab, 0xab);
PKMN_OFFSET_ASSERT(Unk_172e510_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_172e510_Self, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_172e510_Self, field_f0, 0xf0);
struct nn::pia::common::Unk_16580b0 {
    void Unk_1658120(nn::pia::common::Unk_16580b0_node*);
    void Unk_16580f0(nn::pia::common::Unk_16580b0_node*, nn::pia::common::Unk_16580b0_node*);
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x49];
    bool field_61;
    bool field_62;
    u8 field_63;
    u8 field_64[0x8];
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_61, 0x61);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_62, 0x62);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_63, 0x63);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_16580b0, field_64, 0x64);
struct Unk_172e510_S0 {
    u64 _0[0x8];
};
void Unk_172c670(Unk_27fc0a8_type*, u32, u32, nn::pia::Unk_165e060);
void Unk_172c830(void*, u32, u64);
s64* Unk_165c6b0();
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
extern Unk_27fa890_Data_0* Unk_27fa890;
extern u8 Unk_27fac38;
extern "C" void* memset(void*, int, unsigned long);
extern "C" int memcmp(const void*, const void*, unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_172e680(void*);

// 0x71017259c0
void Unk_17259c0(void* a0) {
    Unk_17259c0_Self* self = static_cast<Unk_17259c0_Self*>(a0);
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    u32 v0 = p0->field_d8;
    if (!(v0 >= 3 && v0 <= 7)) {
        Unk_172c670(reinterpret_cast<Unk_27fc0a8_type*>(p0), 2, 6, nn::pia::Unk_165e060Value<0x8c77>());
    } else {
        p0->field_158 = 8;
    }
    Unk_27fc0a8->field_b8->Unk_1735840();
    Unk_172c830(Unk_27fc0a8, 0x15, 0);
    u64 v1 = Unk_27fa890->field_30 - self->field_120;
    s64 v2 = *Unk_165c6b0();
    u32 v3 = self->field_90 - 6;
    u64 v4 = v3 < 3 ? 0x308 : 0x310;
    u64 v5 = v3 < 3 ? 0x305 : 0x30d;
    *reinterpret_cast<u32*>(&Unk_27fac38 + v4) = static_cast<u32>(static_cast<s64>(v1) / v2);
    (&Unk_27fac38)[v5] = self->field_130;
    self->field_90 = 0;
}

// 0x710172e510
u32 Unk_172e510(void* a0) {
    Unk_172e510_Self* self = static_cast<Unk_172e510_Self*>(a0);
    if (self->field_ec != 0) {
        return 1;
    }
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    nn::pia::common::Unk_16580b0* p1 = reinterpret_cast<nn::pia::common::Unk_16580b0*>(p0->field_228);
    nn::pia::common::Unk_16580b0* p2 = p0->field_230;
    if (p2 == p1) {
        return 5;
    }
    Unk_172e510_S0 l0;
    memset(&l0, 0, 0x40);
    void* p3 = &p2->field_10;
    bool v0;
    if (memcmp(reinterpret_cast<const void*>(&l0), reinterpret_cast<const void*>(p2->field_64), 0x40) != 0) {
        memcpy(self->field_58, static_cast<const void*>(p3), 0x51);
        memcpy(self->field_ac, reinterpret_cast<const void*>(p2->field_64), 0x40);
        self->field_a9 = p2->field_61;
        self->field_aa = p2->field_62;
        self->field_ab = p2->field_63;
        v0 = true;
    } else {
        v0 = false;
    }
    memset(p3, 0, 0x51);
    memset(p2->field_64, 0, 0x40);
    p2->field_61 = false;
    p2->field_62 = false;
    p2->field_63 = -1;
    Unk_27fc0a8_Data_0* p4 = Unk_27fc0a8;
    Unk_1658120_Free<nn::pia::common::Unk_16580b0_node>(reinterpret_cast<nn::pia::common::Unk_16580b0*>(p4->field_228), reinterpret_cast<u64>(p3) - 0x10);
    if (!v0) {
        return 5;
    }
    self->field_f0 = 0;
    Unk_SetStep(self, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_172e680)), "AddPlayHistoryJob::AddPlayHistory");
    return 7;
}
