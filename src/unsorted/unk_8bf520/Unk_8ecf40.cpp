// Scope: common
// The battle's status view: what it collects of each Pokemon. Placeholder
// names: rename once the class is known.
#include "unsorted/unk_8bf520/Unk_8edc30.h"

struct Unk_7ee6b0;
struct Unk_7f2350;
struct Unk_7f2360;
struct Unk_8017b0;
struct Unk_8017e0;
struct Unk_7ee6b0_Field;
bool Unk_7ffe20(const Unk_7ee6b0_Field*, u32);
u32 Unk_800170(const Unk_7ee6b0_Field*, u32);
u32 Unk_8001d0(const Unk_7ee6b0_Field*, u32);
bool Unk_7f05a0(const Unk_7ee6b0*, u32);
bool Unk_7ef2b0_call(void*);
bool Unk_7f2350_check(const Unk_7f2350*);
u32 Unk_7f2360_getField2b0(const Unk_7f2360*);
u8 Unk_7f0ba0(const Unk_7ee6b0*, u32);
bool Unk_8017b0_getField10(const Unk_8017b0*);
u8* Unk_8017e0_getField14Ptr(Unk_8017e0*);
const u8* Unk_8edd80_get();
u32 Unk_8edd90();
bool Unk_8ed1c0(void*, void*, u32);
void Unk_8ed490(void*, void*);
bool Unk_8ed7b0(void*, void*, void*);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
u32 Unk_7ef6a0(const Unk_7ee6b0*);
struct alignas(16) Unk_8ecf40_Array {
    u8 _0[0x40];
    void* field_40;
    u64 field_48;
    u64 field_50;
    u64 _58;
    void clear() { field_48 = 0; }
    bool empty() const { return field_48 == 0; }
};
struct Unk_8ecf40_Item {
    u8 _0[0x40];
    Unk_8ecf40_Array field_40;
    u32 field_a0[7];
    bool field_bc;
    void Unk_Clear() {
        field_40.clear();
        field_a0[6] = 6;
        field_a0[5] = 6;
        field_a0[4] = 6;
        field_a0[3] = 6;
        field_a0[2] = 6;
        field_a0[1] = 6;
        field_a0[0] = 6;
        field_bc = false;
    }
    bool Unk_Any() const {
        for (u32 i = 0; i < 7; i++)
            if (field_a0[i] != 6)
                return true;
        return false;
    }
};
PKMN_SIZE_ASSERT(Unk_8ecf40_Item, 0xc0);
PKMN_OFFSET_ASSERT(Unk_8ecf40_Item, field_a0, 0xa0);
struct Unk_8ecf40_Self {
    u8 _0[0x58];
    Unk_8ecf40_Item* field_58;
    u8 _60[0x18];
    bool field_78[7];
};
PKMN_OFFSET_ASSERT(Unk_8ecf40_Self, field_78, 0x78);
// Collects the rows of the Pokemon at a place, its seven stages (6 is none),
// and whether there's anything to show.
// 0x71008ecf40
void Unk_8ecf40(Unk_8ecf40_Self* self, void* battle_, u32 index) {
    Unk_23b9048* battle = static_cast<Unk_23b9048*>(battle_);
    const Unk_8edc30_In* rows = reinterpret_cast<const Unk_8edc30_In*>(Unk_8edd80_get());
    const u32 count = Unk_8edd90();
    Unk_8ecf40_Item& item = self->field_58[index];
    Unk_8edc30_Self query;
    item.Unk_Clear();
    bool& flag = self->field_78[index];
    flag = false;
    bool ok = Unk_8ed1c0(&query, battle, index);
    if (!ok) {
        self->field_58[index].field_bc = false;
        return;
    }
    self->field_58[index].field_bc = true;
    for (u32 i = 0; i < count; i++) {
        Unk_8edc30_Out out;
        if (Unk_8ed7b0(&out, &query, const_cast<Unk_8edc30_In*>(&rows[i])))
            Unk_8ed490(&item.field_40, &out);
    }
    Unk_7ee6b0* poke = battle->vf253(index);
    if (poke == nullptr || Unk_7ef2b0_call(poke))
        return;
    Unk_8ecf40_Item& shown = self->field_58[index];
    shown.field_a0[0] = Unk_7eef50(poke, 1);
    shown.field_a0[1] = Unk_7eef50(poke, 2);
    shown.field_a0[2] = Unk_7eef50(poke, 3);
    shown.field_a0[3] = Unk_7eef50(poke, 4);
    shown.field_a0[4] = Unk_7eef50(poke, 5);
    shown.field_a0[5] = Unk_7eef50(poke, 6);
    shown.field_a0[6] = Unk_7eef50(poke, 7);

    bool any = shown.Unk_Any();
    bool some = !item.field_40.empty();
    bool other = Unk_7ef6a0(poke) != 0;
    flag = any | some | other;
}

