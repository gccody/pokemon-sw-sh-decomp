// Scope: common
// Two steps of a screen on its chosen Pokemon: whether there is room for what
// it holds, and showing what it holds. Placeholder names.
#include "gflib3/Unk_239a418.h"

struct Unk_762940;
struct Unk_e807f0;
u16 Unk_762940_call(const Unk_762940*);
u16 Unk_7a21c0(void*);
void Unk_7a7b40(void*, u64, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_1313580(void*, u32, void*);
void Unk_1314fd0(void*, u32, u32);
class Unk_2432458;
bool Unk_1367890(Unk_2432458*, u16, u16);

extern const u32 Unk_1f0df50[];

struct Unk_7b0870_Game {
    u8 _0[0x1d8];
    Unk_239a418_Ref<Unk_239a418> field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_7b0870_Game, field_1d8, 0x1d8);
extern Unk_7b0870_Game* Unk_24ba4e0;

struct Unk_7b0870_List {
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
    virtual void* vf10(u32 index);
};

// Where the screen's owner is in its list.
struct Unk_7b0870_Place {
    u8 _0[0x10];
    Unk_7b0870_List* field_10;
    u8 _18[0x4];
    u32 field_1c;
    u8 _20[0xa];
    bool field_2a;
};
PKMN_OFFSET_ASSERT(Unk_7b0870_Place, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_7b0870_Place, field_2a, 0x2a);

class Unk_23a8358 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x38];
    Unk_7b0870_Place* field_98;
};
PKMN_OFFSET_ASSERT(Unk_23a8358, field_98, 0x98);

struct Unk_7b0870_Holder {
    u8 _0[0x60];
    Unk_239a498* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b0870_Holder, field_60, 0x60);

struct Unk_7b0870_View {
    u8 _0[0x5d8];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_7b0870_View, field_5d8, 0x5d8);

struct Unk_7b0870_Self {
    u8 _0[0x68];
    Unk_7b0870_Holder* field_68;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0xc];
    Unk_7b0870_View* field_88;
    u8 _90[0x8];
    bool field_98;
    bool field_99;
};
PKMN_OFFSET_ASSERT(Unk_7b0870_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_7b0870_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7b0870_Self, field_99, 0x99);

// The screen's owner: the original doesn't expect it to be of another class.
static inline Unk_23a8358& Unk_7b0870_Owner(Unk_7b0870_Self* self) {
    Unk_239a498* object = self->field_68->field_60;
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* wanted = Unk_23a8358::Unk_GetType();
    while (type != wanted)
        type = type->field_0;
    return static_cast<Unk_23a8358&>(*object);
}

static inline bool Unk_7b0870_Has(Unk_7b0870_Self* self, u8 count) {
    Unk_239a418_Ref<Unk_239a418> bag = Unk_24ba4e0->field_1d8;
    return Unk_1367890(reinterpret_cast<Unk_2432458*>(bag.m_ptr), Unk_7a21c0(self->field_88),
                       count);
}

// 0x71007b0870
void Unk_7b0870(void* a0) {
    Unk_7b0870_Self* self = static_cast<Unk_7b0870_Self*>(a0);
    const bool one = self->field_99;
    if (Unk_7b0870_Owner(self).field_98->field_2a) {
        self->field_98 = false;
        return;
    }
    if (Unk_7b0870_Has(self, one ? 1 : 2)) {
        self->field_98 = true;
        return;
    }
    self->field_98 = false;
}

// 0x71007b69d0
bool Unk_7b69d0(void* a0, bool a1) {
    Unk_7b0870_Self* self = static_cast<Unk_7b0870_Self*>(a0);
    Unk_23a8358& owner = Unk_7b0870_Owner(self);
    void* pokemon = owner.field_98->field_10->vf10(owner.field_98->field_1c);
    const u16 item = Unk_762940_call(static_cast<Unk_762940*>(pokemon));
    if (item == 0)
        return false;
    void* text = self->field_88->field_5d8;
    Unk_1313580(text, 0, pokemon);
    Unk_1314fd0(text, 1, Unk_1f0df50[item]);
    Unk_7a7b40(&owner, 0x2f90d9e06cb6ad25, a1);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_88), false);
    self->field_78 = 8;
    return true;
}
