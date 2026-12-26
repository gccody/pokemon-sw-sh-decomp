// Scope: common
//
// A camp object with no base (vtable 0x7102427f68, 2 slots: its destructors),
// 0x1a0 bytes (game/pokecamp, 0x7101262d90-0x7101263dac): it shows messages
// in one of two system message views (Unk_23f6218, contents/common/framework.h;
// field_10 says which), with the strings it makes (Unk_23a0e68, a string of
// 16-bit characters) and a pane it finds in the view's layout, and runs two
// callables: one when the view is done, one queued to follow it. Its small
// getters and setters are leaves (src/unsorted/leaf/Unk_1262fa0.cpp). Its
// destructor is inline: no key function, the vtable is emitted with the
// constructor. Placeholder names: rename once the classes are known.
#include <array>

#include <types.h>

#include "contents/common/framework.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_136af10.h"

// A string of 16-bit characters with a fixed capacity, 0x80 bytes (as
// src/battle/battle_engine/Unk_7cca80.cpp has it): 0x710067b990 makes an
// empty one of a capacity, 0x710067b7e0 a copy of a string.
struct Unk_23a0e68 : public Unk_239a418 {
public:
    explicit Unk_23a0e68(u32 capacity);
    explicit Unk_23a0e68(const u16* text);

    u8 _60[0x20];
};
PKMN_SIZE_ASSERT(Unk_23a0e68, 0x80);

// What field_30 holds: what the messages are set on (+0x60).
class Unk_2427f68_30 : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_2427f68_30, field_60, 0x60);

// What a callable keeps of its callable (0x20 bytes): an invoker run on the
// storage, what disposes of the storage and what copies it.
struct Unk_2427f68_CallableOps {
    bool (*field_0)(void*);
    void (*field_8)(void*);
    void (*field_10)(const void* from, void* to);
    u64 field_18;
};
static_assert(sizeof(Unk_2427f68_CallableOps) == 0x20, "Unk_2427f68_CallableOps");

// A callable, 0x80 bytes (the shape of Unk_242be70_Callable,
// src/unsorted/Unk_12adc20.h): its functions (+0x0) and the storage (+0x20).
// Assigning one resets it first, then copies the other's storage with the
// other's function and takes its functions.
class Unk_2427f68_Callable {
public:
    // Empty: the functions zeroed, the storage left as it is.
    Unk_2427f68_Callable() : field_0() {}
    ~Unk_2427f68_Callable() { Reset(); }

    Unk_2427f68_Callable& operator=(const Unk_2427f68_Callable& other) {
        Reset();
        if (other.field_0.field_10 != nullptr) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
        return *this;
    }

    Unk_2427f68_Callable& operator=(Unk_2427f68_Callable&& other) {
        *this = other;
        other.Reset();
        return *this;
    }

    explicit operator bool() const { return field_0.field_0 != nullptr; }

    void Reset() {
        if (void (*dispose)(void*) = field_0.field_8) {
            field_0.field_18 = 0;
            field_0.field_10 = nullptr;
            field_0.field_8 = nullptr;
            field_0.field_0 = nullptr;
            dispose(field_20);
        }
    }

    Unk_2427f68_CallableOps field_0;
    alignas(16) u8 field_20[0x60];
};
static_assert(sizeof(Unk_2427f68_Callable) == 0x80, "Unk_2427f68_Callable");

// What the views keep at +0x5d0, as these functions call it: slot 14 shows
// or hides it.
class Unk_1263160_Text {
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
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14(bool visible);
};

// A part of the view's layout, as these functions read it.
struct Unk_12633f0_Part {
    u8 _0[0x30];
    f32 field_30;
    f32 field_34;
    f32 field_38;
    u8 _3c[0x1c];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_12633f0_Part, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_12633f0_Part, field_58, 0x58);

// The view's layout (+0x4c0) as these functions read it: its root pane.
struct Unk_2427f68_Layout {
    Unk_239a418_Ref<Unk_239a418> Root() const { return field_58; }

    u8 _0[0x58];
    Unk_239a418_Ref<Unk_239a418> field_58;
};
PKMN_OFFSET_ASSERT(Unk_2427f68_Layout, field_58, 0x58);

struct Unk_14aaec0_Parts;