bool Unk_8edb20(void*, void*, void*);
inline void Unk_Set(Unk_8edc30_Out* out, const Unk_8edc30_In* in, u32 status) {
    if (out != nullptr) {
        out->field_0 = in->field_10;
        out->field_8 = in->field_18;
        out->field_10 = in->field_0;
        out->field_14 = status;
    }
}
inline void Unk_Set(Unk_8edc30_Out* out, const Unk_8edc30_In* in, u32 status, u32 most, u32 left) {
    if (out != nullptr) {
        out->field_0 = in->field_10;
        out->field_8 = in->field_18;
        out->field_10 = in->field_0;
        out->field_14 = status;
        out->field_18 = most;
        out->field_1c = left;
    }
}
inline void Unk_SetTurns(Unk_8edc30_Out* out, const Unk_8edc30_In* in, u32 a, u32 b) {
    out->field_0 = in->field_10;
    out->field_8 = in->field_18;
    out->field_10 = in->field_0;
    out->field_14 = in->field_4;
    if (a == 0 && b == 0)
        out->field_14 = 1;
    out->field_18 = a;
    out->field_1c = b;
}
inline bool Unk_ShowField19(Unk_8edc30_Out* out,
                            const Unk_8edc30_Self* self,
                            const Unk_8edc30_In* in) {
    u8 kind = in->field_8;
    bool same = self->field_19 == kind;
    u32 most = 0;
    u32 left = 0;
    if (!same)
        return false;
    if (in->field_4 != 4)
        return false;
    self->field_0->vf239(&most, &left);
    Unk_SetTurns(out, in, most, left);
    return true;
}
inline bool Unk_ShowField18(Unk_8edc30_Out* out,
                            const Unk_8edc30_Self* self,
                            const Unk_8edc30_In* in) {
    u8 kind = in->field_8;
    bool same = self->field_18 == kind;
    u32 most = 0;
    u32 left = 0;
    if (!same)
        return false;
    if (in->field_4 != 4)
        return false;
    self->field_0->vf240(&most, &left);
    Unk_SetTurns(out, in, most, left);
    return true;
}
inline bool Unk_ShowEffect(Unk_8edc30_Out* out,
                           const Unk_8edc30_Self* self,
                           const Unk_8edc30_In* in) {
    u32 kind = in->field_8;
    if (!Unk_7ffe20(self->field_20, kind))
        return false;
    u32 most = 0;
    u32 left = 0;
    switch (in->field_4) {
        case 4:
            most = Unk_800170(self->field_20, kind);
            left = Unk_8001d0(self->field_20, kind);
            break;
        case 1:
            break;
        default:
            return false;
    }
    Unk_Set(out, in, in->field_4, most, left);
    return true;
}
inline bool Unk_ShowFlag(Unk_8edc30_Out* out,
                         const Unk_8edc30_Self* self,
                         const Unk_8edc30_In* in) {
    u32 kind = in->field_8;
    if (!Unk_7f05a0(self->field_10, kind))
        return false;
    if (in->field_4 != 1)
        return false;
    Unk_Set(out, in, in->field_4);
    return true;
}
inline bool Unk_ShowSide(Unk_8edc30_Out* out,
                         const Unk_8edc30_Self* self,
                         const Unk_8edc30_In* in) {
    u32 kind = in->field_8;
    const Unk_8a9b50_Info* info = self->field_0->vf265(self->field_28, kind);
    if (!Unk_8017b0_getField10(reinterpret_cast<const Unk_8017b0*>(info)))
        return false;
    u32 most = 0;
    u32 left = 0;
    switch (in->field_4) {
        case 4: {
            u32 f = *reinterpret_cast<const u32*>(Unk_8017e0_getField14Ptr(
                const_cast<Unk_8017e0*>(reinterpret_cast<const Unk_8017e0*>(info))));
            left = f >> 16 & 15;
            most = 1 - (f >> 20 & 15) + left;
            break;
        }
        case 1:
            break;
        default:
            return false;
    }
    Unk_Set(out, in, in->field_4, most, left);
    return true;
}
inline bool Unk_ShowItem(Unk_8edc30_Out* out,
                         const Unk_8edc30_Self* self,
                         const Unk_8edc30_In* in) {
    u32 kind = in->field_8;
    if (Unk_7ef2b0_call(self->field_10))
        return false;
    if (!Unk_7f2350_check(reinterpret_cast<const Unk_7f2350*>(self->field_10)))
        return false;
    if (Unk_7f2360_getField2b0(reinterpret_cast<const Unk_7f2360*>(self->field_10)) != kind)
        return false;
    if (in->field_4 != 1)
        return false;
    Unk_Set(out, in, in->field_4);
    return true;
}
inline bool Unk_ShowCount(Unk_8edc30_Out* out,
                          const Unk_8edc30_Self* self,
                          const Unk_8edc30_In* in) {
    u32 kind = in->field_8;
    if (Unk_7ef2b0_call(self->field_10))
        return false;
    u8 n = Unk_7f0ba0(self->field_10, kind);
    if (n == 0)
        return false;
    if (in->field_4 != 2)
        return false;
    Unk_Set(out, in, in->field_4);
    out->field_18 = n;
    return true;
}
// What to show for a row, if anything (returned).
// 0x71008ed7b0
bool Unk_8ed7b0(void* out_, void* self_, void* in_) {
    Unk_8edc30_Out* out = static_cast<Unk_8edc30_Out*>(out_);
    const Unk_8edc30_Self* self = static_cast<const Unk_8edc30_Self*>(self_);
    const Unk_8edc30_In* in = static_cast<const Unk_8edc30_In*>(in_);
    Unk_8edc30_Out result;
    bool shown = false;
    switch (in->field_0) {
        case 1:
            shown = Unk_ShowField19(&result, self, in);
            break;
        case 2:
            shown = Unk_ShowField18(&result, self, in);
            break;
        case 3:
            shown = Unk_ShowEffect(&result, self, in);
            break;
        case 4:
            shown = Unk_8edb20(&result, const_cast<Unk_8edc30_Self*>(self),
                               const_cast<Unk_8edc30_In*>(in));
            break;
        case 5:
            shown = Unk_ShowFlag(&result, self, in);
            break;
        case 6:
            shown = Unk_8edc30(&result, self, in);
            break;
        case 7:
            shown = Unk_ShowSide(&result, self, in);
            break;
        case 8:
            shown = Unk_ShowItem(&result, self, in);
            break;
        case 9:
            shown = Unk_ShowCount(&result, self, in);
            break;
    }
    if (out == nullptr || !shown)
        return shown;
    *out = result;
    return true;
}
