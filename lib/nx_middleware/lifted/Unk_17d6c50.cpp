// Scope: common
#include <types.h>
struct Unk_17d6c50_Self_0_418_18;
struct Unk_17d6c50_Self_0_418 {
    u64 _0[0x2];
    bool field_10;
    u8 _11[0x7];
    Unk_17d6c50_Self_0_418_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_17d6c50_Self_0_418, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17d6c50_Self_0_418, field_18, 0x18);
struct Unk_17d6c50_Self_0_a0;
struct Unk_17d6c50_Self_0_238;
struct Unk_17d6c50_Self_0 {
    u64 _0[0x14];
    Unk_17d6c50_Self_0_a0* field_a0;
    u8 _a8[0x190];
    Unk_17d6c50_Self_0_238* field_238;
    u8 _240[0x1d8];
    Unk_17d6c50_Self_0_418* field_418;
    u8 _420[0x408];
    u64 field_828;
    u64 field_830;
    u32 field_838;
};
PKMN_OFFSET_ASSERT(Unk_17d6c50_Self_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_17d6c50_Self_0, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_17d6c50_Self_0, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_17d6c50_Self_0, field_828, 0x828);
PKMN_OFFSET_ASSERT(Unk_17d6c50_Self_0, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_17d6c50_Self_0, field_838, 0x838);
struct Unk_17d6c50_Self_0_418_18 {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x10];
    Unk_17d6c50_Self_0_418_18* field_68;
    u8 _70[0x14];
    bool field_84;
};
PKMN_OFFSET_ASSERT(Unk_17d6c50_Self_0_418_18, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_17d6c50_Self_0_418_18, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_17d6c50_Self_0_418_18, field_84, 0x84);
struct Unk_27fdb20_Data_0 {
    u32 _0[0xb];
    u32 field_2c;
};
PKMN_OFFSET_ASSERT(Unk_27fdb20_Data_0, field_2c, 0x2c);
struct Unk_17d6c50_Self_0_828 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
};
struct Unk_17d6c50_Self_0_a0 {
    u8 _0[0x752];
    u8 field_752;
};
PKMN_OFFSET_ASSERT(Unk_17d6c50_Self_0_a0, field_752, 0x752);
struct Unk_17d6c50_Self_0_238_338 {
    u32 _0[0x5];
    f32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_17d6c50_Self_0_238_338, field_14, 0x14);
struct Unk_17d6c50_Self_0_238 {
    u64 _0[0x67];
    Unk_17d6c50_Self_0_238_338* field_338;
};
PKMN_OFFSET_ASSERT(Unk_17d6c50_Self_0_238, field_338, 0x338);
void Unk_17ccc40(u64, bool);
extern Unk_27fdb20_Data_0* Unk_27fdb20;

// 0x71017d6c50
void Unk_17d6c50(void* a0) {
    Unk_17d6c50_Self_0** self = static_cast<Unk_17d6c50_Self_0**>(a0);
    Unk_17d6c50_Self_0* p0 = *self;
    if (p0->field_a0->field_752 != 0) {
        return;
    }
    Unk_17d6c50_Self_0_418* p1 = p0->field_418;
    if (p1 == nullptr) {
        return;
    }
    p1->field_10 = false;
    Unk_17d6c50_Self_0* p2 = *self;
    Unk_17d6c50_Self_0_418_18* p3 = p1->field_18;
    if (p3 != nullptr) {
        Unk_27fdb20_Data_0* p4 = Unk_27fdb20;
        Unk_17d6c50_Self_0_418_18* p5 = p3;
        do {
            u64 v3 = (static_cast<u64>(static_cast<u32>(p2->field_238->field_338->field_14)) << 6) + 0xff & 0x7fffffff00;
            u64 v2 = p5->field_50;
            --p2->field_838;
            p2->field_830 -= v3;
            Unk_17ccc40(v2, true);
            p5->field_50 = 0;
            p5->field_84 = false;
            --p4->field_2c;
            Unk_17d6c50_Self_0_418_18* p6 = p5->field_68;
            p5 = p6;
        } while (p5 != nullptr);
        p1->field_18 = nullptr;
    }
    reinterpret_cast<Unk_17d6c50_Self_0_828*>(&(*self)->field_828)->vf3(p1);
    (*self)->field_418 = nullptr;
}
