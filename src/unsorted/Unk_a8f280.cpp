// Scope: common
// A search's menu: what choosing an entry of a list does. Placeholder names: rename once the
// classes are known.
#include <types.h>

class Unk_23f4760;
struct Unk_14e1b40_Self;

// A menu, and the one after it, which depends on the language.
struct Unk_a8f280_Menu {
    struct Next {
        s16 field_0;
        s16 field_2;
    };

    u32 field_0;  // what it chooses
    Next field_4[3];

    const Next& Unk_Next() const;
};
PKMN_SIZE_ASSERT(Unk_a8f280_Menu, 0x10);

struct Unk_a8f280_Item {
    u16 field_0;
    u16 field_2;
    u16 field_4;
};
PKMN_SIZE_ASSERT(Unk_a8f280_Item, 0x6);

struct Unk_a8f280_Items {
    u8 _0[0xe0];
    const Unk_a8f280_Item* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_a8f280_Items, field_e0, 0xe0);

// What is searched for.
struct Unk_a8f280_Search {
    u32 field_0;
    u8 field_4;
    u8 field_5;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
    u16 field_20;  // two bits for each mark
    u16 field_22;
};
PKMN_OFFSET_ASSERT(Unk_a8f280_Search, field_20, 0x20);

struct Unk_a8f280_View {
    u8 _0[0x100];
    u8 field_100[0x3c0];
    u64 field_4c0;
    u8 _4c8[0x104];
    u32 field_5cc;
    Unk_a8f280_Search* field_5d0;
    u8 _5d8[0x20];
    Unk_a8f280_Items* field_5f8;
    u32 field_600;  // what is being chosen
    const Unk_a8f280_Menu* field_608;
    u16 field_610;
    u16 field_612;
};
PKMN_OFFSET_ASSERT(Unk_a8f280_View, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_a8f280_View, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_a8f280_View, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_a8f280_View, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_a8f280_View, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_a8f280_View, field_612, 0x612);

class Unk_a8f280_List {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
};

extern void* Unk_24ba5d8;
extern const Unk_a8f280_Menu Unk_1f1f378[];
u32 Unk_7c2b60(void* language);
void Unk_a8ce60(void*, u32);
void Unk_a8d9b0(void*);
void Unk_a8fb80(void*, u32, u32);
void Unk_a8c620(void*, bool);
void* Unk_e84250(void*, void*);
void* Unk_e84310(Unk_23f4760*, const u64&);
void Unk_14e1a00(void*, bool);
void Unk_14e1a30(u64, bool);
void Unk_14e1b40(Unk_14e1b40_Self*);
void Unk_e837c0(Unk_23f4760*, const char*);
void Unk_e833a0(Unk_23f4760*, const char*);
void Unk_e80580(u64, bool, bool);
void Unk_1500c40(u64);

inline const Unk_a8f280_Menu::Next& Unk_a8f280_Menu::Unk_Next() const {
    switch (Unk_7c2b60(Unk_24ba5d8)) {
        case 0:
        case 1:
            return field_4[0];
        case 7:
            return field_4[1];
    }
    return field_4[2];
}

// Goes on to the menu after the current one.
inline void Unk_a8f280_Enter(Unk_a8f280_View* self, u16 value) {
    self->field_608 = &Unk_1f1f378[self->field_608->Unk_Next().field_2];
    if (self->field_608->field_0 == 0xb) {
        self->field_610 = value;
        if (value != 0) {
            Unk_a8ce60(self, 0xb);
            return;
        }
        self->field_608 = &Unk_1f1f378[self->field_608->Unk_Next().field_2];
    }
    switch (self->field_608->field_0) {
        case 0:
        case 2:
        case 5:
            self->field_612 = value;
            break;
    }
    Unk_a8ce60(self, self->field_608->field_0);
}

// Whether the entry of a menu stands for no choice.
inline bool Unk_a8f280_IsNone(u16 value, u32 menu) {
    return value == 0x2f && menu == 0xa;
}

