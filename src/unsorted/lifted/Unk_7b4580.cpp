// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7863b0_Accessor;
struct Unk_786ca0;
struct Unk_239a418_Type;
struct Unk_7b4580_Self_68_60_48;
struct Unk_7b4580_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7b4580_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7b4580_Self_68_60, field_48, 0x48);
struct Unk_7b4580_Self_68_60_48 {
    u64 _0[0xc];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b4580_Self_68_60_48, field_60, 0x60);
struct Unk_7b4580_Self_68;
struct Unk_7b4580_Self {
    u64 _0[0xd];
    Unk_7b4580_Self_68* field_68;
    u8 _70[0x10];
    u32 field_80;
    u8 _84[0x4];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_7b4580_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b4580_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7b4580_Self, field_88, 0x88);
struct Unk_7b4580_Self_68 {
    u64 _0[0xc];
    Unk_7b4580_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b4580_Self_68, field_60, 0x60);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_7b4580_S0 {
    u64 _0[0x2];
};
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
u32 Unk_7a21c0(void*);
void Unk_7863b0(Unk_7863b0_Accessor*, u32);
s32 Unk_786420(const Unk_7863b0_Accessor*, u32);
void Unk_786410(Unk_7863b0_Accessor*);
bool Unk_7869b0(void*);
void Unk_79eb80(void*, u32);
u32 Unk_786ca0_get(const Unk_786ca0*);

struct Unk_7b4580_Item {
    explicit Unk_7b4580_Item(u32 number) {
        Unk_7863b0(reinterpret_cast<Unk_7863b0_Accessor*>(&field_0), number);
    }
    ~Unk_7b4580_Item() { Unk_786410(reinterpret_cast<Unk_7863b0_Accessor*>(&field_0)); }
    s32 Get(u32 which) const {
        return Unk_786420(reinterpret_cast<const Unk_7863b0_Accessor*>(&field_0), which);
    }
    Unk_7b4580_S0 field_0;
};

static inline bool Unk_7b4580_IsA(u32 number) {
    return number >= 0x4cf && number <= 0x4e3;
}

static inline bool Unk_7b4580_IsC(u32 number) {
    return (number >= 0x3af && number <= 0x3b2) || (number >= 0x274 && number <= 0x275);
}

static inline bool Unk_7b4580_IsD(u32 number) {
    Unk_7b4580_Item item(number);
    return Unk_7869b0(&item.field_0);
}

static inline u32 Unk_7b4580_Get(u32 number) {
    Unk_7b4580_Item item(number);
    return Unk_786ca0_get(reinterpret_cast<const Unk_786ca0*>(&item.field_0));
}

static inline bool Unk_7b4580_IsB(u32 number) {
    Unk_7b4580_Item item(number);
    if (item.Get(0x11) == 1 && item.Get(0x25) >= 1)
        return true;
    return false;
}

// 0x71007b4580
void Unk_7b4580(void* a0) {
    Unk_7b4580_Self* self = static_cast<Unk_7b4580_Self*>(a0);
    Unk_7b4580_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* type = p0->vf0();
    Unk_239a418_Type* kind = Unk_23a8358::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    const u32 mode = p0->field_48->field_60;
    const u32 number = Unk_7a21c0(self->field_88);
    switch (mode) {
        case 0:
            if (number == 0x285) {
                self->field_80 = 11;
                break;
            }
            if (Unk_7b4580_IsA(Unk_7a21c0(self->field_88))) {
                self->field_80 = 12;
                break;
            }
            if (Unk_7b4580_IsB(Unk_7a21c0(self->field_88))) {
                self->field_80 = 10;
                break;
            }
            if (Unk_7b4580_IsC(number)) {
                self->field_80 = 9;
                break;
            }
            if (Unk_7b4580_IsD(Unk_7a21c0(self->field_88))) {
                Unk_79eb80(self->field_88, 0);
                self->field_80 = 2;
                break;
            }
            if (Unk_7b4580_Get(number) != static_cast<u32>(-1)) {
                self->field_80 = 7;
                break;
            }
            if (number == 0x4fe) {
                self->field_80 = 15;
                break;
            }
            self->field_80 = 3;
            if ((number >= 0x2d && number <= 0x32) || number == 0x34 ||
                (number >= 0xa9 && number <= 0xae) || (number >= 0x235 && number <= 0x23a) ||
                (number >= 0x464 && number <= 0x469))
                self->field_80 = 4;
            break;
        case 1:
            self->field_80 = 6;
            break;
    }
}
