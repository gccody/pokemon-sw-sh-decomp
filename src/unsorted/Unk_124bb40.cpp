// Scope: common
//
// The two states of the camp's cooking in which ingredients are chosen from
// the bag's view: what's asked of the entry that was picked, and what
// follows. Placeholder names: rename once the classes are known.
#include <new>

#include <types.h>

#include "contents/common/cast.h"
#include "gflib3/Unk_239a418.h"

#define UNK_LOCAL __attribute__((visibility("hidden")))

struct Unk_14b9630;
struct Unk_1366540_Entry;
// The bag (unsorted/Unk_1366680.h has the class).
class Unk_2432458 : public Unk_239a418 {};
struct Unk_7a3810;
struct Unk_e807f0;

// The object a handle refers to, through its +0x50 interface: null once it's
// gone.
inline Unk_239a498* Unk_HandleObject(const Unk_239a418_Ref<Unk_239a418>& handle) {
    Unk_239a418* p = handle.m_ptr;
    if (p == nullptr)
        return nullptr;
    return reinterpret_cast<Unk_239a498*>(reinterpret_cast<Unk_239a418_Handle*>(p)->field_60);
}

// A callable of 0x80 bytes: its four functions, and what it holds.
class Unk_124bb40_Callable {
public:
    // The functions, cleared together.
    struct Words {
        u64 field_0[4] = {};
    };

    ~Unk_124bb40_Callable() {
        if (void (*dispose)(void*) = field_8) {
            field_18 = nullptr;
            field_10 = nullptr;
            field_8 = nullptr;
            field_0 = nullptr;
            dispose(field_20);
        }
    }

    // Lets go of what it holds; the storage, for what comes next (each way
    // gives its address itself).
    void* Unk_Vacate() {
        if (void (*dispose)(void*) = field_8) {
            *reinterpret_cast<Words*>(this) = Words();
            dispose(field_20);
            return field_20;
        }
        return field_20;
    }

    // Lets go of what it holds, then holds a copy of `held`.
    template <class T, class A, class B, class C, class D>
    void Unk_Take(const T& held, A invoke, B dispose, C copy, D move) {
        new (Unk_Vacate()) T(held);
        field_0 = reinterpret_cast<void (*)(void*)>(invoke);
        field_8 = reinterpret_cast<void (*)(void*)>(dispose);
        field_10 = reinterpret_cast<void*>(copy);
        field_18 = reinterpret_cast<void*>(move);
    }

    void (*field_0)(void*);
    void (*field_8)(void*);
    void* field_10;
    void* field_18;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_124bb40_Callable, 0x80);

// A member function to call on an object.
struct Unk_124bb40_Bound {
    void* field_0;
    void (*field_8)(void*);
    u64 field_10;
};

// What counts its references at +0x3b0.
struct Unk_1248380_Party {
    void Unk_AddRef() { reinterpret_cast<Unk_239a458*>(field_3b0)->vf4(); }
    void Unk_Release() { reinterpret_cast<Unk_239a458*>(field_3b0)->vf5(); }

    u8 _0[0x3b0];
    u64 field_3b0[1];
};
struct Unk_1248380_PartyRef {
    Unk_1248380_PartyRef(const Unk_1248380_PartyRef& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            m_ptr->Unk_AddRef();
    }
    ~Unk_1248380_PartyRef() {
        if (m_ptr != nullptr) {
            m_ptr->Unk_Release();
            m_ptr = nullptr;
        }
    }

    Unk_1248380_Party* m_ptr;
};

// The camp's frame.
class Unk_2426780 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0xa0 - 0x60];
    Unk_1248380_PartyRef field_a0;
};
PKMN_OFFSET_ASSERT(Unk_2426780, field_a0, 0xa0);

struct Unk_24ba4e0_Data {
    u8 _0[0x1d8];
    Unk_239a418_Ref<Unk_2432458> field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_1d8, 0x1d8);
extern Unk_24ba4e0_Data* Unk_24ba4e0;

