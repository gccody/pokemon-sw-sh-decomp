// Scope: common
// The list of battle regulations (Unk_242fb30, the view "ViewTop"): a regulation is
// added as a row. Placeholder names: rename once the classes are known.
#include "contents/common/framework.h"
#include "contents/comp_organize/source/state/Unk_f498d0.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/unk_8bf520/Unk_8e0670.h"

class Unk_23a0e68;
// 0x71008e0840's reference (src/unsorted/unk_8bf520/Unk_8e0670.cpp).
template <class T>
class Unk_8e0670_Ref : public Unk_239a418_Ref<Unk_239a418> {
public:
    Unk_8e0670_Ref(const Unk_239a418_Ref<Unk_239a418>& other)
        : Unk_239a418_Ref<Unk_239a418>(other) {}
};

struct Unk_1f337c8_Entry {
    u64 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_1f337c8_Entry, 0x10);
extern Unk_1f337c8_Entry Unk_1f337c8[] __attribute__((visibility("hidden")));

u32 Unk_8dfba0(u64 regulation, u32 key);
bool Unk_8e0730(Unk_8e0670_Owner* regulation, u8 kind);
u8 Unk_8e0b00(Unk_8e0670_Owner* regulation);
u8 Unk_8e0ae0(Unk_8e0670_Owner* regulation);
bool Unk_8e0de0(Unk_8e0670_Owner* regulation);
void Unk_8e0840(Unk_8e0670_Owner* regulation,
                u8 kind,
                u8 language,
                Unk_8e0670_Ref<Unk_23a0e68> out);
u8 Unk_7c2280();
void Unk_67d450(Unk_239a418* object, u64* arg1, Unk_239a418* arg2);

// What the view's field_60 points at.
struct Unk_242fb30_Owner {
    u8 _0[0xb0];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_242fb30_Owner, field_b0, 0xb0);

struct Unk_1311c60;
struct Unk_14abe00_Parts;
extern u64 Unk_1f33858[] __attribute__((visibility("hidden")));
extern u64 Unk_24ba668;
void Unk_1311c60_call(Unk_1311c60* words, void* text, Unk_239a418& buffer);
void Unk_1315b90(void* words, u32 index, u32 value, u32 digits, u32, u32);
void Unk_14ac370(Unk_14abe00_Parts* parts, u64 key, u32 language);
void Unk_131dc00(void* view, u32, u64 text, u64 pane);
void Unk_131dd20(void* view, bool, bool);
bool Unk_105c390(u64);

struct Unk_242fb30_Row {
    u64 field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_239a418_Ref<Unk_239a418> field_10;
    u8 field_18;
    u8 field_19_0 : 4;
    u8 field_19_4 : 4;
    u8 field_1a;
    u8 field_1b;
    bool field_1c;
    bool field_1d;
    bool field_1e;
    s16 field_20;
    s16 field_22;
    bool field_24;
    bool field_25;
    u16 field_26;
    u16 field_28;
};
PKMN_SIZE_ASSERT(Unk_242fb30_Row, 0x30);
PKMN_OFFSET_ASSERT(Unk_242fb30_Row, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_242fb30_Row, field_28, 0x28);

// The view's window: the values it puts in a text and the text.
class Unk_242fb30_Window : public Unk_239a418 {
public:
    u8 _60[0x280];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_242fb30_Window, field_2e0, 0x2e0);

