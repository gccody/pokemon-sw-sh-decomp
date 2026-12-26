// Scope: common
#include <types.h>

struct Unk_fcbff0_State {
    struct Unk_Entry {
        bool field_0;
        u8 _1[0x23];
    };
    u8 _0[0x54];
    u8 field_54;
    u8 _55[0x83];
    Unk_Entry field_d8[4];
};
PKMN_OFFSET_ASSERT(Unk_fcbff0_State, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_fcbff0_State, field_d8, 0xd8);
void Unk_fcebf0(void* a0, s32 a1, bool a2);

struct Unk_fcbff0_Self {
    u8 _0[0x70];
    Unk_fcbff0_State* field_70;
    u8 _78[0x30];
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_fcbff0_Self, field_a8, 0xa8);

// 0x7100fcbff0
void Unk_fcbff0(void* a0) {
    Unk_fcbff0_Self* self = static_cast<Unk_fcbff0_Self*>(a0);
    if (self->field_a8 == nullptr)
        return;
    const u32 count = self->field_70->field_54 == 2 ? 4 : 2;
    for (u32 i = 0; i < count; ++i)
        Unk_fcebf0(self->field_a8, i, self->field_70->field_d8[i].field_0);
}

struct Unk_fcc070_Self {
    u8 _0[0x10];
    Unk_fcbff0_State* field_10;
    u8 _18[0x30];
    void* field_48;
};
PKMN_OFFSET_ASSERT(Unk_fcc070_Self, field_48, 0x48);

// 0x7100fcc070
void Unk_fcc070(void* a0) {
    Unk_fcc070_Self* self = static_cast<Unk_fcc070_Self*>(a0);
    if (self->field_48 == nullptr)
        return;
    const u32 count = self->field_10->field_54 == 2 ? 4 : 2;
    for (u32 i = 0; i < count; ++i)
        Unk_fcebf0(self->field_48, i, self->field_10->field_d8[i].field_0);
}

struct Unk_fcee80;
struct Unk_fcec80;
struct Unk_fcfee0;
void Unk_fceac0(void* a0, bool a1);
void Unk_fd1c40(void* a0, const void* a1);
void Unk_fd2650(void* a0, const void* a1, u32 a2);
void Unk_fd1b70(void* a0, bool a1);
void Unk_fcfee0_set(const Unk_fcfee0* self);
void Unk_fcee80(void* self);
void Unk_fcec80_set(const Unk_fcec80* self);

struct Unk_fcb640_State {
    u8 _0[0x54];
    u8 field_54;
    u8 _55[0x83];
    Unk_fcbff0_State::Unk_Entry field_d8[4];
    u8 field_168[0x1c];
    u32 field_184;
    u8 _188[0x5];
    bool field_18d;
};
PKMN_OFFSET_ASSERT(Unk_fcb640_State, field_184, 0x184);
PKMN_OFFSET_ASSERT(Unk_fcb640_State, field_18d, 0x18d);

struct Unk_fcb640_Self {
    u8 _0[0x70];
    Unk_fcb640_State* field_70;
    u32 field_78;
    u8 _7c[0x1c];
    Unk_fcfee0* field_98;
    void* field_a0;
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_fcb640_Self, field_a8, 0xa8);

inline void Unk_fcb640_SetAll(Unk_fcb640_Self* self) {
    if (self->field_a8 == nullptr)
        return;
    const u32 count = self->field_70->field_54 == 2 ? 4 : 2;
    for (u32 i = 0; i < count; ++i)
        Unk_fcebf0(self->field_a8, i, self->field_70->field_d8[i].field_0);
}

// 0x7100fcb640
void Unk_fcb640(void* a0) {
    Unk_fcb640_Self* self = static_cast<Unk_fcb640_Self*>(a0);
    switch (self->field_78) {
        case 0:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 15:
        case 39:
        case 40:
        case 41:
        case 42:
            Unk_fceac0(self->field_a8, false);
            break;
        case 19:
        case 20:
        case 21:
        case 22:
        case 24:
        case 25:
        case 26:
            Unk_fd1c40(self->field_a0, reinterpret_cast<u8*>(self->field_70) + 0x148);
            Unk_fd2650(self->field_a0,
                       self->field_70->field_18d ? self->field_70->field_168 : nullptr,
                       self->field_70->field_184);
            Unk_fd1b70(self->field_a0, self->field_70->field_18d);
            break;
        case 27:
        case 28:
        case 29:
        case 30:
        case 31:
            Unk_fceac0(self->field_a8, false);
            Unk_fcb640_SetAll(self);
            break;
        case 43:
        case 44:
            Unk_fcfee0_set(self->field_98);
            break;
        case 32:
            Unk_fcee80(self->field_a8);
            // fallthrough
        case 33:
        case 34:
        case 35:
        case 36:
            Unk_fcec80_set(static_cast<const Unk_fcec80*>(self->field_a8));
            break;
    }
}

