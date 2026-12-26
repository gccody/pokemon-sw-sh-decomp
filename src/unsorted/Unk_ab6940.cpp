// Scope: common
// Which of the box app's five kinds of team the battle spot's object stands for, if any.
// Placeholder names: rename once the classes are known.
#include <types.h>
#include "contents/btl_spot/source/state/Unk_b2a070_Callable.h"
#include "gflib3/Unk_239a418.h"
class Unk_23c8808 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();  // 0x7100ab8fb0
};
struct Unk_abc650 {
    u8 _0[0x64];
    u32 field_64;
};
PKMN_OFFSET_ASSERT(Unk_abc650, field_64, 0x64);
u32 Unk_abc650_getField68(const Unk_abc650*);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_abcc70(const Unk_abc650*);
struct Unk_abb7d0;
u32 Unk_abb7d0_getField190c(const Unk_abb7d0*);
class Unk_23c8b68 : public Unk_23c8808 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23c8808::Unk_GetType());
        return &type;
    }
};

struct Unk_ab6940_Self {
    u8 _0[0x98];
    Unk_abc650* field_98;
};
PKMN_OFFSET_ASSERT(Unk_ab6940_Self, field_98, 0x98);

// A value that may be there.
struct Unk_ab6940_Kind {
    bool m_engaged;
    u32 m_value;
};

// 0x7100ab6940
Unk_ab6940_Kind Unk_ab6940(const Unk_ab6940_Self* self) {
    if (self->field_98->field_64 != 2)
        return {true, 4};
    switch (Unk_abc650_getField68(self->field_98)) {
        case 1:
        case 2:
            return {true, 0};
        case 3: {
            Unk_23c8b68* object = Unk_b2a070_As<Unk_23c8b68>(Unk_abcc70(self->field_98).Get());
            if (object != nullptr) {
                switch (Unk_abb7d0_getField190c(reinterpret_cast<const Unk_abb7d0*>(object))) {
                    case 1:
                        return {true, 2};
                    case 2:
                        return {true, 3};
                }
            }
            break;
        }
    }
    return {false, 0};
}
