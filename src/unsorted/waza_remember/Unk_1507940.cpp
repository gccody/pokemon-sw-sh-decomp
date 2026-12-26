// Scope: common
//
// What the app where a Pokemon remembers moves does once it has loaded: the view gets its option
// bar, and the bar its choices. Placeholder names: rename once the classes are known.
#include "contents/common/app_start.h"

extern const Unk_5cfad0_Literal Unk_23f6100;
void Unk_1500ea0(void* a0, void* a1);
void Unk_1509f90(void* view);
void Unk_14d68a0(void* list);
void Unk_67d450(Unk_239a418* messages, u64* label, Unk_239a418* text);

// What Unk_e7eb10 returns a reference to: a reference of its own.
class Unk_e7eb10_Object : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_Object, field_60, 0x60);
Unk_239a418_Ref<Unk_e7eb10_Object> Unk_e7eb10(u64 owner, u32 id);

struct Unk_1507940_List {
    u8 _0[0x140];
    void* field_140;
};
PKMN_OFFSET_ASSERT(Unk_1507940_List, field_140, 0x140);
class Unk_2446c08 {
public:
    u8 _0[0x4c0];
    void* field_4c0;
    u8 _4c8[0x768 - 0x4c8];
    Unk_1507940_List* field_768;
};
PKMN_OFFSET_ASSERT(Unk_2446c08, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_2446c08, field_768, 0x768);
extern template Unk_2446c08* Unk_a7bb80_Views::Unk_a7bb80<Unk_2446c08>(const Unk_5cfaf0_Name& name);
extern template Unk_23f6118* Unk_a7bb80_Views::Unk_a7bb80<Unk_23f6118>(const Unk_5cfaf0_Name& name);

// The app's data (its constructor: src/unsorted/Unk_15081e0.cpp).
class Unk_2446950 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();  // 0x7101508500

    // Shows two choices by their names, and none in the other rows.
    void SetChoices(u64 first, u64 second) {
        field_c0 = true;
        u64 names[2] = {first, second};
        for (s32 i = 0; i < 7; ++i) {
            if (i < 2) {
                Unk_67d450(field_100.m_ptr, &names[i], field_c8[i]);
                field_88[i] = field_c8[i];
            } else {
                field_88[i] = nullptr;
            }
        }
    }

    u8 _60[0x28];
    Unk_239a418* field_88[7];
    bool field_c0;
    Unk_239a418* field_c8[7];
    Unk_239a418_Ref2<Unk_239a418> field_100;
};
PKMN_OFFSET_ASSERT(Unk_2446950, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2446950, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2446950, field_100, 0x100);

struct Unk_1507940_Bar {
    u8 _0[0x4c0];
    void* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_1507940_Bar, field_4c0, 0x4c0);

struct Unk_1507940_Views : Unk_a7bb80_Views {
    u8 _90[0xb0 - sizeof(Unk_a7bb80_Views)];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_1507940_Views, field_b0, 0xb0);

inline Unk_1507940_Views* Unk_ViewsOf(Unk_AppStart_App* app) {
    return reinterpret_cast<Unk_1507940_Views*>(app->field_548);
}

// 0x7101507940
void Unk_1507940(void* a0) {
    Unk_AppStart_App* self = static_cast<Unk_AppStart_App*>(a0);
    Unk_2446c08* view = Unk_ViewsOf(self)->Unk_a7bb80<Unk_2446c08>("WazaRemenberView");
    Unk_23f6118* bar = Unk_ViewsOf(self)->Unk_a7bb80<Unk_23f6118>(Unk_23f6100.Unk_5cfad0());
    if (view->field_4c0 && reinterpret_cast<Unk_1507940_Bar*>(bar)->field_4c0)
        Unk_1500ea0(view->field_4c0, reinterpret_cast<Unk_1507940_Bar*>(bar)->field_4c0);
    Unk_1509f90(view);
    Unk_14d68a0(view->field_768->field_140);
    Unk_2446950* data = Unk_AppData<Unk_2446950>(self);
    UNK_CHECK(data != nullptr);
    Unk_239a418_Ref<Unk_e7eb10_Object> found = Unk_e7eb10(Unk_ViewsOf(self)->field_b0, 0);
    Unk_239a418_Ref2<Unk_239a418> messages(found.m_ptr->field_60.m_ptr);
    data->field_100 = messages;
    data->SetChoices(0x1c021ca7ff251bf5, 0xe63f2240885ca3f9);
}
