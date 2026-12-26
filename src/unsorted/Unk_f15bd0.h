#pragma once
// A state on Unk_23f43c8 (vtable 0x71023fb730), in game/unk_e66990: it shows
// messages through a system message view (+0x88) and keeps two callables it
// is set up with (0x7100f15bd0). Its vf_type, slot 9, destructor and their
// thunks are in src/unsorted/Unk_f15bd0.cpp, the callables its vf8 makes in
// src/unsorted/Unk_f16430.cpp. Placeholder names: rename once the classes
// are known.
#include <new>

#include <types.h>

#include "contents/common/framework.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f43c8.h"

// A callable, 0x80 bytes: an invoker (+0x0) run on the storage (+0x20), and
// when it holds one, a manager (+0x8) that disposes of the storage and a
// copier (+0x10) that copies it to another callable's. Resetting it zeroes
// the four words first.
struct Unk_23fb720_Functions {
    void (*field_0)(void*);
    void (*field_8)(void*);
    void (*field_10)(const void*, void*);
    u64 field_18;
};

class Unk_23fb720_Callable : public Unk_23fb720_Functions {
public:
    struct alignas(16) Words {
        u64 field_0[4];
    };

    Unk_23fb720_Callable() { Clear(); }
    ~Unk_23fb720_Callable() { Reset(); }

    Unk_23fb720_Callable& operator=(const Unk_23fb720_Callable& other) {
        Reset();
        if (other.field_10) {
            other.field_10(other.field_20, field_20);
            static_cast<Unk_23fb720_Functions&>(*this) = other;
        }
        return *this;
    }

    // Runs it, if it holds one.
    void operator()() {
        if (field_0)
            field_0(field_20);
    }

    void Reset() {
        if (void (*manager)(void*) = field_8) {
            Clear();
            manager(field_20);
        }
    }

    // Lets go of what it holds, then holds what's captured, with its functions.
    template <class T, class A, class B, class C, class D>
    void Unk_Take(const T& captured, A invoke, B manager, C copy, D move) {
        Unk_Hold(Unk_Vacate(), captured, invoke, manager, copy, move);
    }

    // Holds what's captured, which is made at `storage` (its field_20).
    template <class T, class A, class B, class C, class D>
    void Unk_Hold(void* storage, const T& captured, A invoke, B manager, C copy, D move) {
        ::new (storage) T(captured);
        u64* words = reinterpret_cast<Words*>(this)->field_0;
        words[0] = reinterpret_cast<u64>(invoke);
        words[1] = reinterpret_cast<u64>(manager);
        words[2] = reinterpret_cast<u64>(copy);
        words[3] = reinterpret_cast<u64>(move);
    }

    // Lets go of what it holds; the storage, for what comes next.
    void* Unk_Vacate() {
        if (void (*manager)(void*) = field_8) {
            *reinterpret_cast<Words*>(this) = Words();
            manager(field_20);
            return field_20;
        }
        return field_20;
    }

    void Clear() {
        field_18 = 0;
        field_10 = nullptr;
        field_8 = nullptr;
        field_0 = nullptr;
    }

    alignas(16) u8 field_20[0x60];
};
static_assert(sizeof(Unk_23fb720_Callable) == 0x80, "Unk_23fb720_Callable");

// What a callable captures, with its functions.
template <class T, class A, class B, class C, class D>
struct Unk_23fb720_Of {
    void Unk_Set(Unk_23fb720_Callable& to) const {
        to.Unk_Hold(to.field_20, field_0, invoke, manager, copy, move);
    }

    T field_0;
    A invoke;
    B manager;
    C copy;
    D move;
};
template <class T, class A, class B, class C, class D>
Unk_23fb720_Of<T, A, B, C, D> Unk_Of(const T& captured, A invoke, B manager, C copy, D move) {
    return {captured, invoke, manager, copy, move};
}