// Unk_23f4660's +0x100 member (opaque in its header) as these functions read
// it: its layout's parts and the layout.
struct Unk_2427f68_Body {
    u8 _0[0x1b0];
    Unk_14aaec0_Parts* field_1b0;
    u8 _1b8[0x3c0 - 0x1b8];
    Unk_2427f68_Layout* field_3c0;
};
PKMN_OFFSET_ASSERT(Unk_2427f68_Body, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_2427f68_Body, field_3c0, 0x3c0);

// What 0x710093c570 looks for under a pane: a pane by its hashed name,
// stored in `out` unless it's set.
struct Unk_93c570_Find {
    Unk_239a418** field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_93c570_Find, field_8, 0x8);

// What 0x71014e3680 stores for a pane's entry.
struct Unk_14e3680_Value {
    u32 field_0;
    u32 field_4;
};
static_assert(sizeof(Unk_14e3680_Value) == 0x8, "Unk_14e3680_Value");

// What 0x7100eb8990 shows (as src/unsorted/Unk_eb7a20.cpp has it): the
// messages, a style and a kind, a hashed name and three values. Aligned to 16
// bytes: 0x7101263640's frame has it at the bottom, below its other local.
struct alignas(16) Unk_eb8990_Params {
    Unk_eb8990_Params()
        : field_0(),
          field_38(0),
          field_40(0x8abaf272a347e952),
          field_48(4),
          field_4c(true),
          field_4e(0xffff),
          field_50(0) {}

    Unk_239a418* field_0[7];
    u32 field_38;
    u64 field_40;
    u32 field_48;
    bool field_4c;
    u16 field_4e;
    u16 field_50;
    u8 _52[0x70 - 0x52];
};
static_assert(sizeof(Unk_eb8990_Params) == 0x70, "Unk_eb8990_Params");
PKMN_OFFSET_ASSERT(Unk_eb8990_Params, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_eb8990_Params, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_eb8990_Params, field_50, 0x50);

// Placeholders: the signatures are what the calls pass (and, where they're
// tools/leafgen.py's, their own structs).
void Unk_67d450(Unk_239a418* target, u64* hash, Unk_239a418* object);
void Unk_93c570(Unk_239a418* pane, Unk_93c570_Find* find, bool arg);
void Unk_e80810(u64 view);
void Unk_eb8a30(void* self, u32 value);
void Unk_eb8990(Unk_23f6328* self, const Unk_eb8930_Params& params, const Unk_eb8990_Params& style);
struct Unk_eb8ea0;
u32 Unk_eb8ea0_get(const Unk_eb8ea0* self);
Unk_12633f0_Part* Unk_14aad40(const Unk_14aaec0_Parts* self, const u64& key);
void Unk_14a9440(void* self, bool arg1, bool arg2);
void Unk_14a95b0(void* self, Unk_23a0e68* text);
void Unk_14e3680(void* pane, u32 index, const Unk_14e3680_Value& value, bool arg);
void Unk_14e38b0(void* pane);
struct Unk_14e4110;
void Unk_14e4110_set(Unk_14e4110* self);
struct Unk_14e4120;
bool Unk_14e4120_check(const Unk_14e4120* self);
struct Unk_14e4180;
bool Unk_14e4180_check(const Unk_14e4180* self);

class Unk_2427f68 {
public:
    explicit Unk_2427f68(Unk_239a418_Allocator* allocator);
    // 0x7101263ae0, 0x7101263b80 (D0). Inline: inlining field_40's destructor
    // (0x7101263cd0) into the D2 is deferred, for the D2 to be inlined into
    // the D0 (LLVM's inliner defers only for inline callers).
    virtual ~Unk_2427f68() {}

    void Unk_1262fb0(u32 mode);
    void Unk_1263070(const Unk_239a418_Ref<Unk_2427f68_30>& owner);
    void Unk_12630d0(const u64& hash);
    void Unk_1263160(const u16* text);
    void Unk_12632a0(Unk_2432540* source);
    Unk_239a418* Unk_1263300();
    void Unk_1263340(const u64& hash);
    void Unk_12633f0(f32 x, f32 y);
    Unk_239a418* Unk_1263480();
    void Unk_12635b0(u32 index);
    bool Unk_1263600();
    bool Unk_1263620();
    void Unk_1263640();
    void Unk_1263790();
    void Unk_12637e0();
    void Unk_1263930(bool visible);
    void Unk_12639a0(bool flag);
    void Unk_1263a40(const Unk_2427f68_Callable& callable);