struct Unk_24034f8;
struct Unk_fd2880;
struct Unk_fd4730;
struct Unk_fd4390;
struct Unk_fd3e20;
struct Unk_e807f0;
void Unk_fccae0(void* self);
void Unk_fd0a10(void* self);
void Unk_fcf0e0(void* self);
void Unk_fd2fc0(Unk_24034f8* self);
void Unk_fd4730_call(Unk_fd4730* self);
void Unk_fd4390_call(Unk_fd4390* self, bool on);
void Unk_eb77f0(u64 self);
void Unk_fd2880_call(const Unk_fd2880* self);
void Unk_fce120(void* self, u32 a1);
void Unk_e807f0_call(Unk_e807f0* self, bool on);
void Unk_fd3e20_set(Unk_fd3e20* self);
class Unk_24039e0 {
public:
    virtual void vf0();
    void vf19();
};

struct Unk_fcb780_Button {
    u8 _0[0x58];
    bool field_58 : 1;
};
// A part that gets shown: its 20th virtual says so.
class Unk_fcb990_Part {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
};
struct Unk_fcb780_Self {
    u8 _0[0x78];
    u32 field_78;
    u32 field_7c;
    u8 _80[8];
    void* field_88;
    void* field_90;
    Unk_24039e0* field_98;
    void* field_a0;
    void* field_a8;
    void* field_b0;
    u8 _b8[8];
    Unk_fcb990_Part* field_c0;
    Unk_fd3e20* field_c8;
    u64 field_d0;
    Unk_fcb780_Button* field_d8;
};
PKMN_OFFSET_ASSERT(Unk_fcb780_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_fcb780_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_fcb780_Self, field_d8, 0xd8);

// Puts the parts away that the state doesn't use.
// 0x7100fcb780
void Unk_fcb780(void* a0) {
    Unk_fcb780_Self* self = static_cast<Unk_fcb780_Self*>(a0);
    switch (self->field_78) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 15:
        case 27:
        case 28:
        case 29:
        case 30:
        case 31:
        case 32:
        case 33:
        case 34:
        case 35:
        case 36:
        case 39:
        case 40:
        case 41:
        case 42:
            break;
        case 4:
            Unk_fccae0(self->field_88);
            Unk_fd0a10(self->field_90);
            self->field_98->vf19();
            Unk_fcf0e0(self->field_a8);
            Unk_fd2fc0(static_cast<Unk_24034f8*>(self->field_a0));
            Unk_fd4730_call(static_cast<Unk_fd4730*>(self->field_b0));
            if (self->field_d8->field_58)
                Unk_eb77f0(self->field_d0);
            return;
        default:
            Unk_fcf0e0(self->field_a8);
            break;
    }
    switch (self->field_78) {
        case 1:
        case 2:
        case 3:
        case 19:
        case 20:
        case 21:
        case 22:
        case 24:
        case 25:
        case 26:
            break;
        default:
            Unk_fd2fc0(static_cast<Unk_24034f8*>(self->field_a0));
            break;
    }
    switch (self->field_7c) {
        case 0:
        case 10:
        case 16:
        case 28:
        case 29:
        case 30:
        case 31:
        case 34:
        case 36:
            Unk_fd4390_call(static_cast<Unk_fd4390*>(self->field_b0), true);
            break;
    }
}

// Picks the parts that the state has in front and behind, and shows them.
// 0x7100fcb990
void Unk_fcb990(Unk_fcb780_Self* self) {
    self->field_c0 = nullptr;
    self->field_c8 = nullptr;
    switch (self->field_78) {
        case 32:
            Unk_fce120(self->field_a8, 1);
            break;
        case 19:
            Unk_fd2880_call(static_cast<const Unk_fd2880*>(self->field_a0));
            break;
    }
    switch (self->field_78) {
        case 0:
        case 8:
        case 10:
        case 16:
        case 21:
        case 27:
        case 28:
        case 32:
        case 34:
        case 35:
        case 38:
        case 40:
            self->field_c0 = static_cast<Unk_fcb990_Part*>(self->field_a8);
            break;
        case 19:
            self->field_c0 = static_cast<Unk_fcb990_Part*>(self->field_a0);
            break;
        case 1:
        case 2:
        case 3:
        case 5:
        case 6:
        case 7:
        case 9:
        case 11:
        case 12:
        case 13:
        case 15:
        case 17:
        case 18:
        case 20:
        case 22:
        case 24:
        case 25:
        case 26:
        case 29:
        case 30:
        case 31:
        case 33:
        case 36:
        case 39:
        case 41:
        case 42:
        case 43:
        case 44:
            self->field_c8 = static_cast<Unk_fd3e20*>(self->field_b0);
            break;
    }
    if (self->field_7c == 32)
        Unk_fce120(self->field_a8, 0);
    if (self->field_c0 != nullptr) {
        Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_c0), false);
        self->field_c0->vf20();
    }
    if (self->field_c8 != nullptr) {
        Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_c8), false);
        Unk_fd3e20_set(self->field_c8);
    }
}