class Unk_242fb30 : public Unk_23f4660 {
public:
    Unk_239a418_Ref<Unk_242fb30_Window> Unk_GetWindow() const {
        return *reinterpret_cast<const Unk_239a418_Ref<Unk_242fb30_Window>*>(
            reinterpret_cast<const u8*>(this) + 0x2b0);
    }
    void Unk_SetNumber(u64 index, u16 number, bool flag) {
        field_5d8[index].field_26 = number;
        field_5d8[index].field_25 = flag;
    }
    void Unk_Set18(u64 index, u8 value) { field_5d8[index].field_18 = value; }
    void Unk_Set19_0(u64 index, u32 value) { field_5d8[index].field_19_0 = value; }
    void Unk_Set19_4(u64 index, u32 value) { field_5d8[index].field_19_4 = value; }
    void Unk_Set1a(u64 index, u8 value) { field_5d8[index].field_1a = value; }
    void Unk_Set1b(u64 index, u8 value) { field_5d8[index].field_1b = value; }
    void Unk_Set1c(u64 index, bool value) { field_5d8[index].field_1c = value; }
    void Unk_Set1d(u64 index, bool value) { field_5d8[index].field_1d = value; }
    void Unk_Set1e(u64 index, bool value) { field_5d8[index].field_1e = value; }
    void Unk_Set20(u64 index, s16 value) { field_5d8[index].field_20 = value; }
    void Unk_Set22(u64 index, s16 value) { field_5d8[index].field_22 = value; }
    void Unk_Set0(u64 index, u64 value) { field_5d8[index].field_0 = value; }
    void Unk_Set24(u64 index, bool value) { field_5d8[index].field_24 = value; }
    Unk_239a418_Ref<Unk_239a418>& Unk_Get8(u64 index) { return field_5d8[index].field_8; }
    Unk_239a418_Ref<Unk_239a418>& Unk_Get10(u64 index) { return field_5d8[index].field_10; }
    u8 Unk_Get19_0(u64 index) const { return field_5d8[index].field_19_0; }
    u8 Unk_Get19_4(u64 index) const { return field_5d8[index].field_19_4; }
    u8 Unk_Get1a(u64 index) const { return field_5d8[index].field_1a; }
    u8 Unk_Get1b(u64 index) const { return field_5d8[index].field_1b; }
    bool Unk_Get1c(u64 index) const { return field_5d8[index].field_1c; }
    bool Unk_Get1d(u64 index) const { return field_5d8[index].field_1d; }
    bool Unk_Get1e(u64 index) const { return field_5d8[index].field_1e; }
    s16 Unk_Get20(u64 index) const { return field_5d8[index].field_20; }
    s16 Unk_Get22(u64 index) const { return field_5d8[index].field_22; }
    bool Unk_Get24(u64 index) const { return field_5d8[index].field_24; }
    // What the rows are sorted by.
    void Unk_SetOrder(u64 index, u32 kind) {
        field_5d8[index].field_28 = field_5d8[index].field_18 << 12;
        if (!field_5d8[index].field_24)
            field_5d8[index].field_28 |= 0x100;
        field_5d8[index].field_28 |= kind;
    }

    u64 field_5d0;
    Unk_242fb30_Row field_5d8[100];
    u32 field_1898;
    u32 field_189c;
    u8 _18a0[0x20];
    bool field_18c0;
};
PKMN_OFFSET_ASSERT(Unk_242fb30, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_242fb30, field_1898, 0x1898);
PKMN_OFFSET_ASSERT(Unk_242fb30, field_18c0, 0x18c0);

// 0x710131e060
void Unk_131e060(Unk_242fb30* self,
                 u16 number,
                 const Unk_239a418_Ref<Unk_239a418>& rules,
                 bool flag) {
    auto Owner = [&] { return reinterpret_cast<Unk_8e0670_Owner*>(rules.m_ptr); };
    auto Number = [&](u32 key) { return Unk_8dfba0(reinterpret_cast<u64>(rules.m_ptr), key); };
    const u32 index = self->field_1898;
    self->Unk_SetNumber(index, number, flag);
    self->Unk_Set19_0(index, Number(2));
    self->Unk_Set19_4(index, Number(3));
    self->Unk_Set1a(index, Number(5));
    self->Unk_Set1b(index, Unk_8e0b00(Owner()));
    self->Unk_Set20(index, Number(6));
    self->Unk_Set18(index, Unk_8e0ae0(Owner()));
    self->Unk_Set1d(index, Unk_8e0730(Owner(), 1));
    self->Unk_Set1e(index, Unk_8e0730(Owner(), 2));
    self->Unk_Set22(index, Number(7));
    self->Unk_Set1c(index, Unk_8e0de0(Owner()));
    u32 kind = Number(10);
    if (kind == 0)
        kind = 1;
    if (kind < 10) {
        Unk_239a418_Ref<Unk_239a418> messages =
            Unk_e7eb10(reinterpret_cast<const Unk_242fb30_Owner*>(self->field_60)->field_b0, 0)
                .m_ptr->field_60;
        Unk_1f337c8_Entry& entry = Unk_1f337c8[kind - 1];
        Unk_67d450(messages.m_ptr, &entry.field_0, self->Unk_Get8(index).m_ptr);
        Unk_239a418* text = self->Unk_Get10(index).m_ptr;
        const u64 name = entry.field_0;
        Unk_67d450(messages.m_ptr, &entry.field_8, text);
        self->Unk_Set0(index, name);
        self->Unk_Set24(index, true);
    } else {
        const u8 language = Unk_7c2280();
        Unk_8e0840(Owner(), 0, language, self->Unk_Get8(index));
        Unk_8e0840(Owner(), 1, language, self->Unk_Get10(index));
        self->Unk_Set24(index, false);
    }
    self->Unk_SetOrder(index, kind);
    ++self->field_1898;
}