inline void Unk_a8f280_Choose(Unk_a8f280_View* self, u32 Unk_a8f280_Search::* field, u16 value) {
    const u32 menu = self->field_608->field_0;
    Unk_a8f280_Search* search = self->field_5d0;
    if (Unk_a8f280_IsNone(value, menu))
        search->*field = 0;
    else
        search->*field = value;
}

inline void Unk_a8f280_Play(Unk_a8f280_View* self) {
    if (self->field_4c0 != 0)
        Unk_1500c40(self->field_4c0);
}

// The state of a mark, of three.
inline u32 Unk_Get(u16 bits, u32 i) {
    return bits >> i * 2 & 3;
}

inline void Unk_Put(u16& bits, u32 i, u32 v) {
    bits = (bits & ~(3 << i * 2)) | v << i * 2;
}

// 0x7100a8f280
void Unk_a8f280(Unk_a8f280_View* self, u32 index, u32, u32 mark) {
    const u16 value = self->field_5f8->field_e0[index].field_0;
    if (self->field_608->Unk_Next().field_2 != -1 &&
        !Unk_a8f280_IsNone(value, self->field_608->field_0)) {
        Unk_a8f280_Enter(self, value);
        Unk_a8d9b0(self);
        Unk_23f4760* parts = reinterpret_cast<Unk_23f4760*>(self->field_100);
        u64 name = 0x8810f6ba0b0e64ea;
        Unk_a8f280_List* list = static_cast<Unk_a8f280_List*>(Unk_e84250(parts, &name));
        Unk_14e1a00(list, true);
        list->vf10();
        name = 0xc72ea1416f28d65c;
        Unk_14e1a30(reinterpret_cast<u64>(Unk_e84310(parts, name)), true);
        Unk_a8f280_Play(self);
        return;
    }
    switch (self->field_600) {
        case 0:
            Unk_a8f280_Choose(self, &Unk_a8f280_Search::field_0, value);
            break;
        case 1:
            self->field_5d0->field_4 = value;
            break;
        case 2:
            self->field_5d0->field_5 = value;
            break;
        case 3:
            Unk_a8f280_Choose(self, &Unk_a8f280_Search::field_8, value);
            break;
        case 4:
            self->field_5d0->field_c = value;
            break;
        case 5:
            Unk_a8f280_Choose(self, &Unk_a8f280_Search::field_10, value);
            break;
        case 6:
            self->field_5d0->field_14 = value;
            break;
        case 7:
            self->field_5d0->field_18 = value;
            break;
        case 8:
            self->field_5d0->field_1c = value;
            break;
        case 9: {
            if (value < 6) {
                Unk_a8f280_Search* search = self->field_5d0;
                u32 next = Unk_Get(search->field_20, value) + 1;
                next = next < 3 ? next : 0;
                Unk_Put(search->field_20, value, next);
                Unk_a8fb80(self, value, mark);
            }
            Unk_a8f280_Play(self);
            return;
        }
        case 10:
            self->field_5d0->field_22 = value;
            break;
    }
    Unk_23f4760* parts = reinterpret_cast<Unk_23f4760*>(self->field_100);
    u64 name = 0x8810f6ba0b0e64ea;
    void* list = Unk_e84250(parts, &name);
    Unk_14e1a00(list, false);
    Unk_14e1b40(static_cast<Unk_14e1b40_Self*>(list));
    self->field_600 = 11;
    Unk_a8c620(self, true);
    name = 0xc72ea1416f28d65c;
    Unk_14e1a30(reinterpret_cast<u64>(Unk_e84310(parts, name)), false);
    Unk_e837c0(parts, "anime_search_list_sub");
    Unk_e833a0(parts, "anime_sub_to_main");
    Unk_e80580(reinterpret_cast<u64>(self), false, true);
    self->field_5cc = 2;
}