// The bag, held.
inline Unk_239a418_Ref<Unk_2432458> Unk_24ba4e0_Bag() {
    if (Unk_24ba4e0->field_1d8.m_ptr == nullptr)
        return Unk_239a418_Ref<Unk_2432458>(nullptr);
    return Unk_24ba4e0->field_1d8;
}

// The bag's view, as these functions read it: the entries it shows, which of
// them is chosen, and what was picked from the menu.
struct Unk_7a2140_View {
    s32 Unk_Item() const { return field_64c[field_640]; }
    void Unk_Set644(u32 value) { field_644 = value; }
    void Unk_Buttons(bool shown);

    u8 _0[0x5e8];
    void* field_5e8;
    u8 _5f0[0x640 - 0x5f0];
    s32 field_640;
    u32 field_644;
    u32 field_648;
    u32 field_64c[(0x688 - 0x64c) / 4];
    void* field_688;
    void* field_690;
    u8 _698[0x810 - 0x698];
    s32 field_810;
    u8 _814[0x824 - 0x814];
    u32 field_824;
    void* field_828;
};
PKMN_OFFSET_ASSERT(Unk_7a2140_View, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_7a2140_View, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_7a2140_View, field_64c, 0x64c);
PKMN_OFFSET_ASSERT(Unk_7a2140_View, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_7a2140_View, field_810, 0x810);
PKMN_OFFSET_ASSERT(Unk_7a2140_View, field_824, 0x824);

