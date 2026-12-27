// Scope: common
// Layouts: a pane taken out of its parent and freed, a value given to a pane's texts, and the
// lists of an animation's parts made empty. Placeholder names.
#include "nx_middleware/gfx/Unk_179cc10.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// A class's type: the one of its base class (src/gflib3/Unk_239a418.h).
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(const Unk_239a418_Type* parent) : field_0(parent) {}

    const Unk_239a418_Type* field_0;
};
PKMN_SIZE_ASSERT(Unk_239a418_Type, 0x8);

// The type 0x71027789a0 (as in src/unsorted/types/Unk_1785210.cpp).
struct Unk_27789a0 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(nullptr);
        return &type;
    }
};

struct Unk_179e7e0_Pane {
    virtual void vf0();
    virtual void vf1();  // its destructor
    virtual const Unk_239a418_Type* vf_type();

    static Unk_179e7e0_Pane* Unk_Of(Unk_179cc10_ListNode* node) {
        return reinterpret_cast<Unk_179e7e0_Pane*>(reinterpret_cast<u8*>(node) - 8);
    }

    Unk_179cc10_ListNode field_8;
    Unk_179e7e0_Pane* field_18;
    Unk_179cc10_List field_20;  // the panes in it
};
PKMN_OFFSET_ASSERT(Unk_179e7e0_Pane, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_179e7e0_Pane, field_20, 0x20);

// One bit of a word, read and set.
static inline bool Unk_TestBit(u16 bits, s32 pos) {
    return (bits & (1 << pos)) != 0;
}
static inline void Unk_SetBit(u16& bits, s32 pos, u8 value) {
    bits = (bits & ~(1 << pos)) | (value << pos);
}

// A pane of text.
struct Unk_27789b0 : Unk_179e7e0_Pane {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27789a0::Unk_GetType());
        return &type;
    }

    void Unk_Set(u64 value) {
        Unk_SetBit(field_114, 2, (field_108 != value) | Unk_TestBit(field_114, 2));
        if (field_108 != value)
            field_108 = value;
    }

    u8 _30[0x108 - 0x30];
    u64 field_108;
    u8 _110[4];
    u16 field_114;  // bit 2: changed
};
PKMN_OFFSET_ASSERT(Unk_27789b0, field_108, 0x108);

// The pane as a T, or null when it isn't one.
template <class T>
static inline T* Unk_179e7e0_As(Unk_179e7e0_Pane* pane) {
    const Unk_239a418_Type* kind = T::Unk_GetType();
    if (pane != nullptr) {
        for (const Unk_239a418_Type* type = pane->vf_type(); type != nullptr;
             type = type->field_0) {
            if (type == kind)
                return static_cast<T*>(pane);
        }
    }
    return nullptr;
}

// 0x710179e7e0
void Unk_179e7e0(void* a0, void* a1) {
    Unk_179e7e0_Pane* pane = static_cast<Unk_179e7e0_Pane*>(a1);
    Unk_179cc10_Items::Iterator at = {&pane->field_8};
    Unk_179cc10_Items::Iterator end = {&static_cast<Unk_179e7e0_Pane*>(a0)->field_8};
    if (end != at)
        at.field_0->Unlink(at.field_0->next);
    if (pane != nullptr) {
        pane->vf1();
        Unk_27fd790(pane, Unk_27fd798);
    }
}

// 0x710179f270
void Unk_179f270(void* a0, u64 value) {
    Unk_179e7e0_Pane* pane = static_cast<Unk_179e7e0_Pane*>(a0);
    if (Unk_27789b0* text = Unk_179e7e0_As<Unk_27789b0>(pane))
        text->Unk_Set(value);
    for (Unk_179cc10_ListNode* node = pane->field_20.begin(); node != pane->field_20.end();
         node = node->next)
        Unk_179f270(Unk_179e7e0_Pane::Unk_Of(node), value);
}

// How many of each the pool holds.
extern s32 Unk_24931d0;
extern s32 Unk_24931d4;
extern s32 Unk_24931d8;

struct Unk_179f9e0_Entry {
    void* field_0 = nullptr;
    void* field_8 = nullptr;
    void* field_10 = nullptr;
    void* field_18 = nullptr;
    Unk_179cc10_ListNode field_20;
};
PKMN_SIZE_ASSERT(Unk_179f9e0_Entry, 0x30);
struct Unk_179f9e0_Link {
    void* field_0 = nullptr;
    Unk_179cc10_ListNode field_8;
};
PKMN_SIZE_ASSERT(Unk_179f9e0_Link, 0x18);
struct Unk_179f9e0_Part {
    Unk_179cc10_ListNode field_0;
    void* field_10 = nullptr;
    void* field_18 = nullptr;
    void* field_20 = nullptr;
    void* field_28 = nullptr;
    void* field_30 = nullptr;
    Unk_179cc10_ListNode field_38;
    u32 field_48 = 0;
    Unk_179cc10_ListNode field_50;
    u32 field_60 = 0;
};
PKMN_SIZE_ASSERT(Unk_179f9e0_Part, 0x68);

// An array over given memory, and how many of it are in use.
template <class T>
struct Unk_179f9e0_Pool {
    void* Unk_Init(void* memory, s32 count) {
        field_c = count;
        field_0 = static_cast<T*>(memory);
        for (s32 i = 0; i < field_c; ++i)
            new (&field_0[i]) T;
        return static_cast<u8*>(memory) + field_c * sizeof(T);
    }

    T* field_0;
    s32 field_8;
    s32 field_c;
};
struct Unk_179f9e0_Self {
    Unk_179f9e0_Pool<Unk_179f9e0_Entry> field_0;
    Unk_179f9e0_Pool<Unk_179f9e0_Link> field_10;
    Unk_179f9e0_Pool<Unk_179f9e0_Part> field_20;
};
PKMN_SIZE_ASSERT(Unk_179f9e0_Self, 0x30);

// 0x710179f9e0
// NON_MATCHING: the last loop counts its offset from the end of the part, the original from its
// start.
void Unk_179f9e0(Unk_179f9e0_Self* self, void* memory) {
    memory = self->field_0.Unk_Init(memory, Unk_24931d0);
    memory = self->field_10.Unk_Init(memory, Unk_24931d4);
    self->field_20.Unk_Init(memory, Unk_24931d8);
    self->field_0.field_8 = 0;
    self->field_10.field_8 = 0;
    self->field_20.field_8 = 0;
}
