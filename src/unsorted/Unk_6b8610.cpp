// Scope: common
// The tables' (src/unsorted/Unk_6b8610.h) insertions when they're full, and their
// additions at the end, one instance per class of element. An instance's name
// says where its element's class is: what the elements are isn't known.
// Placeholder names.
#include "unsorted/Unk_6b8610.h"

#include "contents/trainer_license/state/Unk_14aae90.h"

struct Unk_6b8610_Words2 {
    u64 field_0;
    u64 field_8;
};

struct Unk_6b8610_Halves2 {
    u32 field_0;
    u32 field_4;
};

using Unk_6b8610_Pointer = void*;

using Unk_6b8610_Half = u32;

using Unk_6b8610_Short = u16;

struct Unk_6b8610_Halves3 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
};

struct Unk_6b8610_Shorts3 {
    u16 field_0;
    u16 field_2;
    u16 field_4;
};

struct Unk_6b8610_Words3 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};

struct Unk_6b8610_Halves6 {
    u32 field_0[6];
};

struct Unk_6b8610_Words6 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
};

// A number and two pairs of 16 bytes (src/unsorted/lifted/Unk_14ea9a0.cpp's
// Unk_14f6740 fills one).
struct alignas(16) Unk_14f6980_Pair {
    u64 field_0;
    u64 field_8;
};

struct Unk_14f6980_Element {
    u32 field_0;
    Unk_14f6980_Pair field_10;
    Unk_14f6980_Pair field_20;
};

struct Unk_6b8610_Words5 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
};

// The same size, copied by a constructor of its own.
struct Unk_106c100_Words4 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};

struct Unk_106c100_Element {
    Unk_106c100_Element(const Unk_106c100_Element& other)
        : field_0(other.field_0), field_8(other.field_8) {}

    u64 field_0;
    Unk_106c100_Words4 field_8;
};

// 0x71006af840
Unk_6b8610_Iter<Unk_6b8610_Short> Unk_6af840(void* a0, void* a1, u64 a2, void* a3) {
    return static_cast<Unk_6b8610_Table<Unk_6b8610_Short>*>(a0)->Insert(
        *static_cast<Unk_6b8610_Iter<Unk_6b8610_Short>*>(a1), a2,
        *static_cast<Unk_6b8610_Short*>(a3));
}

// 0x71006afc50
Unk_6b8610_Iter<Unk_6b8610_Pointer> Unk_6afc50(void* a0, void* a1, u64 a2, void* a3) {
    return static_cast<Unk_6b8610_Table<Unk_6b8610_Pointer>*>(a0)->Insert(
        *static_cast<Unk_6b8610_Iter<Unk_6b8610_Pointer>*>(a1), a2,
        *static_cast<Unk_6b8610_Pointer*>(a3));
}

// 0x71006b3350
Unk_6b8610_Iter<Unk_6b8610_Pointer> Unk_6b3350(void* a0, void* a1, u64 a2, void* a3) {
    return static_cast<Unk_6b8610_Table<Unk_6b8610_Pointer>*>(a0)->Insert(
        *static_cast<Unk_6b8610_Iter<Unk_6b8610_Pointer>*>(a1), a2,
        *static_cast<Unk_6b8610_Pointer*>(a3));
}

// 0x71006b3530
Unk_6b8610_Iter<Unk_6b8610_Pointer> Unk_6b3530(void* a0, void* a1, u64 a2, void* a3) {
    return static_cast<Unk_6b8610_Table<Unk_6b8610_Pointer>*>(a0)->Insert(
        *static_cast<Unk_6b8610_Iter<Unk_6b8610_Pointer>*>(a1), a2,
        *static_cast<Unk_6b8610_Pointer*>(a3));
}

// 0x71006b8610
Unk_6b8610_Iter<Unk_6b8610_Words2> Unk_6b8610(void* a0, void* a1, u64 a2, void* a3) {
    return static_cast<Unk_6b8610_Table<Unk_6b8610_Words2>*>(a0)->Insert(
        *static_cast<Unk_6b8610_Iter<Unk_6b8610_Words2>*>(a1), a2,
        *static_cast<Unk_6b8610_Words2*>(a3));
}

// 0x71006cd7f0
Unk_6b8610_Iter<Unk_6b8610_Half> Unk_6cd7f0(void* a0, void* a1, u64 a2, void* a3) {
    return static_cast<Unk_6b8610_Table<Unk_6b8610_Half>*>(a0)->Insert(
        *static_cast<Unk_6b8610_Iter<Unk_6b8610_Half>*>(a1), a2,
        *static_cast<Unk_6b8610_Half*>(a3));
}

