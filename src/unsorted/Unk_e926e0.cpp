// Scope: common
#include <types.h>
struct Unk_24ba320_Data_0 {
    u64 _0[0x47];
    void* field_238;
};
PKMN_OFFSET_ASSERT(Unk_24ba320_Data_0, field_238, 0x238);
struct Unk_e926e0_Self_8;
struct Unk_e926e0_Self {
    void* field_0;
    Unk_e926e0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_e926e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e926e0_Self, field_8, 0x8);
struct Unk_e926e0_Self_8_238_10 {
    u64 _0[0x113];
    u8 field_898;
    u8 field_899;
    u8 field_89a;
    u8 field_89b;
    u8 _89c[0x2];
    u8 field_89e;
};
PKMN_OFFSET_ASSERT(Unk_e926e0_Self_8_238_10, field_898, 0x898);
PKMN_OFFSET_ASSERT(Unk_e926e0_Self_8_238_10, field_899, 0x899);
PKMN_OFFSET_ASSERT(Unk_e926e0_Self_8_238_10, field_89a, 0x89a);
PKMN_OFFSET_ASSERT(Unk_e926e0_Self_8_238_10, field_89b, 0x89b);
PKMN_OFFSET_ASSERT(Unk_e926e0_Self_8_238_10, field_89e, 0x89e);
struct Unk_e926e0_Self_8_78_238_10 {
    u32 _0[0x15];
    u16 field_54;
};
PKMN_OFFSET_ASSERT(Unk_e926e0_Self_8_78_238_10, field_54, 0x54);
struct Unk_e926e0_Self_8_238 {
    u64 _0[0x2];
    Unk_e926e0_Self_8_238_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_e926e0_Self_8_238, field_10, 0x10);
struct Unk_e926e0_Self_8_78_238 {
    u64 _0[0x2];
    Unk_e926e0_Self_8_78_238_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_e926e0_Self_8_78_238, field_10, 0x10);
struct Unk_e926e0_Self_8_78;
struct Unk_e926e0_Self_8 {
    u64 _0[0xf];
    Unk_e926e0_Self_8_78* field_78;
    u8 _80[0x1b8];
    Unk_e926e0_Self_8_238* field_238;
};
PKMN_OFFSET_ASSERT(Unk_e926e0_Self_8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_e926e0_Self_8, field_238, 0x238);
struct Unk_e926e0_Self_8_78 {
    u64 _0[0x47];
    Unk_e926e0_Self_8_78_238* field_238;
};
PKMN_OFFSET_ASSERT(Unk_e926e0_Self_8_78, field_238, 0x238);
void Unk_695fb0(u64, void*, bool, bool, u8, u8, u8);
void Unk_695ff0(void*, void*);
extern Unk_24ba320_Data_0* Unk_24ba320;

// 0x7100e926e0
void Unk_e926e0(void* a0) {
    Unk_e926e0_Self* self = static_cast<Unk_e926e0_Self*>(a0);
    void* p0 = self->field_0;
    Unk_e926e0_Self_8* p1 = self->field_8;
    Unk_e926e0_Self_8_78_238* p2 = p1->field_78->field_238;
    Unk_e926e0_Self_8_238* p3 = p1->field_238;
    Unk_24ba320_Data_0* p4 = Unk_24ba320;
    Unk_e926e0_Self_8_238_10* p5 = p3->field_10;
    u16 v0 = p2->field_10->field_54;
    Unk_695fb0(reinterpret_cast<u64>(p4->field_238), p0, v0 & (1ull << 0), v0 & (1ull << 1),
               p5->field_89b, p5->field_89a, p5->field_899);
    Unk_e926e0_Self_8_238_10* p6 = p3->field_10;
    if (p6->field_898 == 0) {
        return;
    }
    if (p6->field_89e != 5) {
        return;
    }
    Unk_695ff0(Unk_24ba320->field_238, self->field_0);
}
