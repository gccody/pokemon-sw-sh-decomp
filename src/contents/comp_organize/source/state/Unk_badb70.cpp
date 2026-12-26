// Scope: common
//
// The view that picks a competition's days and times (Unk_badb70_View): it fills its list
// (Unk_bb0bd0.h) with days, hours, times or numbers, and goes to the next step when one is chosen
// (0x7100baf090). Placeholder names: rename once the class is known.
#include <nn/time.h>

#include "contents/comp_organize/source/state/Unk_ba7ac0.h"
#include "contents/comp_organize/source/state/Unk_bb0bd0.h"

// Placeholders: the signatures are what the calls pass.
struct Unk_14eebd0;
struct Unk_14eebe0;
struct Unk_14f1840;
struct Unk_14f1850;
void* Unk_e84250(void*, void*);
void Unk_e80580(u64, bool, bool);
u32 Unk_14eebe0_get(const Unk_14eebe0*);
u32 Unk_14eebd0_get(const Unk_14eebd0*);
void Unk_14f1870(void*, void*);
void Unk_14e1a00(void*, bool);
void Unk_14f1840_set(Unk_14f1840*, u32, bool);
void Unk_14f1850_setField79c(Unk_14f1850*, u32);
struct Unk_24454f0_List;
void Unk_14edac0(Unk_24454f0_List*);
bool Unk_e83930(Unk_23f4760* self, const u64& key, f32 frame);
void Unk_baeb10(u64, u32);
void Unk_badb70(void*);
void Unk_bae780(void*);
void Unk_baed70(void*);
void Unk_baeef0(void*);
void Unk_bafe50(void*, void*);
namespace nn {
namespace time {
CalendarTime operator+(const CalendarTime&, const TimeSpan&) noexcept;
}
}  // namespace nn

inline void* Unk_Find(void* view, u64 key) {
    return Unk_e84250(view, &key);
}
class Unk_badb70_View : public Unk_23d3130 {
public:
    void* Unk_List() { return Unk_Find(&field_100, 0x970ffa262cc5f8b1); }
    void Unk_Say(u64 key) { Unk_bafe50(this, &key); }
    void Unk_Empty() {
        field_5e0.m_ptr->field_a0.erase(field_5e0.m_ptr->field_a0.begin(),
                                        field_5e0.m_ptr->field_a0.end());
    }

    Unk_239a418_Ref<Unk_23d3490> field_5e0;
    nn::time::CalendarTime field_5e8;
    nn::time::CalendarTime field_5f0;
    nn::time::CalendarTime field_5f8;
    Unk_23d3008_Callable field_600;
    Unk_23d3008_Callable field_680;
    Unk_23d3008_Callable field_700;
    Unk_23d3008_Callable field_780;
    u32 field_800;
    u32 field_804;
    u32 field_808;
    u32 field_80c;
    u32 field_810;
    u32 field_814;
    u32 field_818;
};
PKMN_OFFSET_ASSERT(Unk_badb70_View, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_badb70_View, field_818, 0x818);
inline void Unk_SetList(void* list, Unk_239a418_Ref<Unk_23d3490> entries) {
    Unk_14f1870(list, &entries);
}
template <class... A>
inline void Unk_Invoke(Unk_23d3008_Callable& callable, A... args) {
    reinterpret_cast<void (*)(void*, A*...)>(callable.field_0.field_0)(callable.field_20, &args...);
}

// 0x7100bad700
void Unk_bad700(void* a0, void* a1, void* a2, void* a3) {
    Unk_badb70_View* self = static_cast<Unk_badb70_View*>(a0);
    self->field_600 = *static_cast<const Unk_23d3008_Callable*>(a3);
    self->field_680 = *static_cast<const Unk_23d3008_Callable*>(a2);
    self->field_5e8 = *static_cast<const nn::time::CalendarTime*>(a1);
    self->field_800 = 0;
    self->field_80c = 0;
    self->field_5e8.field_4 = 0;
    self->field_5e8.field_5 = 0;
    self->field_5e8.field_6 = 0;
    Unk_e83930(&self->field_100, Unk_23d3240_Parts{}.Anime("switch"), 0.0f);
    self->field_818 = 2;
    Unk_e83930(&self->field_100, Unk_23d3240_Parts{}.Anime("pointer"), 0.0f);
    Unk_bae780(self);
    self->Unk_Say(0x5d225e75f73f5c83);
}

