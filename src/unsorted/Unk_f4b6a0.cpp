// Scope: common
// Two views of game/live_tournament set a layout's three pictures, and the
// three choices of their list, to the picture their parts hold.
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_24450e8.h"
#include "unsorted/unk_14b14a0/Unk_2444570.h"

struct Unk_93c570_Find {
    Unk_239a418** field_0;
    u64 field_8;
};
struct Unk_14e3680_Value;

// Placeholders: the signatures are what the calls pass.
void Unk_93c570(Unk_239a418* root, Unk_93c570_Find* query, bool);
void Unk_67d450(Unk_239a418* object, u64* arg1, Unk_239a418* arg2);
void Unk_14e3670(u64 choices, u32 index, void* object);  // a reference by value
void Unk_14e3680(void*, u32, const Unk_14e3680_Value&, bool);
void Unk_14e38b0(void*);
void Unk_14e4040(void*, u32, u32, u32);

#define UNK_LOCAL __attribute__((visibility("hidden")))

// Data the two functions pass on.
extern u64 Unk_1f27820[3] UNK_LOCAL;
extern Unk_14e3680_Value Unk_1f27838 UNK_LOCAL;
extern u64 Unk_1f27888[3] UNK_LOCAL;
extern Unk_14e3680_Value Unk_1f278a0 UNK_LOCAL;

// What Unk_e7eb10 returns a reference to: a reference of its own.
class Unk_e7eb10_Object : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_Object, field_60, 0x60);
Unk_239a418_Ref<Unk_e7eb10_Object> Unk_e7eb10(u64 owner, u32 id);

struct Unk_f4b6a0_Owner {
    u8 _0[0xb0];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f4b6a0_Owner, field_b0, 0xb0);

class Unk_f4b6a0_Parts : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> Unk_Picture() const {
        return Unk_239a418_Ref<Unk_239a418>(field_2e8.m_ptr);
    }

    u8 _60[0x2e0 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_f4b6a0_Parts, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_f4b6a0_Parts, field_2e8, 0x2e8);

struct Unk_f4b6a0_View {
    Unk_239a418* Unk_Choices(u64 key) {
        if (field_4c0 == nullptr ||
            Unk_239a418_Ref<Unk_2444570>(field_4c0->field_58).m_ptr == nullptr)
            return nullptr;
        Unk_239a418_Ref<Unk_2444570> root(field_4c0->field_58);
        Unk_239a418* found = nullptr;
        Unk_93c570_Find query = {&found, key};
        Unk_93c570(root.m_ptr, &query, false);
        return found;
    }

    Unk_239a418_Ref<Unk_239a418> Unk_Layout() const {
        return Unk_e7eb10(field_60->field_b0, 0).m_ptr->field_60;
    }
    Unk_239a418_Ref<Unk_239a418> Unk_Picture() const {
        return Unk_239a418_Ref<Unk_f4b6a0_Parts>(field_2b0).m_ptr->Unk_Picture();
    }

    u8 _0[0x60];
    Unk_f4b6a0_Owner* field_60;
    u8 _68[0x2b0 - 0x68];
    Unk_239a418_Ref<Unk_f4b6a0_Parts> field_2b0;
    u8 _2b8[0x4c0 - 0x2b8];
    Unk_24450e8_Panes* field_4c0;
    u8 _4c8[0x5d0 - 0x4c8];
    bool field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_f4b6a0_View, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f4b6a0_View, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_f4b6a0_View, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_f4b6a0_View, field_5d0, 0x5d0);

// Gives a choice the picture.
inline void Unk_f4b6a0_SetChoice(Unk_239a418* choices,
                                 u32 index,
                                 Unk_239a418_Ref<Unk_239a418> object) {
    Unk_14e3670(reinterpret_cast<u64>(choices), index, &object);
}

// 0x7100f4b6a0
void Unk_f4b6a0(void* a0) {
    Unk_f4b6a0_View* self = static_cast<Unk_f4b6a0_View*>(a0);
    Unk_239a418* choices = self->Unk_Choices(0x18cd1891cbc1757a);
    {
        Unk_239a418_Ref<Unk_239a418> layout(self->Unk_Layout());
        Unk_239a418_Ref<Unk_239a418> picture(self->Unk_Picture());
        for (u32 i = 0; i < 3; i++) {
            Unk_67d450(layout.m_ptr, &Unk_1f27820[i], picture.m_ptr);
            Unk_f4b6a0_SetChoice(choices, i, Unk_239a418_Ref<Unk_239a418>(picture.m_ptr));
        }
    }
    Unk_14e38b0(choices);
    Unk_14e3680(choices, 2, Unk_1f27838, true);
    Unk_14e4040(choices, 3, 4, 3);
    self->field_5d0 = true;
}

// 0x7100f4ca60
void Unk_f4ca60(void* a0) {
    Unk_f4b6a0_View* self = static_cast<Unk_f4b6a0_View*>(a0);
    Unk_239a418* choices = self->Unk_Choices(0x18cd1891cbc1757a);
    {
        Unk_239a418_Ref<Unk_239a418> layout(self->Unk_Layout());
        Unk_239a418_Ref<Unk_239a418> picture(self->Unk_Picture());
        for (u32 i = 0; i < 3; i++) {
            Unk_67d450(layout.m_ptr, &Unk_1f27888[i], picture.m_ptr);
            Unk_f4b6a0_SetChoice(choices, i, Unk_239a418_Ref<Unk_239a418>(picture.m_ptr));
        }
    }
    Unk_14e38b0(choices);
    Unk_14e3680(choices, 2, Unk_1f278a0, true);
    Unk_14e4040(choices, 3, 4, 3);
    self->field_5d0 = true;
}
