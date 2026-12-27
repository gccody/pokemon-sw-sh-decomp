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
    u16 field_20;
    u16 field_22;
    bool field_24;
    bool field_25;
    u16 field_26;
    u16 field_28;
};
PKMN_SIZE_ASSERT(Unk_242fb30_Row, 0x30);
PKMN_OFFSET_ASSERT(Unk_242fb30_Row, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_242fb30_Row, field_28, 0x28);

class Unk_242fb30 : public Unk_23f4660 {
public:
    void Unk_SetNumber(u32 index, u16 number, bool flag) {
        field_5d8[index].field_26 = number;
        field_5d8[index].field_25 = flag;
    }
    void Unk_Set18(u32 index, u8 value) { field_5d8[index].field_18 = value; }
    void Unk_Set19_0(u32 index, u32 value) { field_5d8[index].field_19_0 = value; }
    void Unk_Set19_4(u32 index, u32 value) { field_5d8[index].field_19_4 = value; }
    void Unk_Set1a(u32 index, u8 value) { field_5d8[index].field_1a = value; }
    void Unk_Set1b(u32 index, u8 value) { field_5d8[index].field_1b = value; }
    void Unk_Set1c(u32 index, bool value) { field_5d8[index].field_1c = value; }
    void Unk_Set1d(u32 index, bool value) { field_5d8[index].field_1d = value; }
    void Unk_Set1e(u32 index, bool value) { field_5d8[index].field_1e = value; }
    void Unk_Set20(u32 index, u16 value) { field_5d8[index].field_20 = value; }
    void Unk_Set22(u32 index, u16 value) { field_5d8[index].field_22 = value; }
    void Unk_Set0(u32 index, u64 value) { field_5d8[index].field_0 = value; }
    void Unk_Set24(u32 index, bool value) { field_5d8[index].field_24 = value; }
    Unk_239a418_Ref<Unk_239a418>& Unk_Get8(u32 index) { return field_5d8[index].field_8; }
    Unk_239a418_Ref<Unk_239a418>& Unk_Get10(u32 index) { return field_5d8[index].field_10; }
    // What the rows are sorted by.
    void Unk_SetOrder(u32 index, u32 kind) {
        field_5d8[index].field_28 = field_5d8[index].field_18 << 12;
        if (!field_5d8[index].field_24)
            field_5d8[index].field_28 |= 0x100;
        field_5d8[index].field_28 |= kind;
    }

    u64 field_5d0;
    Unk_242fb30_Row field_5d8[100];
    u32 field_1898;
};
PKMN_OFFSET_ASSERT(Unk_242fb30, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_242fb30, field_1898, 0x1898);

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
