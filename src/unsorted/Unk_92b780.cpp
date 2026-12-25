// Scope: common
// Shows the choice made for a view: the one kept for it, or none when that one
// was made for another. Placeholder names.
#include <nn/os.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_7ee6b0;
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0* self);
u64 Unk_917ad0_get();
void Unk_9191b0(void* view, void* choice, bool none);

struct Unk_92b780_Choice {
    u32 field_0;  // what it was made for
    u8 field_4;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_92b780_Choice, 0x10);

struct Unk_92b780_Choices {
    const Unk_92b780_Choice& operator[](u8 index) const {
        if (index >= 2)
            nn::diag::detail::AbortImpl("", "", "", 0);
        return field_0[index];
    }

    Unk_92b780_Choice field_0[2];
};

class Unk_23bdd98 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x3f8];
    Unk_92b780_Choices field_458;
    u8 _478[0x240];
    Unk_7ee6b0* field_6b8;
    u8 field_6c0;
};
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_6c0, 0x6c0);

struct Unk_92b780_Holder {
    u8 _0[0x60];
    Unk_239a498* field_60;
};
PKMN_OFFSET_ASSERT(Unk_92b780_Holder, field_60, 0x60);

struct Unk_92b780_View {
    u8 _0[0x61d];
    u8 field_61d;
};
PKMN_OFFSET_ASSERT(Unk_92b780_View, field_61d, 0x61d);

struct Unk_92b780_Self {
    u8 _0[0x68];
    Unk_92b780_Holder* field_68;
    u8 _70[0x10];
    Unk_92b780_View* field_80;
};
PKMN_OFFSET_ASSERT(Unk_92b780_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_92b780_Self, field_80, 0x80);

static inline bool Unk_92b780_IsKind(const Unk_239a418_Type* type, const Unk_239a418_Type* wanted) {
    for (; type != nullptr; type = type->field_0) {
        if (type == wanted)
            return true;
    }
    return false;
}

// 0x710092b780
void Unk_92b780(void* a0) {
    Unk_92b780_Self* self = static_cast<Unk_92b780_Self*>(a0);
    Unk_23bdd98* owner;
    if (self->field_68 != nullptr) {
        Unk_239a498* object = self->field_68->field_60;
        if (object != nullptr) {
            const Unk_239a418_Type* type = object->vf_type();
            const Unk_239a418_Type* wanted = Unk_23bdd98::Unk_GetType();
            if (!Unk_92b780_IsKind(type, wanted))
                owner = nullptr;
            else  // the original doesn't test the interface again
                owner = &static_cast<Unk_23bdd98&>(*object);
        } else {
            owner = nullptr;
        }
    } else {
        owner = nullptr;
    }
    const Unk_92b780_Choice& choice = owner->field_458[owner->field_6c0];
    const u8 kind = Unk_7ee6b0_getField7d(owner->field_6b8);
    Unk_92b780_View* view = self->field_80;
    const u8 form = view->field_61d;
    if ((choice.field_0 == kind) & (choice.field_4 == form)) {
        Unk_9191b0(view, const_cast<u64*>(&choice.field_8), false);
    } else {
        u64 none = Unk_917ad0_get();
        Unk_9191b0(view, &none, true);
    }
}
