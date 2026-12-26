#pragma once
// The stamps' state of live communication (src/unsorted/live_comm/Unk_f324d0.cpp), the views it
// shows and the app's data. Placeholder names: rename once the classes are known.
#include <memory>

#include "contents/common/framework.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_add740_Callable.h"
#include "unsorted/Unk_b2ed40.h"
#include "unsorted/live_comm/Unk_f38cc0.h"
#include "unsorted/stamps/Unk_f2a0d0.h"

struct Unk_14aaec0_Parts;
struct Unk_14e1b40_Self;
struct Unk_23a0e68;
struct Unk_e83430;
struct Unk_f248d0;
struct Unk_f280f0;

struct Unk_24ba708_Data {
    u8 _0[0x108];
    Unk_f2a0d0_Stamps field_108;
    u64 _11b10;
    Unk_23a0e68* field_11b18;
};
PKMN_OFFSET_ASSERT(Unk_24ba708_Data, field_11b18, 0x11b18);
extern Unk_24ba708_Data* Unk_24ba708;

void* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_e833a0(Unk_23f4760* view, const char* name);
void Unk_e83430_call(const Unk_e83430* panes, void* name);
void Unk_e83c60(u64 view, void* found);
void Unk_14e1b40(Unk_14e1b40_Self* list);
void Unk_14e6550(u64 list, void* position, bool, bool);
void Unk_f248d0_set(const Unk_f248d0* view, bool);
void Unk_f280f0_set(const Unk_f280f0* view, bool);

// A record found, null for none.
struct Unk_f345f0_Found {
    Unk_f345f0_Found(const Unk_b2f890_Message* found) : field_0(found) {}
    Unk_f345f0_Found(const Unk_f345f0_Found& other) : field_0(other.field_0) {}

    const Unk_b2f890_Message* field_0;
};

// The stamp chosen, and its record.
struct Unk_f324d0_Chosen {
    // Whether it's a record that was picked (field_4 is 3).
    bool IsPicked() const { return field_4 == 3 && field_18 != -1 && field_1c != -1; }

    u32 field_0;
    s32 field_4;
    s32 field_8;
    Unk_239a418_Ref<Unk_239a418> field_10;
    s32 field_18;
    s32 field_1c;
    Unk_b2f890_Optional<Unk_b2f890_Message> field_20;
};
PKMN_OFFSET_ASSERT(Unk_f324d0_Chosen, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f324d0_Chosen, field_18, 0x18);

// The app's data (its app's start: src/unsorted/Unk_f1fc50.cpp).
class Unk_23fbb10 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    Unk_f324d0_Chosen* field_60;
    // Whether the views open for the first time.
    bool field_68;
    // Shows these names of choices (as 0x7100f34300).
    void SetChoices(u64* names, s32 count) {
        field_d0 = true;
        for (s32 i = 0; i < 7; ++i) {
            if (i < count) {
                Unk_67d450(field_110, &names[i], field_d8[i]);
                field_98[i] = field_d8[i];
            } else {
                field_98[i] = nullptr;
            }
        }
    }

    u8 _69[0x98 - 0x69];
    Unk_239a418* field_98[7];
    bool field_d0;
    Unk_239a418* field_d8[7];
    Unk_239a418* field_110;
    u8 field_118[8];
};
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23fbb10, field_118, 0x118);

struct Unk_f324d0_Position {
    u32 field_0;
    u32 field_4;
};

// Selects one of a list's rows.
inline void Unk_f324d0_Select(void* list, u32 row) {
    Unk_f324d0_Position position = {0, row};
    Unk_14e6550(reinterpret_cast<u64>(list), &position, true, false);
}

// The view of the parts all states show ("LiveCommViewParts").
class Unk_23fbd40 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }

    class List {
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

    const Unk_239a418_Ref<Unk_f38cc0_Parts>& Parts() const {
        return *reinterpret_cast<const Unk_239a418_Ref<Unk_f38cc0_Parts>*>(
            reinterpret_cast<const u8*>(this) + 0x2b0);
    }
    // What its texts are put into.
    Unk_239a418_Ref<Unk_239a418> Texts() const {
        return Unk_239a418_Ref<Unk_f38cc0_Parts>(Parts()).m_ptr->field_2e8;
    }
    // The same, for one call.
    Unk_239a418_Ref2<Unk_239a418> TextsOnce() const {
        return Unk_239a418_Ref2<Unk_239a418>(
            Unk_239a418_Ref<Unk_f38cc0_Parts>(Parts()).m_ptr->field_2e8);
    }

    // The buttons at the bottom.
    void ShowButtons(bool on) {
        Unk_14e1a00(field_5f0, on);
        Unk_14e1a00(field_5f8, on);
        Unk_14e1a00(field_600, on && field_620);
        Unk_14e1a00(field_608, on);
    }
    // The arrows to the other pages: there's more than one.
    void ShowArrows() {
        const Unk_f2a0d0_Stamps& stamps = Unk_24ba708->field_108;
        Unk_14e1a00(field_5e0, stamps.field_119e4 != 0);
        Unk_14e1a00(field_5e8, stamps.field_119e4 != 0);
    }
    void HideArrows() {
        Unk_14e1a00(field_5e0, false);
        Unk_14e1a00(field_5e8, false);
    }
    void ShowList() {
        field_618->vf10();
        Unk_14e1a00(field_618, true);
        Unk_14e1a30(reinterpret_cast<u64>(field_618), true);
        Unk_f324d0_Select(field_618, field_610);
    }
    void HideList() {
        Unk_14e1a00(field_618, false);
        Unk_14e1b40(reinterpret_cast<Unk_14e1b40_Self*>(field_618));
        Unk_14e1a30(reinterpret_cast<u64>(field_618), false);
    }
    // Shows the parts of the stamps' mode.
    void ShowMode() {
        u64 name = 0xc09cd1f9459eed5a;
        const u32 mode = Unk_24ba708->field_108.field_119e8;
        Unk_23f4760* panes = &field_100;
        Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(panes), &name);
        Unk_e83930(panes, name, static_cast<f32>(mode != 8));
    }
    // No new stamps any more.
    void HideNew() {
        if (field_620) {
            field_620 = false;
            Unk_e833a0(&field_100, "anime_new_out");
        }
        const u64 name = 0xaa9746b0d29093b6;
        Unk_e83c60(reinterpret_cast<u64>(&field_100),
                   Unk_14aad40(reinterpret_cast<const Unk_14aaec0_Parts*>(Parts().m_ptr), name));
        Unk_14e1a00(field_600, field_620);
    }

    // What was asked of the state on it, or 0.
    u32 field_5cc;
    u8 _5d0[0x5e0 - 0x5d0];
    void* field_5e0;
    void* field_5e8;
    void* field_5f0;
    void* field_5f8;
    void* field_600;
    void* field_608;
    u32 field_610;
    List* field_618;
    bool field_620;
    bool field_621;
};
PKMN_OFFSET_ASSERT(Unk_23fbd40, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_23fbd40, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23fbd40, field_621, 0x621);