// Placeholders: the signatures are what the calls pass.
void Unk_1248380(void* frame, u64 message, bool arg2, u32 arg3);
void Unk_124a3b0(void*, u32);
void Unk_124a650(void*, u32);
void Unk_124cd60(void*);
void Unk_124d6a0(void*);
void Unk_124dd20(void*);
bool Unk_1367100(Unk_2432458*, u16, u16, bool);
void Unk_1367de0(Unk_2432458*, s32);
void Unk_13682d0(Unk_2432458*, s32);
void Unk_13687b0(Unk_2432458*, s32);
void Unk_1368850(Unk_2432458*, s32);
void Unk_13688f0(void*, Unk_14b9630* const*, Unk_1366540_Entry*, u32);
void Unk_14e1a00(void*, bool);
void Unk_14eea30(void*);
void Unk_79eb80(void*, u32);
void Unk_7a0060(void*, bool);
void Unk_7a0940(void*, bool);
void Unk_7a0ff0(void*);
void Unk_7a2140(void*, bool);
u32 Unk_7a2250(void*);
void Unk_7a3810_call(const Unk_7a3810*, bool);
void Unk_e80580(u64, bool, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_eb8a30(void*, u32);

// The callables' functions.
struct Unk_12515d0_Bound;
struct Unk_1251600;
struct Unk_1251620;
struct Unk_1251730;
struct Unk_1251730_arg1;
struct Unk_1251740;
struct Unk_1251740_arg1;
struct Unk_1251860;
struct Unk_1251860_arg1;
struct Unk_1251870;
struct Unk_1251870_arg1;
struct Unk_1251990;
struct Unk_1251990_arg1;
struct Unk_12519a0;
struct Unk_12519a0_arg1;
struct Unk_1252ea0;
struct Unk_1252ec0;
struct Unk_1252ec0_arg1;
struct Unk_1252ed0;
struct Unk_1252ed0_arg1;
void Unk_12515d0_call(Unk_12515d0_Bound*);
void Unk_12515f0_update();
void Unk_1251600_set(const Unk_1251600*, Unk_1251600*);
void Unk_1251620_set(const Unk_1251620*, Unk_1251620*);
void Unk_1251640(void*) UNK_LOCAL;
void Unk_1251720_update() UNK_LOCAL;
void Unk_1251730_set(const Unk_1251730*, Unk_1251730_arg1*) UNK_LOCAL;
void Unk_1251740_set(const Unk_1251740*, Unk_1251740_arg1*) UNK_LOCAL;
void Unk_1251750(void*) UNK_LOCAL;
void Unk_1251850_update() UNK_LOCAL;
void Unk_1251860_set(const Unk_1251860*, Unk_1251860_arg1*) UNK_LOCAL;
void Unk_1251870_set(const Unk_1251870*, Unk_1251870_arg1*) UNK_LOCAL;
void Unk_1251880(void*) UNK_LOCAL;
void Unk_1251980_update() UNK_LOCAL;
void Unk_1251990_set(const Unk_1251990*, Unk_1251990_arg1*) UNK_LOCAL;
void Unk_12519a0_set(const Unk_12519a0*, Unk_12519a0_arg1*) UNK_LOCAL;
void Unk_1252ea0_call(const Unk_1252ea0*) UNK_LOCAL;
void Unk_1252eb0_update() UNK_LOCAL;
void Unk_1252ec0_set(const Unk_1252ec0*, Unk_1252ec0_arg1*) UNK_LOCAL;
void Unk_1252ed0_set(const Unk_1252ed0*, Unk_1252ed0_arg1*) UNK_LOCAL;

inline void Unk_7a2140_View::Unk_Buttons(bool shown) {
    Unk_14e1a00(field_688, shown);
    Unk_14e1a00(field_690, shown);
}

// One state: the bag's view and the menu's.
struct Unk_124bb40_Self {
    const u32& Unk_Answer(s32 entry) const { return field_7c[entry]; }
    Unk_2426780* Unk_Frame() const {
        return Unk_DynamicCast<Unk_2426780>(Unk_HandleObject(field_68));
    }

    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418> field_68;
    u8 _70[8];
    u32 field_78;
    u32 field_7c[(0x98 - 0x7c) / 4];
    Unk_7a2140_View* field_98;
    Unk_e807f0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_124bb40_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_124bb40_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_124bb40_Self, field_98, 0x98);

// The other: ten ingredients, and what to call next.
struct Unk_124d890_Self {
    const u32& Unk_Answer(s32 entry) const { return field_574[entry]; }
    Unk_2426780* Unk_Frame() const {
        return Unk_DynamicCast<Unk_2426780>(Unk_HandleObject(field_68));
    }
    u32& Unk_Item(s32 i) { return field_98[i]; }
    s32 Unk_Count() const {
        s32 count = 0;
        for (u32 i = 0; i < 10; i++) {
            if (field_98[i] != 0)
                count++;
        }
        return count;
    }

    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418> field_68;
    u8 _70[8];
    Unk_7a2140_View* field_78;
    Unk_7a2140_View* field_80;
    void* field_88;
    Unk_e807f0* field_90;
    u32 field_98[10];
    u8 _c0[0xcc - 0xc0];
    u32 field_cc;
    Unk_124bb40_Callable field_d0;
    Unk_124bb40_Callable field_150;
    Unk_124bb40_Callable field_1d0;
    u8 _250[0x450 - 0x250];
    Unk_124bb40_Callable field_450;
    u8 _4d0[0x568 - 0x4d0];
    u32 field_568;
    u32 field_56c;
    u32 field_570;
    u32 field_574[8];
};
PKMN_OFFSET_ASSERT(Unk_124d890_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_124d890_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_124d890_Self, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_124d890_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_124d890_Self, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_124d890_Self, field_574, 0x574);

inline void Unk_13688f0_Set(Unk_239a418* object,
                            Unk_1248380_PartyRef party,
                            void* entry,
                            u32 index) {
    Unk_13688f0(object, reinterpret_cast<Unk_14b9630* const*>(&party),
                static_cast<Unk_1366540_Entry*>(entry), index);
}

// 0x710124bb40
void Unk_124bb40(void* a0) {
    Unk_124bb40_Self* self = static_cast<Unk_124bb40_Self*>(a0);
    s32 picked = self->field_98->field_810;
    if (picked == -1)
        return;
    Unk_239a418_Ref<Unk_2432458> bag(Unk_24ba4e0->field_1d8);
    Unk_2432458* items = bag.m_ptr;
    Unk_2426780* frame = self->Unk_Frame();
    const u32& answer = self->Unk_Answer(picked);
    switch (answer) {
        case 2:
            Unk_1368850(items, self->field_98->Unk_Item());
            Unk_1248380(self->Unk_Frame(), 0x2992c364034ea30b, 0, 0);
            Unk_e807f0_call(self->field_a0, false);
            break;
        case 3:
            Unk_13688f0_Set(bag.m_ptr, frame->field_a0, self->field_98->field_828,
                            self->field_98->field_824);
            Unk_1248380(self->Unk_Frame(), 0x2992c464034ea4be, 0, 0);
            Unk_e807f0_call(self->field_a0, false);
            break;
        case 4:
            Unk_1367de0(items, self->field_98->Unk_Item());
            Unk_1248380(self->Unk_Frame(), 0x2992c764034ea9d7, 0, 0);
            Unk_e807f0_call(self->field_a0, false);
            break;
        case 5:
            Unk_13682d0(items, self->field_98->Unk_Item());
            Unk_1248380(self->Unk_Frame(), 0x2992c664034ea824, 0, 0);
            Unk_e807f0_call(self->field_a0, false);
            break;
        case 6:
            Unk_13687b0(items, self->field_98->Unk_Item());
            Unk_1248380(self->Unk_Frame(), 0x2992c564034ea671, 0, 0);
            Unk_e807f0_call(self->field_a0, false);
            break;
        case 7:
            Unk_eb8a30(self->field_a0, 1);
            Unk_7a0ff0(self->field_98);
            self->field_78 = 1;
            Unk_7a0060(self->field_98, true);
            self->field_98->Unk_Buttons(true);
            Unk_7a2140(self->field_98, true);
            Unk_e80580(reinterpret_cast<u64>(self->field_98), 1, true);
            Unk_79eb80(self->field_98, 1);
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_98), false);
            break;
    }
    if (answer != 7) {
        Unk_7a2140(self->field_98, false);
        self->field_78 = 3;
    }
    Unk_14eea30(self->field_98->field_5e8);
    self->field_98->field_810 = -1;
}

