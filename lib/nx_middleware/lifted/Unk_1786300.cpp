// Scope: common
#include <types.h>
struct Unk_178dd30_Info;
struct Unk_178e4c0;
struct Unk_178e500_Sampler;
struct Unk_1791080_Device;
struct Unk_17913a0_Sampler;
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_1786300_Self {
    u64 _0[0x7];
    void* field_38;
    void* field_40;
    void* field_48;
    void* field_50;
    u8 _58[0x44];
    u8 field_9c;
    u8 _9d[0x1];
    u16 field_9e;
};
PKMN_OFFSET_ASSERT(Unk_1786300_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1786300_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1786300_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1786300_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1786300_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_1786300_Self, field_9e, 0x9e);
struct Unk_1786300_S1 {
    u64 _0[0x2];
    u8 field_10;
    u8 _11[0xf];
};
PKMN_OFFSET_ASSERT(Unk_1786300_S1, field_10, 0x10);
struct Unk_1786300_S0 {
    u8 _0[0x2];
    u8 field_2[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1786300_S0, field_2, 0x2);
void Unk_178e4c0_set(Unk_178e4c0*);
void Unk_178e500(Unk_178e500_Sampler*, const Unk_1791080_Device*, const Unk_178dd30_Info&);
void Unk_17913a0(const Unk_17913a0_Sampler*, const char*);
extern u8 Unk_246ad08 __attribute__((visibility("hidden")));

// 0x7101786300
void Unk_1786300(void* a0, void* a1) {
    Unk_1786300_Self* self = static_cast<Unk_1786300_Self*>(a0);
    u8 v0 = self->field_9c;
    u64 v1 = 0;
    u64 v2 = 0x20;
    while (static_cast<u64>(v0) != v1) {
        void* p0 = static_cast<Unk_Stride<0x78>*>(self->field_38) + v1;
        void* p1 = static_cast<Unk_Stride<0x20>*>(self->field_40) + v1;
        Unk_178dd30_Info* q0 = static_cast<Unk_178dd30_Info*>(p1);
        Unk_178e4c0_set(static_cast<Unk_178e4c0*>(p0));
        Unk_178e500(static_cast<Unk_178e500_Sampler*>(p0), static_cast<const Unk_1791080_Device*>(a1), *q0);
        void* p2 = self->field_48;
        void* p3;
        if (p2 != nullptr) {
            p3 = reinterpret_cast<Unk_1786300_S0*>(*reinterpret_cast<u64*>(static_cast<u8*>(p2) + v2))->field_2;
        } else {
            p3 = nullptr;
        }
        Unk_17913a0(static_cast<const Unk_17913a0_Sampler*>(p0), static_cast<const char*>(p3));
        v1 = v1 + 1;
        v2 = v2 + 0x10;
    }
    u16 v3 = self->field_9e;
    if (static_cast<u64>(v3) == 0) {
        return;
    }
    u64 v4 = 0;
    do {
        void* p4 = self->field_50;
        u8 v5 = static_cast<Unk_1786300_S1*>(p4)[v4].field_10;
        if (static_cast<u64>(v5) >= 0x1c && *reinterpret_cast<u64*>(static_cast<u8*>(p4) + v4 * 0x20) == 0) {
            *reinterpret_cast<u64*>(static_cast<u8*>(p4) + v4 * 0x20) = reinterpret_cast<u64*>(&Unk_246ad08 - 0xe0)[v5];
        }
        v4 = v4 + 1;
    } while (static_cast<u64>(v3) != v4);
}
