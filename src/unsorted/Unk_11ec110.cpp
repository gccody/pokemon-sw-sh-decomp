// Scope: common
// Shows a texture on the plants of the model an object belongs to, and sets how they sway.
// Placeholder names: rename once the classes are known.
#include <vector>

#include <types.h>

#include "contents/common/cast.h"
#include "unsorted/Unk_611bd0.h"

struct Unk_27771d8 {
    static const Unk_239a418_Type* Unk_GetType();
};
// The type 0x71027771c8.
class Unk_27771c8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);

void* Unk_5fda10(void*, u32);
void Unk_61bfe0(void* part, void* name, void* value, u32 index);

struct Unk_11ec110_Part {
    u8 _0[0x38];
    u8 field_38;
    u8 _39[0x48 - 0x39];
};
PKMN_SIZE_ASSERT(Unk_11ec110_Part, 0x48);
struct Unk_11ec110_Values {
    u8 _0[0x50];
    std::vector<f32> field_50;
};
PKMN_OFFSET_ASSERT(Unk_11ec110_Values, field_50, 0x50);
struct Unk_239ca40 {
    u8 _0[0x320];
    std::vector<Unk_11ec110_Values> field_320;
    u8 _338[0x30];
    std::vector<Unk_11ec110_Part> field_368;
};
PKMN_OFFSET_ASSERT(Unk_239ca40, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_368, 0x368);
template <>
Unk_239ca40* Unk_59bee0<Unk_239ca40>(Unk_27771c8* owner, const Unk_59bee0_Tag<Unk_239ca40>& tag);

struct Unk_11ec110_Self {
    u8 _0[0x68];
    Unk_239a418_Handle* field_68;
    u8 _70[0xc];
    bool field_7c;
};
PKMN_OFFSET_ASSERT(Unk_11ec110_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11ec110_Self, field_7c, 0x7c);

// The callbacks, and the texture they're for.
struct Unk_11ec110_Source {
    void* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_11ec110_Source, field_8, 0x8);

inline Unk_27771c8* Unk_11ec110_Owner(const Unk_11ec110_Self* self) {
    if (self->field_68 == nullptr)
        return nullptr;
    return Unk_DynamicCast<Unk_27771c8>(reinterpret_cast<Unk_239a498*>(self->field_68->field_60));
}

// 0x71011ec110
void Unk_11ec110(void* a0, void* a1) {
    Unk_11ec110_Self* self = static_cast<Unk_11ec110_Self*>(a0);
    Unk_11ec110_Source* source = static_cast<Unk_11ec110_Source*>(a1);
    Unk_239ca40* model = Unk_59bee0(Unk_11ec110_Owner(self), Unk_59bee0_Tag<Unk_239ca40>());
    if (model == nullptr)
        return;
    Unk_611bd0_Record value(reinterpret_cast<const Unk_236d1d8&>(*source),
                            Unk_5cf0f0_Name(Unk_5cf0f0_String(
                                static_cast<const char*>(Unk_5fda10(source->field_8, 0)))));
    {
        Unk_5cf0f0_Name name(Unk_5cf0f0_String("plant01_area02"));
        for (Unk_11ec110_Part& part : model->field_368) {
            if (part.field_38 & 1)
                Unk_61bfe0(&part, &name, &value, 0);
        }
    }
    model->field_320.at(0).field_50.at(0) = 0.2f;
    model->field_320.at(0).field_50.at(1) = 0.5f;
    model->field_320.at(0).field_50.at(3) = 3.0f;
    model->field_320.at(0).field_50.at(4) = 2.0f;
    self->field_7c = true;
}
