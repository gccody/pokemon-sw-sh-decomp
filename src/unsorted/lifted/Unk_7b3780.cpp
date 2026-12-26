// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7863b0_Accessor;
struct Unk_239a418_Type;
struct Unk_7b3780_Self_68_60_48;
struct Unk_7b3780_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7b3780_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7b3780_Self_68_60, field_48, 0x48);
struct Unk_7b3780_Self_68;
struct Unk_7b3780_Self {
    u64 _0[0xd];
    Unk_7b3780_Self_68* field_68;
    u8 _70[0x30];
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_7b3780_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b3780_Self, field_a0, 0xa0);
struct Unk_7b3780_Self_68 {
    u64 _0[0xc];
    Unk_7b3780_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b3780_Self_68, field_60, 0x60);
struct Unk_7b3780_Self_68_60_48 {
    u32 field_0;
    u8 _4[0x58];
    u32 field_5c;
};
PKMN_OFFSET_ASSERT(Unk_7b3780_Self_68_60_48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7b3780_Self_68_60_48, field_5c, 0x5c);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_7b3780_S0 {
    u64 _0[0x2];
};
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
u32 Unk_7a21c0(void*);
void Unk_7863b0(Unk_7863b0_Accessor*, u32);
u32 Unk_786420(const Unk_7863b0_Accessor*, u32);
void Unk_786410(Unk_7863b0_Accessor*);

struct Unk_7b3780_Item {
    explicit Unk_7b3780_Item(u32 number) {
        Unk_7863b0(reinterpret_cast<Unk_7863b0_Accessor*>(&field_0), number);
    }
    ~Unk_7b3780_Item() { Unk_786410(reinterpret_cast<Unk_7863b0_Accessor*>(&field_0)); }
    u32 Get(u32 which) const {
        return Unk_786420(reinterpret_cast<const Unk_7863b0_Accessor*>(&field_0), which);
    }
    Unk_7b3780_S0 field_0;
};

static inline Unk_7b3780_Self_68_60* Unk_7b3780_Of(Unk_7b3780_Self* self) {
    Unk_7b3780_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* type = p0->vf0();
    Unk_239a418_Type* kind = Unk_23a8358::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return p0;
}

// 0x71007b3780
bool Unk_7b3780(void* a0) {
    Unk_7b3780_Self* self = static_cast<Unk_7b3780_Self*>(a0);
    const u32 number = Unk_7a21c0(self->field_a0);
    Unk_7b3780_Item item(number);
    bool on = item.Get(15) != 0;
    on |= number == 0x2bf;
    switch (number) {
        case 0x4f2:
        case 0x439:
            on = false;
            break;
    }
    const u32 mode = Unk_7b3780_Of(self)->field_48->field_0;
    if ((mode == 1 || mode == 2) && (item.Get(18) == 4 || item.Get(18) == 5))
        on = true;
    if (Unk_7b3780_Of(self)->field_48->field_5c == 2)
        on = false;
    return on;
}