    // The view of the mode: null for another mode.
    Unk_23f6218* View() const {
        switch (field_10) {
            case 0:
                return field_18;
            case 1:
                return field_20;
            default:
                return nullptr;
        }
    }

    // Sets a text of field_30's target to the name `key`.
    void SetText(u64* key, const Unk_239a418_Ref<Unk_23a0e68>& text) {
        Unk_239a418_Ref<Unk_239a418> target = field_30.m_ptr->field_60;
        Unk_67d450(target.Get(), key, text.m_ptr);
    }

    static Unk_2427f68_Body* Body(Unk_23f6218* view) {
        return reinterpret_cast<Unk_2427f68_Body*>(&view->field_100);
    }

    // The pane of a hashed name in the view's layout: null without one.
    static Unk_239a418* FindPane(Unk_23f6218* view, u64 hash) {
        Unk_2427f68_Layout* layout = Body(view)->field_3c0;
        if (layout == nullptr || layout->Root().m_ptr == nullptr)
            return nullptr;
        Unk_239a418_Ref<Unk_239a418> root = Body(view)->field_3c0->Root();
        Unk_239a418* pane = nullptr;
        Unk_93c570_Find find = {&pane, hash};
        Unk_93c570(root.m_ptr, &find, 0);
        return pane;
    }

    Unk_239a418_Allocator* field_8;
    u32 field_10;
    Unk_23f6218* field_18;
    Unk_23f6218* field_20;
    Unk_239a418* field_28;
    Unk_239a418_Ref<Unk_2427f68_30> field_30;
    Unk_239a418_Ref<Unk_23a0e68> field_38;
    std::array<Unk_239a418_Ref<Unk_23a0e68>, 8> field_40;
    u64 field_80;
    u32 field_88;
    bool field_8c;
    Unk_2427f68_Callable field_90;
    Unk_2427f68_Callable field_110;
    f32 field_190;
};
static_assert(sizeof(Unk_2427f68) == 0x1a0, "Unk_2427f68");
PKMN_OFFSET_ASSERT(Unk_2427f68, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2427f68, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2427f68, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2427f68, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_2427f68, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2427f68, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_2427f68, field_190, 0x190);

// 0x7101262d90
Unk_2427f68::Unk_2427f68(Unk_239a418_Allocator* allocator)
    : field_8(allocator),
      field_10(0),
      field_18(nullptr),
      field_20(nullptr),
      field_28(nullptr),
      field_40(),
      field_80(0),
      field_88(-1),
      field_8c(true),
      field_190(0) {
    field_38 = Unk_239a418_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(allocator, 0x400));
    for (auto& text : field_40)
        text = Unk_239a418_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(allocator, 0x80));
}

// 0x7101262fb0
void Unk_2427f68::Unk_1262fb0(u32 mode) {
    u32 old = field_10;
    if (Unk_23f6218* view = View())
        Unk_e80810(reinterpret_cast<u64>(view));
    field_10 = mode;
    if (View() == nullptr) {
        field_10 = old;
        return;
    }
    field_28 = nullptr;
}

// 0x7101263070
void Unk_2427f68::Unk_1263070(const Unk_239a418_Ref<Unk_2427f68_30>& owner) {
    field_30 = owner;
}

// 0x71012630d0
void Unk_2427f68::Unk_12630d0(const u64& hash) {
    u64 key = hash;
    if (field_30.m_ptr != nullptr)
        SetText(&key, field_38);
}

// 0x7101263160
void Unk_2427f68::Unk_1263160(const u16* text) {
    if (field_10 != 1)
        return;
    Unk_239a418_Ref<Unk_23a0e68> object(Unk_New().Create<Unk_23a0e68>(field_8, text));
    Unk_23f6218* view = field_20;
    Unk_239a418* part = view->field_5d0.m_ptr;
    if (object.m_ptr != nullptr) {
        reinterpret_cast<Unk_1263160_Text*>(part)->vf14(true);
        Unk_14a95b0(view->field_5d0.m_ptr, object.m_ptr);
    } else {
        reinterpret_cast<Unk_1263160_Text*>(part)->vf14(false);
    }
}

// 0x71012632a0
void Unk_2427f68::Unk_12632a0(Unk_2432540* source) {
    u16 name[14];
    source->Unk_136b530(name);
    Unk_1263160(name);
}