// 0x71006d3c10
void Unk_6d3c10(void* a0, void* a1) {
    static_cast<Unk_6b8610_Table<Unk_6b8610_Words6>*>(a0)->PushBack(
        *static_cast<Unk_6b8610_Words6*>(a1));
}

// 0x71007a4ba0
Unk_6b8610_Iter<Unk_6b8610_Halves2> Unk_7a4ba0(void* a0, void* a1, u64 a2, void* a3) {
    return static_cast<Unk_6b8610_Table<Unk_6b8610_Halves2>*>(a0)->Insert(
        *static_cast<Unk_6b8610_Iter<Unk_6b8610_Halves2>*>(a1), a2,
        *static_cast<Unk_6b8610_Halves2*>(a3));
}

// 0x7100898e30
Unk_6b8610_Iter<Unk_6b8610_Words2> Unk_898e30(void* a0, void* a1, u64 a2, void* a3) {
    return static_cast<Unk_6b8610_Table<Unk_6b8610_Words2>*>(a0)->Insert(
        *static_cast<Unk_6b8610_Iter<Unk_6b8610_Words2>*>(a1), a2,
        *static_cast<Unk_6b8610_Words2*>(a3));
}

// 0x71008ed490
void Unk_8ed490(void* a0, void* a1) {
    static_cast<Unk_6b8610_Table<Unk_6b8610_Words5>*>(a0)->PushBack(
        *static_cast<Unk_6b8610_Words5*>(a1));
}

// 0x710090e2e0
Unk_6b8610_Iter<Unk_6b8610_Halves2> Unk_90e2e0(void* a0, void* a1, u64 a2, void* a3) {
    return static_cast<Unk_6b8610_Table<Unk_6b8610_Halves2>*>(a0)->Insert(
        *static_cast<Unk_6b8610_Iter<Unk_6b8610_Halves2>*>(a1), a2,
        *static_cast<Unk_6b8610_Halves2*>(a3));
}

// 0x7100923650
void Unk_923650(void* a0, void* a1) {
    static_cast<Unk_6b8610_Table<Unk_6b8610_Halves3>*>(a0)->PushBack(
        *static_cast<Unk_6b8610_Halves3*>(a1));
}

// 0x7100935ee0
Unk_6b8610_Iter<Unk_6b8610_Halves2> Unk_935ee0(void* a0, void* a1, u64 a2, void* a3) {
    return static_cast<Unk_6b8610_Table<Unk_6b8610_Halves2>*>(a0)->Insert(
        *static_cast<Unk_6b8610_Iter<Unk_6b8610_Halves2>*>(a1), a2,
        *static_cast<Unk_6b8610_Halves2*>(a3));
}

// 0x71009add40
Unk_6b8610_Iter<Unk_6b8610_Half> Unk_9add40(void* a0, void* a1, u64 a2, void* a3) {
    return static_cast<Unk_6b8610_Table<Unk_6b8610_Half>*>(a0)->Insert(
        *static_cast<Unk_6b8610_Iter<Unk_6b8610_Half>*>(a1), a2,
        *static_cast<Unk_6b8610_Half*>(a3));
}

// 0x7100a91e20
Unk_6b8610_Iter<Unk_6b8610_Halves2> Unk_a91e20(void* a0, void* a1, u64 a2, void* a3) {
    return static_cast<Unk_6b8610_Table<Unk_6b8610_Halves2>*>(a0)->Insert(
        *static_cast<Unk_6b8610_Iter<Unk_6b8610_Halves2>*>(a1), a2,
        *static_cast<Unk_6b8610_Halves2*>(a3));
}

// 0x7100a92ab0
void Unk_a92ab0(void* a0, void* a1) {
    static_cast<Unk_6b8610_Table<Unk_6b8610_Shorts3>*>(a0)->PushBack(
        *static_cast<Unk_6b8610_Shorts3*>(a1));
}

// 0x7100b8b570
Unk_6b8610_Iter<Unk_6b8610_Half> Unk_b8b570(void* a0, void* a1, u64 a2, void* a3) {
    return static_cast<Unk_6b8610_Table<Unk_6b8610_Half>*>(a0)->Insert(
        *static_cast<Unk_6b8610_Iter<Unk_6b8610_Half>*>(a1), a2,
        *static_cast<Unk_6b8610_Half*>(a3));
}

// 0x7100c31ee0
Unk_6b8610_Iter<Unk_6b8610_Words2> Unk_c31ee0(void* a0, void* a1, u64 a2, void* a3) {
    return static_cast<Unk_6b8610_Table<Unk_6b8610_Words2>*>(a0)->Insert(
        *static_cast<Unk_6b8610_Iter<Unk_6b8610_Words2>*>(a1), a2,
        *static_cast<Unk_6b8610_Words2*>(a3));
}