// What the state checks (the owner's +0x698): 0x7100f13480 is run on the ones
// 0x7100767950 doesn't report.
struct Unk_23fb720_Item {
    u8 _0[0x128];
    Unk_239a418* field_128;
    u8 _130[0x148 - 0x130];
    u32 field_148;
    u8 _14c[0x15c - 0x14c];
    u8 field_15c;
    u8 _15d[0x168 - 0x15d];
    bool field_168;
    u32 field_16c;
};
PKMN_OFFSET_ASSERT(Unk_23fb720_Item, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_23fb720_Item, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_23fb720_Item, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_23fb720_Item, field_15c, 0x15c);

// What the state's +0x78 refers to, as far as these functions read it.
struct Unk_23fb720_Owner {
    u8 _0[0x5cb];
    bool field_5cb;
    u8 _5cc[0x5f0 - 0x5cc];
    Unk_23fb720_Callable field_5f0;
    u8 _670[0x698 - 0x670];
    Unk_23fb720_Item* field_698[1];
};
PKMN_OFFSET_ASSERT(Unk_23fb720_Owner, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23fb720_Owner, field_698, 0x698);

struct Unk_7847d0;

// The party.
class Unk_23fb720_Party : public Unk_239a418 {
public:
    virtual void vf6b();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual Unk_239a418* vf10(u32 index);
};

// Six values, one of each parameter.
struct Unk_23fb720_Values {
    u32 field_0[6];
};
inline Unk_23fb720_Values operator-(const Unk_23fb720_Values& a, const Unk_23fb720_Values& b) {
    Unk_23fb720_Values result;
    for (u32 i = 0; i < 6; i++)
        result.field_0[i] = a.field_0[i] - b.field_0[i];
    return result;
}
struct Unk_23fb720_Points {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
    u8 field_5;
};

// What +0x98 refers to: what the party gets, each Pokemon's experience and
// points.
struct Unk_23fb720_98 {
    u32 field_0[6];
    Unk_23fb720_Points field_18[6];
    Unk_23fb720_Party* field_40;
    u8 _48[0x4];
    u32 field_4c;
};
PKMN_OFFSET_ASSERT(Unk_23fb720_98, field_4c, 0x4c);

// What the experience did to each Pokemon: the levels gained, and the
// parameters before and after.
struct Unk_23fb720_Gains {
    u32 field_0[6];
    s32 field_18[6];
    Unk_23fb720_Values field_30[6];
    Unk_23fb720_Values field_c0[6];
};
static_assert(sizeof(Unk_23fb720_Gains) == 0x150, "Unk_23fb720_Gains");

// Where the state is: the Pokemon, the move it wants to learn, the level.
struct Unk_23fb720_Progress {
    u32 field_0;
    bool field_4;
    Unk_23fb720_Gains field_8;
    s32 field_158;
    u32 field_15c;
    u32 field_160;
    u32 field_164;
    bool field_168;
    u32 field_16c;
};
PKMN_OFFSET_ASSERT(Unk_23fb720_Progress, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23fb720_Progress, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_23fb720_Progress, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_23fb720_98, field_40, 0x40);

// What the state is set up with (0x7100f15bd0): two callables (the first is
// run when it's set up), three words the message functions take and which
// of them shows the message (+0x118).
struct Unk_23fb720_Setup {
    Unk_23fb720_Setup() : field_100(0), field_108(0), field_110(0) {}

    Unk_23fb720_Callable field_0;
    Unk_23fb720_Callable field_80;
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u32 field_118;
};
static_assert(sizeof(Unk_23fb720_Setup) == 0x120, "Unk_23fb720_Setup");
PKMN_OFFSET_ASSERT(Unk_23fb720_Setup, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23fb720_Setup, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23fb720_Setup, field_118, 0x118);

// The items a frame holds: which Pokemon gained a level.
struct Unk_23fb720_Marks {
    u8 _0;
    u8 field_1[6];
};
class Unk_23fb720_Frame : public Unk_23f41d0 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_23f41d0::Unk_GetType(); }

    u8 _550[0x708 - 0x550];
    Unk_23fb720_Progress* field_708;
    Unk_23fb720_98* field_710;
    Unk_23fb720_Marks* field_718;
};
PKMN_OFFSET_ASSERT(Unk_23fb720_Frame, field_718, 0x718);

