// Scope: common
// Ten more pairs of the registry classes (src/unsorted/registry/Unk_7be640.h),
// whose inner class holds a record for each kind of entry, as the two of
// src/unsorted/Unk_c3ee90.h: 2 to 7 of them here. Only what makes an entry's
// resource is here. Placeholder names: the inner objects' globals name them.
#include "unsorted/Unk_c3ee90.h"

// The inner class: its records, by kind.
template <u32 N>
struct Unk_e60b10_Inner {
    Unk_7be720_Entry& Record(u32 kind) {
        if (kind >= N)
            abort();
        return m_entries[kind];
    }

    void* field_0;
    Unk_7be720_Entry m_entries[N];
};

// The outer one, which starts with an entry of kind 0.
template <u32 N>
struct Unk_e60b10_Outer {
    void* field_0;
    Unk_239f910_Base* field_8;
    u8 _10[0x18];
    Unk_e60b10_Inner<N> m_inner;
    Unk_7be640_Entry m_entry;
};
PKMN_OFFSET_ASSERT(Unk_e60b10_Outer<2>, m_entry, 0x70);
PKMN_OFFSET_ASSERT(Unk_e60b10_Outer<7>, m_entry, 0x110);

// Slot 2: makes the first entry's resource, `size` bytes with its header.
template <u32 N, class F>
inline void Unk_e60b10_Start(void* self, u64 size, F make) {
    Unk_e60b10_Outer<N>* outer = static_cast<Unk_e60b10_Outer<N>*>(self);
    if (size == 0 || outer->m_entry.field_8)
        nn::diag::detail::AbortImpl("", "", "", 0);
    make(&outer->m_entry, 0, size, outer->field_8);
}

extern Unk_e60b10_Inner<7>* Unk_27d7008;

// 0x7100a76810
Unk_239f910* Unk_a76810(Unk_7be640_Entry* entry,
                        const u32& kind,
                        u64 size,
                        Unk_239f910_Base* resource) {
    return Unk_c3ee90_Make(Unk_27d7008, entry, kind, size, resource);
}

// 0x7100a764e0
void Unk_a764e0(void* self, u64 size) {
    Unk_e60b10_Start<7>(self, size, Unk_a76810);
}

extern Unk_e60b10_Inner<3>* Unk_27e0220;

// 0x7100e60b10
Unk_239f910* Unk_e60b10(Unk_7be640_Entry* entry,
                        const u32& kind,
                        u64 size,
                        Unk_239f910_Base* resource) {
    return Unk_c3ee90_Make(Unk_27e0220, entry, kind, size, resource);
}

// 0x7100e608d0
void Unk_e608d0(void* self, u64 size) {
    Unk_e60b10_Start<3>(self, size, Unk_e60b10);
}

extern Unk_e60b10_Inner<2>* Unk_27e0de8;

// 0x7100efc820
Unk_239f910* Unk_efc820(Unk_7be640_Entry* entry,
                        const u32& kind,
                        u64 size,
                        Unk_239f910_Base* resource) {
    return Unk_c3ee90_Make(Unk_27e0de8, entry, kind, size, resource);
}

// 0x7100efc5e0
void Unk_efc5e0(void* self, u64 size) {
    Unk_e60b10_Start<2>(self, size, Unk_efc820);
}

extern Unk_e60b10_Inner<4>* Unk_27e1230;

// 0x7100f3d660
Unk_239f910* Unk_f3d660(Unk_7be640_Entry* entry,
                        const u32& kind,
                        u64 size,
                        Unk_239f910_Base* resource) {
    return Unk_c3ee90_Make(Unk_27e1230, entry, kind, size, resource);
}

// 0x7100f3d420
void Unk_f3d420(void* self, u64 size) {
    Unk_e60b10_Start<4>(self, size, Unk_f3d660);
}

extern Unk_e60b10_Inner<2>* Unk_27eea08;

// 0x71012ba750
Unk_239f910* Unk_12ba750(Unk_7be640_Entry* entry,
                         const u32& kind,
                         u64 size,
                         Unk_239f910_Base* resource) {
    return Unk_c3ee90_Make(Unk_27eea08, entry, kind, size, resource);
}

// 0x71012ba510
void Unk_12ba510(void* self, u64 size) {
    Unk_e60b10_Start<2>(self, size, Unk_12ba750);
}

extern Unk_e60b10_Inner<3>* Unk_27eeb00;

// 0x71012cddf0
Unk_239f910* Unk_12cddf0(Unk_7be640_Entry* entry,
                         const u32& kind,
                         u64 size,
                         Unk_239f910_Base* resource) {
    return Unk_c3ee90_Make(Unk_27eeb00, entry, kind, size, resource);
}

// 0x71012cdbb0
void Unk_12cdbb0(void* self, u64 size) {
    Unk_e60b10_Start<3>(self, size, Unk_12cddf0);
}

extern Unk_e60b10_Inner<4>* Unk_27f0cd8;

// 0x7101461d20
Unk_239f910* Unk_1461d20(Unk_7be640_Entry* entry,
                         const u32& kind,
                         u64 size,
                         Unk_239f910_Base* resource) {
    return Unk_c3ee90_Make(Unk_27f0cd8, entry, kind, size, resource);
}

// 0x7101461ae0
void Unk_1461ae0(void* self, u64 size) {
    Unk_e60b10_Start<4>(self, size, Unk_1461d20);
}

extern Unk_e60b10_Inner<2>* Unk_27d21c0;

// 0x71014de000
Unk_239f910* Unk_14de000(Unk_7be640_Entry* entry,
                         const u32& kind,
                         u64 size,
                         Unk_239f910_Base* resource) {
    return Unk_c3ee90_Make(Unk_27d21c0, entry, kind, size, resource);
}

// 0x71014dddc0
void Unk_14dddc0(void* self, u64 size) {
    Unk_e60b10_Start<2>(self, size, Unk_14de000);
}

extern Unk_e60b10_Inner<5>* Unk_27f1ce8;

// 0x710151be30
Unk_239f910* Unk_151be30(Unk_7be640_Entry* entry,
                         const u32& kind,
                         u64 size,
                         Unk_239f910_Base* resource) {
    return Unk_c3ee90_Make(Unk_27f1ce8, entry, kind, size, resource);
}

// 0x710151bbf0
void Unk_151bbf0(void* self, u64 size) {
    Unk_e60b10_Start<5>(self, size, Unk_151be30);
}

extern Unk_e60b10_Inner<5>* Unk_27f1ed0;

// 0x710153b810
Unk_239f910* Unk_153b810(Unk_7be640_Entry* entry,
                         const u32& kind,
                         u64 size,
                         Unk_239f910_Base* resource) {
    return Unk_c3ee90_Make(Unk_27f1ed0, entry, kind, size, resource);
}

// 0x710153b5d0
void Unk_153b5d0(void* self, u64 size) {
    Unk_e60b10_Start<5>(self, size, Unk_153b810);
}
