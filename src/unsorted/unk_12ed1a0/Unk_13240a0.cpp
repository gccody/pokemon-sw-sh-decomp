// Scope: common
//
// The rental teams' "menu" state (vtable 0x7102430180): it asks what to do
// with a team.
#include "contents/common/framework.h"
#include "contents/common/views.h"

// The app's view (vtable 0x710242fb30: "ViewTop"): the menu's text, and its
// answers' by their index.
class Unk_242fb30 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }
};
Unk_239a418_Ref<Unk_239a418> Unk_131ef40(void* view);
Unk_239a418_Ref<Unk_239a418> Unk_131f110(u64 view, u32 index);
struct Unk_23f6218_Mode;
void Unk_eb7e40(Unk_23f6218_Mode* self, u32 mode);

u32 Unk_131f140(u64 view, u32 index);
u32 Unk_131e580(void* view);

// The app.
struct Unk_13193e0;
class Unk_242f8c8 : public Unk_23f4318 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
void Unk_13193e0_setField6c(Unk_13193e0* app, u32 value);
struct Unk_13198d0_Result {
    u64 field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
};
PKMN_OFFSET_ASSERT(Unk_13198d0_Result, field_8, 0x8);
Unk_13198d0_Result* Unk_13198d0(u64 app, u32 number);

// The web page it opens.
class Unk_2430240 : public Unk_239a418 {
public:
    u8 _60[0x108];
    void* field_168;
};
PKMN_OFFSET_ASSERT(Unk_2430240, field_168, 0x168);
Unk_2430240* Unk_1324cb0(void*, void* allocator);
void Unk_11013c0(void* page);
u64 Unk_11011d0(void* page, void* text, u32, u32);
void Unk_8dfa50(char* out, const void* rules);  // a reference by value
struct Unk_eb8ea0;
u32 Unk_eb8ea0_get(const Unk_eb8ea0* view);
void Unk_1324740(void* state, u32);

class Unk_2430170 : public Unk_23f43c8 {
public:
    ~Unk_2430170() override;
    void vf7() override;
    u32 vf8() override;

    Unk_242f8c8* Unk_GetApp() const {
        return Unk_DynamicCast<Unk_242f8c8>(Unk_HandleObject(field_68));
    }
    void Unk_SetNext(u32 next) {
        Unk_13193e0_setField6c(reinterpret_cast<Unk_13193e0*>(Unk_GetApp()), next);
    }

    Unk_242fb30* field_78;
    Unk_23f6218* field_80;
    Unk_239a418_Ref<Unk_2430240> field_88;
};
PKMN_OFFSET_ASSERT(Unk_2430170, field_88, 0x88);

// What makes the page: a word that isn't set.
struct Unk_1324400_Maker {
    void* field_0;
};
PKMN_SIZE_ASSERT(Unk_1324400_Maker, 0x8);
inline Unk_2430240* Unk_1324400_MakePage(void* allocator) {
    Unk_1324400_Maker maker;
    return Unk_1324cb0(&maker, allocator);
}
inline void Unk_1324400_GetAddress(char* out, Unk_239a418_Ref<Unk_239a418> rules) {
    Unk_8dfa50(out, &rules);
}

// 0x71013240a0
void Unk_2430170::vf7() {
    field_70 = Unk_d0c0_String("menu");
    field_78 = Unk_StateView<Unk_242fb30>(this, "ViewTop");
    UNK_CHECK(field_78 != nullptr);
    field_80 = Unk_StateViews(this)->Unk_a7bb80<Unk_23f6218>("SystemMessageView");
    UNK_CHECK(field_80 != nullptr);
    Unk_e806b0(field_80, true, true);
    Unk_ViewE807f0(field_80, false);
    Unk_eb8930_Params message;
    message.field_0 = Unk_131ef40(field_78).m_ptr;
    Unk_eb8ec0_Params choice;
    choice.field_0.field_0 = Unk_131f110(reinterpret_cast<u64>(field_78), 0).m_ptr;
    choice.field_0.field_8 = Unk_131f110(reinterpret_cast<u64>(field_78), 1).m_ptr;
    Unk_eb7e40(reinterpret_cast<Unk_23f6218_Mode*>(field_80), 5);
    field_80->vf17(message, choice);
}

// 0x7101324400
u32 Unk_2430170::vf8() {
    if (field_88.m_ptr != nullptr) {
        Unk_11013c0(field_88.m_ptr);
        if (field_88.m_ptr->field_168 != nullptr)
            return 0;
        Unk_SetNext(2);
        return 1;
    }
    if (!field_80->Unk_IsDoneEb8e80())
        return 0;
    const u32 answer = Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(field_80));
    switch (Unk_131f140(reinterpret_cast<u64>(field_78), answer)) {
        case 1:
            Unk_1324740(this, 0);
            return 1;
        case 2:
            Unk_SetNext(2);
            return 1;
        case 3:
            Unk_1324740(this, 1);
            return 1;
        case 4:
            Unk_SetNext(2);
            return 1;
        case 5: {
            const Unk_13198d0_Result* entry =
                Unk_13198d0(reinterpret_cast<u64>(Unk_GetApp()), Unk_131e580(field_78));
            char address[0x100] = {};
            Unk_1324400_GetAddress(address, entry->field_8);
            field_88 = Unk_239a418_Ref<Unk_2430240>(Unk_1324400_MakePage(field_8));
            Unk_11011d0(field_88.m_ptr, address, 0, 0);
            return 0;
        }
        case 6:
            Unk_SetNext(2);
            return 1;
        default:
            Unk_SetNext(2);
            return 1;
    }
}