// 0x7100ddea90
void Unk_ddea90(void* a0, void* a1) {
    static_cast<Unk_6b8610_Table<Unk_6b8610_Words3>*>(a0)->PushBack(
        *static_cast<Unk_6b8610_Words3*>(a1));
}

// 0x7100ef6b30
Unk_6b8610_Iter<Unk_6b8610_Words2> Unk_ef6b30(void* a0, void* a1, u64 a2, void* a3) {
    return static_cast<Unk_6b8610_Table<Unk_6b8610_Words2>*>(a0)->Insert(
        *static_cast<Unk_6b8610_Iter<Unk_6b8610_Words2>*>(a1), a2,
        *static_cast<Unk_6b8610_Words2*>(a3));
}

// 0x7101061bf0
void Unk_1061bf0(void* a0, void* a1) {
    static_cast<Unk_6b8610_Table<Unk_6b8610_Halves6>*>(a0)->PushBack(
        *static_cast<Unk_6b8610_Halves6*>(a1));
}

// 0x710106c100
void Unk_106c100(void* a0, void* a1) {
    static_cast<Unk_6b8610_Table<Unk_106c100_Element>*>(a0)->PushBack(
        *static_cast<Unk_106c100_Element*>(a1));
}

// 0x710127a0a0
Unk_6b8610_Iter<Unk_6b8610_Words2> Unk_127a0a0(void* a0, void* a1, u64 a2, void* a3) {
    return static_cast<Unk_6b8610_Table<Unk_6b8610_Words2>*>(a0)->Insert(
        *static_cast<Unk_6b8610_Iter<Unk_6b8610_Words2>*>(a1), a2,
        *static_cast<Unk_6b8610_Words2*>(a3));
}

// 0x710130fb60
Unk_6b8610_Iter<Unk_6b8610_Words2> Unk_130fb60(void* a0, void* a1, u64 a2, void* a3) {
    return static_cast<Unk_6b8610_Table<Unk_6b8610_Words2>*>(a0)->Insert(
        *static_cast<Unk_6b8610_Iter<Unk_6b8610_Words2>*>(a1), a2,
        *static_cast<Unk_6b8610_Words2*>(a3));
}

// 0x71013203a0
Unk_6b8610_Iter<Unk_6b8610_Words2> Unk_13203a0(void* a0, void* a1, u64 a2, void* a3) {
    return static_cast<Unk_6b8610_Table<Unk_6b8610_Words2>*>(a0)->Insert(
        *static_cast<Unk_6b8610_Iter<Unk_6b8610_Words2>*>(a1), a2,
        *static_cast<Unk_6b8610_Words2*>(a3));
}

// 0x710145b3f0
void Unk_145b3f0(void* a0, void* a1) {
    static_cast<Unk_6b8610_Table<Unk_6b8610_Halves3>*>(a0)->PushBack(
        *static_cast<Unk_6b8610_Halves3*>(a1));
}

// 0x71014ad670
Unk_14aaec0_Iter<Unk_14aaec0_Entry> Unk_14ad670(Unk_14aaec0_Table<Unk_14aaec0_Entry>* table,
                                                const Unk_14aaec0_Iter<Unk_14aaec0_Entry>& pos,
                                                u64 count,
                                                const Unk_14aaec0_Entry& value) {
    return reinterpret_cast<Unk_6b8610_Table<Unk_14aaec0_Entry>*>(table)->Insert(pos, count, value);
}

// 0x71014f4d80
Unk_6b8610_Iter<Unk_6b8610_Words2> Unk_14f4d80(void* a0, void* a1, u64 a2, void* a3) {
    return static_cast<Unk_6b8610_Table<Unk_6b8610_Words2>*>(a0)->Insert(
        *static_cast<Unk_6b8610_Iter<Unk_6b8610_Words2>*>(a1), a2,
        *static_cast<Unk_6b8610_Words2*>(a3));
}

// 0x710152fb70
Unk_6b8610_Iter<Unk_6b8610_Halves2> Unk_152fb70(void* a0, void* a1, u64 a2, void* a3) {
    return static_cast<Unk_6b8610_Table<Unk_6b8610_Halves2>*>(a0)->Insert(
        *static_cast<Unk_6b8610_Iter<Unk_6b8610_Halves2>*>(a1), a2,
        *static_cast<Unk_6b8610_Halves2*>(a3));
}

// 0x71014f6980
void Unk_14f6980(void* a0, void* a1) {
    static_cast<Unk_6b8610_Table<Unk_14f6980_Element>*>(a0)->PushBack(
        *static_cast<Unk_14f6980_Element*>(a1));
}