// 0x710124d890
void Unk_124d890(void* a0) {
    Unk_124d890_Self* self = static_cast<Unk_124d890_Self*>(a0);
    s32 picked = self->field_78->field_810;
    if (picked == -1)
        return;
    Unk_239a418_Ref<Unk_2432458> bag(Unk_24ba4e0->field_1d8);
    Unk_2432458* items = bag.m_ptr;
    Unk_2426780* frame = self->Unk_Frame();
    const u32& answer = self->Unk_Answer(picked);
    switch (answer) {
        case 2:
            Unk_1368850(items, self->field_78->Unk_Item());
            Unk_1248380(self->Unk_Frame(), 0x2992c364034ea30b, 1, 0);
            Unk_e807f0_call(self->field_90, false);
            break;
        case 3:
            Unk_13688f0_Set(bag.m_ptr, frame->field_a0, self->field_78->field_828,
                            self->field_78->field_824);
            Unk_1248380(self->Unk_Frame(), 0x2992c464034ea4be, 1, 0);
            Unk_e807f0_call(self->field_90, false);
            break;
        case 4:
            Unk_1367de0(items, self->field_78->Unk_Item());
            Unk_1248380(self->Unk_Frame(), 0x2992c764034ea9d7, 1, 0);
            Unk_e807f0_call(self->field_90, false);
            break;
        case 5:
            Unk_13682d0(items, self->field_78->Unk_Item());
            Unk_1248380(self->Unk_Frame(), 0x2992c664034ea824, 1, 0);
            Unk_e807f0_call(self->field_90, false);
            break;
        case 6:
            Unk_13687b0(items, self->field_78->Unk_Item());
            Unk_1248380(self->Unk_Frame(), 0x2992c564034ea671, 1, 0);
            Unk_e807f0_call(self->field_90, false);
            break;
        case 7:
            Unk_eb8a30(self->field_90, 1);
            Unk_124dd20(self);
            break;
    }
    self->field_78->field_810 = -1;
    if (answer != 7) {
        Unk_14eea30(self->field_78->field_5e8);
        self->field_d0.Unk_Take(Unk_124bb40_Bound{self, &Unk_124d6a0, 0}, &Unk_12515d0_call,
                                &Unk_12515f0_update, &Unk_1251600_set, &Unk_1251620_set);
        self->field_150.Unk_Take(self, &Unk_1251640, &Unk_1251720_update, &Unk_1251730_set,
                                 &Unk_1251740_set);
    }
}

