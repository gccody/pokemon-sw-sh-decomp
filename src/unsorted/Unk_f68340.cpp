// Scope: common
#include <types.h>
struct Unk_138a350_History;
struct Unk_138a350_Record;
struct Unk_f68340_Call_Return {
    u64 field_0;
    u64 field_8;
};
struct Unk_24ba4e0_Data_0_210_48 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_f68340_Call_Return vf2();
    virtual void vf3();
};
struct Unk_f68340_Self {
    u64 _0[0xc];
    u8 field_60;
    u8 _61[0x3];
    u32 field_64;
    u8 field_68;
    u8 _69[0x7];
    u64 field_70;
    u8 _78[0x60];
    u64 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_f68340_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f68340_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_f68340_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f68340_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f68340_Self, field_d8, 0xd8);
struct Unk_24ba4e0_Data_0_210;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x42];
    Unk_24ba4e0_Data_0_210* field_210;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_210, 0x210);
struct Unk_24ba4e0_Data_0_210 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_210, field_48, 0x48);
void Unk_f68410(void*);
bool Unk_138bf00(void*);
void Unk_138a350(Unk_138a350_History*, const Unk_138a350_Record*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100f68340
void Unk_f68340(void* a0) {
    Unk_f68340_Self* self = static_cast<Unk_f68340_Self*>(a0);
    Unk_f68410(self);
    if (self->field_60 == 0) {
        return;
    }
    if (self->field_68 == 0) {
        return;
    }
    Unk_24ba4e0_Data_0_210* p0 = Unk_24ba4e0->field_210;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_210_48*>(&p0->field_48)->vf2();
    }
    u32 v1 = self->field_64;
    void* p1 = &self->field_70;
    switch (v1) {
        case 1:
        case 2:
        case 3:
        case 4:
            Unk_138bf00(p1);
            break;
        case 0:
            self->field_70 = self->field_d8;
            break;
    }
    Unk_138a350(reinterpret_cast<Unk_138a350_History*>(p0),
                static_cast<const Unk_138a350_Record*>(p1));
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_210_48*>(&p0->field_48)->vf3();
}