// The view of the stamps ("LiveCommViewTop").
class Unk_23fc690 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }

    void ShowButtons(bool on) {
        Unk_14e1a00(field_1a80, on);
        Unk_14e1a00(field_1a88, on);
        Unk_14e1a00(field_1a90, on);
        Unk_14e1a00(field_1a98, on);
        Unk_14e1a00(field_1aa0, on);
    }
    void ShowArrows() {
        const Unk_f2a0d0_Stamps& stamps = Unk_24ba708->field_108;
        Unk_14e1a00(field_1a70, stamps.field_119e4 != 0);
        Unk_14e1a00(field_1a78, stamps.field_119e4 != 0);
    }
    void HideArrows() {
        Unk_14e1a00(field_1a70, false);
        Unk_14e1a00(field_1a78, false);
    }

    // What was asked of the state on it, or 0.
    u32 field_5cc;
    u8 _5d0[0x608 - 0x5d0];
    // What was chosen to do with the stamp, or -1.
    s32 field_608;
    u8 _60c[0x690 - 0x60c];
    // Told whether the stamp the cursor is on is one that others can have.
    Unk_add740_Callable field_690;
    u8 _710[0x740 - 0x710];
    struct Row {
        u8 _0[0x3d0];
    };
    Row field_740[5];
    u8 _1a50[0x1a5c - 0x1a50];
    bool field_1a5c;
    u8 _1a5d[0x1a68 - 0x1a5d];
    bool field_1a68;
    u8 _1a69[0x1a70 - 0x1a69];
    void* field_1a70;
    void* field_1a78;
    void* field_1a80;
    void* field_1a88;
    void* field_1a90;
    void* field_1a98;
    void* field_1aa0;
};
PKMN_OFFSET_ASSERT(Unk_23fc690, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_23fc690, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_23fc690, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_23fc690, field_1a5c, 0x1a5c);
PKMN_OFFSET_ASSERT(Unk_23fc690, field_1a68, 0x1a68);
PKMN_OFFSET_ASSERT(Unk_23fc690, field_1a70, 0x1a70);

// The tips view, as a step opens it.
class Unk_f324d0_PlayersView : public Unk_23f64b0 {
public:
    u8 _5cc[0xb40 - 0x5cc];
    void* field_b40;
};
PKMN_OFFSET_ASSERT(Unk_f324d0_PlayersView, field_b40, 0xb40);

// The view behind the others ("LiveCommViewBg"), the icons' ("LiveCommViewIcon") and the battles'
// ("LiveCommViewBattle").
class Unk_23fbe78 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }
};
class Unk_23fd038 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }
};
class Unk_23fd330 : public Unk_23f4660 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f4660::Unk_GetType());
        return &type;
    }
};

// Counts turns down.
class Unk_13a10f0 {
public:
    explicit Unk_13a10f0(u32 field_0);  // 0x71013a10f0
    ~Unk_13a10f0();                     // 0x71013a1100
    void Unk_13a1150();

    u32 field_0;
    u32 field_4;
    u32 field_8;
};
PKMN_SIZE_ASSERT(Unk_13a10f0, 0xc);

class Unk_f324d0_State : public Unk_23f43c8 {
public:
    bool field_78;
    u32 field_7c;
    u32 field_80;
    u32 field_84;
    Unk_23fbd40* field_88;
    Unk_23fc690* field_90;
    Unk_23fd038* field_98;
    Unk_23fd330* field_a0;
    Unk_23f6218* field_a8;
    Unk_23f6118* field_b0;
    Unk_23fbe78* field_b8;
    Unk_f324d0_PlayersView* field_c0;
    u32 field_c8;
    // Turns until the new stamps are counted again.
    u32 field_cc;
    u32 field_d0[7];
    u32 field_ec;
    Unk_239a418_Ref<Unk_239a418> field_f0;
    Unk_239a418_Ref<Unk_239a418> field_f8;
    // Whether the network can be used, and with what's stored.
    bool field_100;
    bool field_101;
    std::unique_ptr<Unk_13a10f0, Unk_23f4660_Deleter> field_108;
};
PKMN_OFFSET_ASSERT(Unk_f324d0_State, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_f324d0_State, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_f324d0_State, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_f324d0_State, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_f324d0_State, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_f324d0_State, field_d0, 0xd0);