// The view and its buttons while something else is asked.
inline void Unk_124de50_Hide(Unk_7a2140_View* const& view) {
    view->Unk_Buttons(false);
    Unk_7a2140(view, false);
    Unk_79eb80(view, 0);
    Unk_7a0940(view, true);
}

// Goes on in a second.
inline void Unk_124de50_Wait(Unk_124d890_Self* self) {
    Unk_e807f0_call(self->field_90, false);
    if (self->field_570 == 4)
        Unk_7a3810_call(reinterpret_cast<const Unk_7a3810*>(self->field_78), false);
    self->field_568 = 60;
    self->field_d0.Unk_Take(self, &Unk_1252ea0_call, &Unk_1252eb0_update, &Unk_1252ec0_set,
                            &Unk_1252ed0_set);
    self->field_570 = 1;
}

// 0x710124de50
void Unk_124de50(void* a0) {
    Unk_124d890_Self* self = static_cast<Unk_124d890_Self*>(a0);
    if (self->Unk_Count() == 0) {
        Unk_124de50_Hide(self->field_78);
        Unk_1248380(self->Unk_Frame(), 0xa76b70bbb3ddfb6e, 1, 0);
        Unk_124de50_Wait(self);
        self->field_150.Unk_Take(self, &Unk_1251750, &Unk_1251850_update, &Unk_1251860_set,
                                 &Unk_1251870_set);
    } else {
        self->field_1d0.Unk_Take(Unk_124bb40_Bound{self, &Unk_124dd20, 0}, &Unk_12515d0_call,
                                 &Unk_12515f0_update, &Unk_1251600_set, &Unk_1251620_set);
    }
    Unk_124a3b0(self->field_88, 0);
}

// 0x710124e0e0
void Unk_124e0e0(void* a0) {
    Unk_124d890_Self* self = static_cast<Unk_124d890_Self*>(a0);
    if (self->field_cc != static_cast<u32>(-1)) {
        Unk_1367100(Unk_24ba4e0_Bag().m_ptr, self->field_cc, 1, true);
        Unk_7a0060(self->field_78, true);
        Unk_124cd60(self);
        Unk_14eea30(self->field_78->field_5e8);
        self->field_80->Unk_Set644(Unk_7a2250(self->field_78));
        self->field_cc = static_cast<u32>(-1);
        self->field_1d0.Unk_Take(Unk_124bb40_Bound{self, &Unk_124dd20, 0}, &Unk_12515d0_call,
                                 &Unk_12515f0_update, &Unk_1251600_set, &Unk_1251620_set);
    } else {
        Unk_124de50_Hide(self->field_78);
        Unk_1248380(self->Unk_Frame(), 0xa76b6fbbb3ddf9bb, 1, 0);
        Unk_124de50_Wait(self);
        self->field_150.Unk_Take(self, &Unk_1251880, &Unk_1251980_update, &Unk_1251990_set,
                                 &Unk_12519a0_set);
    }
    Unk_124a3b0(self->field_88, 1);
}

// 0x710124ff40
void Unk_124ff40(void* a0) {
    Unk_124d890_Self* self = static_cast<Unk_124d890_Self*>(a0);
    s32 count = self->Unk_Count();
    if (count > 0) {
        Unk_124a650(self->field_88, count - 1);
        self->Unk_Item(self->Unk_Count() - 1) = 0;
    }
    if (self->Unk_Count() != 0)
        return;
    Unk_7a0060(self->field_78, true);
    Unk_124cd60(self);
    Unk_14eea30(self->field_78->field_5e8);
    self->field_80->Unk_Set644(Unk_7a2250(self->field_78));
    if (self->field_450.field_0 != nullptr) {
        self->field_450.field_0(self->field_450.field_20);
        self->field_450.~Unk_124bb40_Callable();
        return;
    }
    Unk_124dd20(self);
}
