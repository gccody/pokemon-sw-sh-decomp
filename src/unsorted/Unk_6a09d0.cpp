// Scope: common
#include <string.h>
#include <types.h>
struct Unk_6a2a30;
struct Unk_24ba160_Data_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_24ba160_Data_0, field_50, 0x50);
struct Unk_2778bf8_Data_0 {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_2778bf8_Data_0, field_80, 0x80);
struct Unk_2778c50_Data_28;
struct Unk_2778c50_Data {
    u64 field_0;
    u8 _8[0x20];
    Unk_2778c50_Data_28* field_28;
    u8 _30[0x18];
    u64 field_48;
    u64 field_50;
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2778c50_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_2778c50_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2778c50_Data, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2778c50_Data, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2778c50_Data, field_58, 0x58);
struct Unk_2778c50_Data_28 {
    virtual void vf0();
};
struct Unk_2778c80_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_2778c80_Data {
    Unk_2778c80_Data_0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_2778c80_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_2778c80_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2778c80_Data, field_10, 0x10);
void Unk_6ae4c0(void*);
void Unk_6a2a30_clearField50(Unk_6a2a30*);
void Unk_6a1bd0(void*);
void Unk_6cde20();
extern Unk_2778c50_Data Unk_2778c50 __attribute__((visibility("hidden")));
extern void* Unk_24ba170;
extern Unk_24ba160_Data_0* Unk_24ba160;
extern Unk_2778bf8_Data_0* Unk_2778bf8;
extern void* Unk_2778be8;
extern void* Unk_2778c18;
extern Unk_2778c80_Data Unk_2778c80 __attribute__((visibility("hidden")));

// 0x71006a09d0
void Unk_6a09d0() {
    if (Unk_2778c50.field_0 == 0) {
        return;
    }
    Unk_6ae4c0(Unk_24ba170);
    Unk_24ba160->field_50 = 0;
    Unk_2778bf8->field_80 = 0;
    Unk_6a2a30_clearField50(static_cast<Unk_6a2a30*>(Unk_2778be8));
    Unk_6a1bd0(Unk_2778c18);
    Unk_6cde20();
    Unk_2778c50_Data_28* p0 = Unk_2778c50.field_28;
    Unk_2778c50.field_0 = 0;
    memset(&Unk_2778c50.field_48, 0, 0x30);
    Unk_2778c50.field_28 = nullptr;
    if (p0 == nullptr) {
        return;
    }
    p0->vf0();
    Unk_2778c80.field_0->vf3(p0, Unk_2778c80.field_8, Unk_2778c80.field_10);
}