// 0x7101263300
Unk_239a418* Unk_2427f68::Unk_1263300() {
    return View()->field_5d8.m_ptr;
}

// 0x7101263340
void Unk_2427f68::Unk_1263340(const u64& hash) {
    const Unk_239a418_Ref<Unk_23a0e68>& text = field_40[field_80];
    u64 key = hash;
    if (field_30.m_ptr != nullptr) {
        SetText(&key, text);
        field_80++;
    }
}

// 0x71012633f0
void Unk_2427f68::Unk_12633f0(f32 x, f32 y) {
    Unk_23f6218* view = View();
    u64 key = 0x4e3a5fa08722d94;
    Unk_12633f0_Part* part = Unk_14aad40(Body(view)->field_1b0, key);
    if (part != nullptr) {
        part->field_30 = x;
        part->field_34 = y;
        part->field_38 = 0;
        part->field_58 |= 0x10;
    }
}

// 0x7101263480
Unk_239a418* Unk_2427f68::Unk_1263480() {
    if (field_28 != nullptr)
        return field_28;
    field_28 = FindPane(View(), 0x18cd1891cbc1757a);
    UNK_CHECK(field_28 != nullptr);
    return field_28;
}

// 0x71012635b0
void Unk_2427f68::Unk_12635b0(u32 index) {
    Unk_14e3680_Value value = {0, 2};
    Unk_14e3680(Unk_1263480(), index, value, true);
}

// 0x7101263600
bool Unk_2427f68::Unk_1263600() {
    return Unk_14e4180_check(reinterpret_cast<const Unk_14e4180*>(Unk_1263480()));
}

// 0x7101263620
bool Unk_2427f68::Unk_1263620() {
    return Unk_14e4120_check(reinterpret_cast<const Unk_14e4120*>(Unk_1263480()));
}

// 0x7101263640
// NON_MATCHING: block layout of the show calls: the original tail-merges the
// null view's path (mov x0, xzr before the mode test) into mode 0's, this
// repeats the call blocks
void Unk_2427f68::Unk_1263640() {
    Unk_eb8930_Params params;
    params.field_0 = field_38.m_ptr;
    params.field_8 = field_80 != 0 ? 0 : (field_190 > 0.0f ? 2 : 1);
    params.field_c = static_cast<u32>(field_190 / (1.0f / 30.0f));
    params.field_10 = true;
    Unk_eb8990_Params style;
    for (u64 i = 0; i < field_80; i++)
        style.field_0[i] = field_40[i].m_ptr;
    bool plain = style.field_0[0] == nullptr;
    field_80 = 0;
    Unk_23f6218* view = View();
    if (plain)
        view->Unk_eb8930(params);
    else
        Unk_eb8990(view, params, style);
    Unk_ViewE807f0(View(), true);
    field_8c = false;
    field_190 = 0;
}

// 0x7101263790
void Unk_2427f68::Unk_1263790() {
    Unk_eb8a30(View(), 1);
}

// 0x71012637e0
void Unk_2427f68::Unk_12637e0() {
    if (field_110)
        field_90 = static_cast<Unk_2427f68_Callable&&>(field_110);
    if (field_8c)
        return;
    if (!Unk_eb8e80(reinterpret_cast<u64>(View())))
        return;
    Unk_14e38b0(Unk_1263480());
    field_8c = true;
    field_88 = Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(View()));
    if (field_90 && field_90.field_0.field_0(field_90.field_20))
        field_90.Reset();
}

// 0x7101263930
void Unk_2427f68::Unk_1263930(bool visible) {
    if (field_18 != nullptr)
        Unk_14a9440(field_18->field_5d0.m_ptr, !visible, !visible);
    if (field_20 != nullptr)
        Unk_14a9440(field_20->field_5d0.m_ptr, !visible, !visible);
}

// 0x71012639a0
void Unk_2427f68::Unk_12639a0(bool flag) {
    Unk_eb8a30(View(), flag);
    if (Unk_14e4120_check(reinterpret_cast<const Unk_14e4120*>(Unk_1263480())))
        Unk_14e4110_set(reinterpret_cast<Unk_14e4110*>(Unk_1263480()));
    field_90.Reset();
    field_110.Reset();
}

// 0x7101263a40
void Unk_2427f68::Unk_1263a40(const Unk_2427f68_Callable& callable) {
    field_110 = callable;
    if (!callable)
        field_90.Reset();
}