// 0x7100bad910
void Unk_bad910(void* a0, void* a1, void* a2, void* a3, void* a4) {
    Unk_badb70_View* self = static_cast<Unk_badb70_View*>(a0);
    self->field_818 = 1;
    self->field_600 = *static_cast<const Unk_23d3008_Callable*>(a4);
    self->field_700 = *static_cast<const Unk_23d3008_Callable*>(a3);
    Unk_23d3240_Parts parts{};
    Unk_e83930(&self->field_100, Unk_23d3240_Parts{}.Anime("switch"), 1.0f);
    self->Unk_ba7750(*static_cast<Unk_ba7540_Arg*>(a1), *static_cast<Unk_ba7540_Arg*>(a2));
    u64 pane = parts.Pane("T_co_date_00");
    u64 key = 0x55891d39e75e3606;
    self->Unk_ba7840(reinterpret_cast<u64>(&pane), &key);
    Unk_badb70(self);
}

// 0x7100badb70
void Unk_badb70(void* a0) {
    Unk_badb70_View* self = static_cast<Unk_badb70_View*>(a0);
    self->Unk_Empty();
    self->field_5e0.m_ptr->field_a0.Unk_bb16d0_Append(Unk_23d3490_Entry(4, 5, 0, 0));
    self->field_5e0.m_ptr->field_a0.Unk_bb16d0_Append(Unk_23d3490_Entry(4, 10, 0, 0));
    self->field_5e0.m_ptr->field_a0.Unk_bb16d0_Append(Unk_23d3490_Entry(4, 15, 0, 0));
    self->field_5e0.m_ptr->field_a0.Unk_bb16d0_Append(Unk_23d3490_Entry(4, 20, 0, 0));
    self->field_5e0.m_ptr->field_a0.Unk_bb16d0_Append(Unk_23d3490_Entry(4, 25, 0, 0));
    void* list = self->Unk_List();
    Unk_SetList(list, self->field_5e0);
    Unk_14e1a00(list, true);
    Unk_14f1840_set(static_cast<Unk_14f1840*>(list), 0, false);
    Unk_14f1850_setField79c(static_cast<Unk_14f1850*>(list), 0);
    Unk_14edac0(reinterpret_cast<Unk_24454f0_List*>(list));
}

// 0x7100badfe0
void Unk_badfe0(void* a0) {
    Unk_badb70_View* self = static_cast<Unk_badb70_View*>(a0);
    self->Unk_Empty();
    self->field_5e0.m_ptr->field_a0.Unk_bb16d0_Append(Unk_23d3490_Entry(3, 0, 5, 15));
    self->field_5e0.m_ptr->field_a0.Unk_bb16d0_Append(Unk_23d3490_Entry(3, 0, 7, 15));
    self->field_5e0.m_ptr->field_a0.Unk_bb16d0_Append(Unk_23d3490_Entry(3, 0, 10, 30));
    self->field_5e0.m_ptr->field_a0.Unk_bb16d0_Append(Unk_23d3490_Entry(3, 0, 5, 0));
    self->field_5e0.m_ptr->field_a0.Unk_bb16d0_Append(Unk_23d3490_Entry(3, 0, 7, 0));
    self->field_5e0.m_ptr->field_a0.Unk_bb16d0_Append(Unk_23d3490_Entry(3, 0, 10, 0));
    self->field_5e0.m_ptr->field_a0.Unk_bb16d0_Append(Unk_23d3490_Entry(3, 0, 0, 15));
    self->field_5e0.m_ptr->field_a0.Unk_bb16d0_Append(Unk_23d3490_Entry(3, 0, 0, 30));
    void* list = self->Unk_List();
    Unk_SetList(list, self->field_5e0);
    Unk_14e1a00(list, true);
    Unk_14f1840_set(static_cast<Unk_14f1840*>(list), 0, false);
    Unk_14f1850_setField79c(static_cast<Unk_14f1850*>(list), 0);
    Unk_14edac0(reinterpret_cast<Unk_24454f0_List*>(list));
}

