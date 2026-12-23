// Scope: common
// The tables' (src/unsorted/Unk_6b8610.h) additions at the end, for elements
// that hold a reference: when the table is full, the end is a call to its
// reallocation (src/gflib3/Unk_5ca410.h, in src/unsorted/lifted). An instance per
// class of element. Placeholder names.
#include "contents/trainer_license/state/Unk_14aae90.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_6b8610.h"

void Unk_6bfc20(void*, void*, u64, void*, u64, void*);
void Unk_6aff90(void*, void*, u64, void*, u64, void*);
void Unk_104e740(void*, void*, u64, void*, u64, void*);
void Unk_14ad090(void*, void*, u64, void*, u64, void*);
void Unk_14ad430(void*, void*, u64, void*, u64, void*);
void Unk_14acd20(void*, void*, u64, void*, u64, void*);
void Unk_65b120(void*, void*, u64, void*, u64, void*);
struct Unk_b6d480_Element;
struct Unk_b6ded0_Element;
void Unk_b6d480(void*, void*, u64, Unk_b6d480_Element*, u64, void*);
void Unk_b6ded0(void*, void*, u64, Unk_b6ded0_Element*, u64, void*);

struct Unk_6bfac0_Element {
    Unk_239a418_Ref2<Unk_239a418> field_0;
    u16 field_8;
};
PKMN_SIZE_ASSERT(Unk_6bfac0_Element, 0x10);

struct Unk_6afe30_Element {
    Unk_239a418_Ref2<Unk_239a418> field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_6afe30_Element, 0x10);

struct Unk_b6d300_Value {
    u32 field_0;
    u32 field_4;
    u32 field_8;
};

struct Unk_b6d300_Element {
    u64 field_0;
    u64 field_8;
    Unk_239a418_Ref2<Unk_239a418> field_10;
    Unk_b6d300_Value field_18;
};
PKMN_SIZE_ASSERT(Unk_b6d300_Element, 0x28);

// 0x710065a3c0
Unk_239a418_Ref2<Unk_239a418>& Unk_65a3c0(void* a0, const Unk_239a418_Ref2<Unk_239a418>& a1) {
    return static_cast<Unk_6b8610_Table<Unk_239a418_Ref2<Unk_239a418>>*>(a0)->EmplaceBackWith(
        a1, Unk_65b120);
}

// 0x71006afe30
void Unk_6afe30(void* a0, void* a1) {
    static_cast<Unk_6b8610_Table<Unk_6afe30_Element>*>(a0)->PushBackWith(
        *static_cast<const Unk_6afe30_Element*>(a1), Unk_6aff90);
}

// 0x71006bfac0
void Unk_6bfac0(void* a0, void* a1) {
    static_cast<Unk_6b8610_Table<Unk_6bfac0_Element>*>(a0)->PushBackWith(
        *static_cast<const Unk_6bfac0_Element*>(a1), Unk_6bfc20);
}

// 0x7100b6d300
void Unk_b6d300(void* a0, void* a1) {
    static_cast<Unk_6b8610_Table<Unk_b6d300_Element>*>(a0)->PushBackWith(
        *static_cast<const Unk_b6d300_Element*>(a1),
        reinterpret_cast<Unk_6b8610_Reallocate*>(Unk_b6d480));
}

// 0x7100b6dd50
void Unk_b6dd50(void* a0, void* a1) {
    static_cast<Unk_6b8610_Table<Unk_b6d300_Element>*>(a0)->PushBackWith(
        *static_cast<const Unk_b6d300_Element*>(a1),
        reinterpret_cast<Unk_6b8610_Reallocate*>(Unk_b6ded0));
}

// 0x710104e5e0
void Unk_104e5e0(void* a0, void* a1) {
    static_cast<Unk_6b8610_Table<Unk_6afe30_Element>*>(a0)->PushBackWith(
        *static_cast<const Unk_6afe30_Element*>(a1), Unk_104e740);
}

// 0x71014acbd0
void Unk_14acbd0(Unk_14aaec0_Table<Unk_14abaa0_Entry>* table, Unk_14abaa0_Entry&& entry) {
    reinterpret_cast<Unk_6b8610_Table<Unk_14abaa0_Entry>*>(table)->PushBackWith(
        static_cast<Unk_14abaa0_Entry&&>(entry), Unk_14acd20);
}

// 0x71014acf30
void Unk_14acf30(Unk_14aaec0_Table<Unk_14abaf0_Entry>* table, Unk_14abaf0_Entry&& entry) {
    reinterpret_cast<Unk_6b8610_Table<Unk_14abaf0_Entry>*>(table)->PushBackWith(
        static_cast<Unk_14abaf0_Entry&&>(entry), Unk_14ad090);
}

// 0x71014ad2d0
void Unk_14ad2d0(Unk_14aaec0_Table<Unk_14ab180_Entry>* table, Unk_14ab180_Entry&& entry) {
    reinterpret_cast<Unk_6b8610_Table<Unk_14ab180_Entry>*>(table)->PushBackWith(
        static_cast<Unk_14ab180_Entry&&>(entry), Unk_14ad430);
}