// 0x7100f0e420
const Unk_239a418_Type* Unk_f0e420();

// The frame's context: it fills in what a message view shows.
class Unk_23fb1d0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_f0e420(); }
};

// claims Unk_23fb720
class Unk_23fb720 : public Unk_23f43c8 {
public:
    // Too big to be inlined: vf_type and its thunks tail-call it (0x7100f16300).
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f43c8::Unk_GetType());
        return &type;
    }

    ~Unk_23fb720() override;
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;
    u32 vf8() override;
    void vf9() override;

    u32 Unk_Count() const;
    // The points a Pokemon gets for a parameter.
    u32 Unk_Points(u8 index, u32 kind) const {
        switch (kind) {
            case 0:
                return field_98->field_18[index].field_0;
            case 1:
                return field_98->field_18[index].field_1;
            case 2:
                return field_98->field_18[index].field_2;
            case 3:
                return field_98->field_18[index].field_3;
            case 4:
                return field_98->field_18[index].field_4;
            case 5:
                return field_98->field_18[index].field_5;
        }
        return 0;
    }

    // 0x7100f14fb0: gives the party what it gets.
    void Unk_f14fb0();
    // 0x7100f156b0: starts the gauges.
    void Unk_f156b0();
    // Sets the state up with a message, what's run first and what's run on its answer.
    template <class T,
              class A,
              class B,
              class C,
              class D,
              class U,
              class E,
              class F,
              class G,
              class H>
    void Unk_Say(u64 text,
                 const Unk_23fb720_Of<T, A, B, C, D>& first,
                 const Unk_23fb720_Of<U, E, F, G, H>& last) {
        Unk_23fb720_Setup setup;
        setup.field_118 = 1;
        setup.field_100 = text;
        first.Unk_Set(setup.field_0);
        last.Unk_Set(setup.field_80);
        Unk_f15bd0(setup);
    }
    // The same with two choices, what's run first and what's run on its answer.
    template <class T,
              class A,
              class B,
              class C,
              class D,
              class U,
              class E,
              class F,
              class G,
              class H>
    void Unk_Ask(u64 text,
                 u64 yes,
                 u64 no,
                 const Unk_23fb720_Of<T, A, B, C, D>& first,
                 const Unk_23fb720_Of<U, E, F, G, H>& last) {
        Unk_23fb720_Setup setup;
        setup.field_118 = 2;
        setup.field_100 = text;
        setup.field_108 = yes;
        setup.field_110 = no;
        first.Unk_Set(setup.field_0);
        last.Unk_Set(setup.field_80);
        Unk_f15bd0(setup);
    }
    // Goes to the next Pokemon that gained a level: whether there's one.
    bool Unk_Next();
    // 0x7100f15ed0
    void Unk_f15ed0();
    // 0x7100f15bd0: sets the state up: copies the setup to field_b0, runs its
    // first callable and shows the message its field_118 picks.
    void Unk_f15bd0(Unk_23fb720_Setup& setup);
    // Shows a message, on its own, or with two choices.
    void Unk_Show(const u64& text);
    void Unk_ShowMore(const u64& text);
    void Unk_ShowChoices(const u64& text, const u64& yes, const u64& no);

    Unk_23fb720_Owner* field_78;
    // Whether the gauges' sound plays.
    bool field_80;
    Unk_23f6218* field_88;
    u32 field_90;
    Unk_23fb720_98* field_98;
    u32 field_a0;
    bool field_a4;
    bool field_a5;
    Unk_23fb720_Setup field_b0;
    u32 field_1d0;
    Unk_23fb720_Progress* field_1d8;
};
static_assert(sizeof(Unk_23fb720) == 0x1e0, "Unk_23fb720");
PKMN_OFFSET_ASSERT(Unk_23fb720, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23fb720, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23fb720, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23fb720, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23fb720, field_a5, 0xa5);
PKMN_OFFSET_ASSERT(Unk_23fb720, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23fb720, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_23fb720, field_1d8, 0x1d8);