// 0x710131e8e0
void Unk_131e8e0(void* a0, u32 index, u64, u32) {
    Unk_242fb30* self = static_cast<Unk_242fb30*>(a0);
    Unk_239a418_Ref<Unk_239a418> messages =
        Unk_e7eb10(reinterpret_cast<const Unk_242fb30_Owner*>(self->field_60)->field_b0, 0)
            .m_ptr->field_60;
    Unk_239a418_Ref<Unk_242fb30_Window> window = self->Unk_GetWindow();
    const u64 row = index;
    Unk_239a418_Ref<Unk_239a418> words = window.m_ptr->field_2e0;
    self->field_189c = index;
    Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(words.m_ptr),
                     Unk_239a418_Ref2<Unk_239a418>(window.m_ptr->field_2e8.m_ptr).m_ptr,
                     *self->Unk_Get10(row).m_ptr);
    {
        u64 pane = 0x0394745edc478115;
        Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(window.m_ptr),
                    reinterpret_cast<u64>(&pane), 10);
    }
    const bool same = self->Unk_Get19_0(row) == self->Unk_Get19_4(row);
    Unk_1315b90(words.m_ptr, 0, self->Unk_Get19_0(row), 1, 0, 1);
    if (same) {
        Unk_131dc00(self, 0, 0x072620f6ba86df0b, 0x0390ef5edc44693f);
    } else {
        Unk_1315b90(words.m_ptr, 1, self->Unk_Get19_4(row), 1, 0, 1);
        Unk_131dc00(self, 0, 0x072626f6ba86e93d, 0x0390ef5edc44693f);
    }
    Unk_1315b90(words.m_ptr, 0, self->Unk_Get1a(row), 3, 0, 1);
    Unk_131dc00(self, 0, Unk_1f33858[self->Unk_Get1b(row)], 0x0390f15edc446ca5);
    if (self->Unk_Get1c(row))
        Unk_131dc00(self, 0, 0x07261af6ba86d4d9, 0x0390eb5edc446273);
    else
        Unk_131dc00(self, 0, 0x072623f6ba86e424, 0x0390eb5edc446273);
    if (self->Unk_Get1d(row))
        Unk_131dc00(self, 0, 0x07261af6ba86d4d9, 0x0390ed5edc4465d9);
    else
        Unk_131dc00(self, 0, 0x072623f6ba86e424, 0x0390ed5edc4465d9);
    if (self->Unk_Get1e(row))
        Unk_131dc00(self, 0, 0x07231cf6ba84a268, 0x0390f75edc4476d7);
    else
        Unk_131dc00(self, 0, 0x072619f6ba86d326, 0x0390f75edc4476d7);
    if (self->Unk_Get20(row) != 0) {
        Unk_1315b90(words.m_ptr, 0, self->Unk_Get20(row), 2, 0, 1);
        Unk_131dc00(self, 0, 0x07341af6ba931235, 0x0394715edc477bfc);
    } else {
        Unk_131dc00(self, 0, 0x073418f6ba930ecf, 0x0394715edc477bfc);
    }
    if (self->Unk_Get22(row) != 0) {
        Unk_1315b90(words.m_ptr, 0, self->Unk_Get22(row), 2, 0, 1);
        Unk_131dc00(self, 0, 0x073419f6ba931082, 0x0394735edc477f62);
    } else {
        Unk_131dc00(self, 0, 0x073418f6ba930ecf, 0x0394735edc477f62);
    }
    const bool on = !self->Unk_Get24(row) && Unk_105c390(Unk_24ba668);
    Unk_131dd20(self, self->field_18c0, on);
}