// 0x7100bae780
void Unk_bae780(void* a0) {
    Unk_badb70_View* self = static_cast<Unk_badb70_View*>(a0);
    self->Unk_Empty();
    for (s32 i = 1; i <= 10; ++i) {
        nn::time::CalendarTime time = self->field_5e8 + nn::TimeSpan{i * 86400000000000};
        self->field_5e0.m_ptr->field_a0.Unk_bb16d0_Append(Unk_23d3490_Entry(0, time, 0, 0, 0));
    }
    void* list = self->Unk_List();
    Unk_SetList(list, self->field_5e0);
    Unk_14e1a00(list, true);
    void* list2 = self->Unk_List();
    Unk_14f1850_setField79c(static_cast<Unk_14f1850*>(list2), self->field_800);
    Unk_14f1840_set(static_cast<Unk_14f1840*>(list2), self->field_80c, false);
    Unk_14edac0(reinterpret_cast<Unk_24454f0_List*>(list));
    Unk_baeb10(reinterpret_cast<u64>(self), self->field_80c + self->field_800);
}

// 0x7100baf090
void Unk_baf090(u64 a0, u32 a1) {
    Unk_badb70_View* self = reinterpret_cast<Unk_badb70_View*>(a0);
    switch (self->field_818) {
        case 1:
            if (self->field_700.field_0.field_0)
                Unk_Invoke(self->field_700, self->field_5e0.m_ptr->field_a0[a1].field_c);
            break;
        case 2: {
            self->field_5f0 = self->field_5e0.m_ptr->field_a0[a1].field_4;
            void* list = self->Unk_List();
            self->field_800 = Unk_14eebe0_get(static_cast<const Unk_14eebe0*>(list));
            self->field_80c = Unk_14eebd0_get(static_cast<const Unk_14eebd0*>(list));
            self->field_804 = 0;
            self->field_810 = 0;
            self->field_818 = 3;
            Unk_baed70(self);
            Unk_e83930(&self->field_100, Unk_23d3240_Parts{}.Anime("pointer"), 1.0f);
            self->Unk_Say(0x5d226375f73f6502);
            Unk_e80580(a0, 1, true);
            self->Unk_ba7290(true);
            break;
        }
        case 3: {
            self->field_5f0 = self->field_5e0.m_ptr->field_a0[a1].field_4;
            void* list = self->Unk_List();
            self->field_804 = Unk_14eebe0_get(static_cast<const Unk_14eebe0*>(list));
            self->field_810 = Unk_14eebd0_get(static_cast<const Unk_14eebd0*>(list));
            self->field_818 = 4;
            Unk_baeef0(self);
            Unk_e83930(&self->field_100, Unk_23d3240_Parts{}.Anime("pointer"), 2.0f);
            self->Unk_Say(0x5d226475f73f66b5);
            Unk_e80580(a0, 1, true);
            self->Unk_ba7290(true);
            break;
        }
        case 4:
            self->field_5f8 = self->field_5e0.m_ptr->field_a0[a1].field_4;
            Unk_Invoke(self->field_680, self->field_5f0, self->field_5f8);
            break;
        case 5: {
            const Unk_23d3490_Entry& entry = self->field_5e0.m_ptr->field_a0[a1];
            Unk_Invoke(self->field_780, entry.field_10, entry.field_14);
            break;
        }
    }
}
