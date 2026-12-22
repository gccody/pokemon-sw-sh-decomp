// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_76d740;
struct Unk_2779000_Data {
    u8 _0[0xba8];
    void* field_ba8;
    u8 _bb0[0x78];
    void* field_c28;
};
PKMN_OFFSET_ASSERT(Unk_2779000_Data, field_ba8, 0xba8);
PKMN_OFFSET_ASSERT(Unk_2779000_Data, field_c28, 0xc28);
struct Unk_2779d40_Data_8;
struct Unk_2779d40_Data {
    u64 field_0;
    Unk_2779d40_Data_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_2779d40_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_2779d40_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2779d40_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2779d40_Data, field_18, 0x18);
struct Unk_2779d40_Data_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
void Unk_76c5e0(void*, u32);
extern Unk_2779000_Data Unk_2779000 __attribute__((visibility("hidden")));
void Unk_76ca20(void*, u32);
void Unk_76d740_getField112(const Unk_76d740*);
extern const u32 Unk_1b16120[] __attribute__((visibility("hidden")));
extern Unk_2779d40_Data Unk_2779d40;

// 0x710076bc80
void Unk_76bc80(u32 a0) {
    Unk_76c5e0(Unk_2779000.field_ba8, a0);
}

// 0x710076bcd0
void Unk_76bcd0(u16 a0) {
    Unk_76ca20(Unk_2779000.field_ba8, a0);
}

// 0x710076beb0
void Unk_76beb0() {
    Unk_76d740_getField112(static_cast<const Unk_76d740*>(Unk_2779000.field_c28));
}

// 0x710076bf00
u32 Unk_76bf00(u8 a0) {
    if (a0 <= 7) {
        u32 v0 = Unk_1b16120[a0];
        return v0;
    }
    return 0;
}

// 0x710076c010
bool Unk_76c010(u16 a0) {
    return a0 < 7;
}

// 0x710076c3f0
void Unk_76c3f0() {
    u64 v0 = Unk_2779d40.field_0;
    Unk_2779d40.field_0 = 0;
    if (v0 == 0) {
        return;
    }
    Unk_2779d40_Data_8* p0 = Unk_2779d40.field_8;
    p0->vf3(v0, Unk_2779d40.field_10, Unk_2779d40.field_18);
}
