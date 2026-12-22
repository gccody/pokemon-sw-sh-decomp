// Scope: common
//
// A battle spot state, Unk_23ccd60 (vtable 0x71023ccd60), on Unk_23c9470
// (src/unsorted/Unk_23c9470.h): 0x8b0 bytes (its creator, 0x7100ac8f10,
// allocates that much and zeroes its fields), with two references of its own
// it releases when it goes. Its destructor is its key function here: its
// vtable and the destructors' thunks are emitted in this TU. The callables of
// the two lambdas its mode setup hands on (the std::function model classes
// Unk_23cce88 and Unk_23cced0 of src/unsorted/clone/Unk_ad7090.cpp) are
// written below as free functions over the callable, as in
// src/contents/btl_spot/source/state/Unk_af16f0.cpp.
//
// Its slot 15 takes the layout Unk_23f4660's header declares no argument for,
// so it's written as a free function over the object (as the mystery gift
// views', src/unsorted/Unk_f67230.h). Placeholder names: rename once the
// classes are known.
#include <functional>
#include <utility>

#include <nn/os.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23c9470.h"
#include "unsorted/Unk_f67230.h"

void Unk_67d450(Unk_239a418* object, u64* arg1, Unk_239a418* arg2);
u32 Unk_eb6530(void*);

struct Unk_ace0e0;
void Unk_ace0e0_call(Unk_ace0e0* self);

struct Unk_acf300;
void Unk_acf300_set(const Unk_acf300* self, bool value);

// Unk_23c9470's: show a help message, set a slot's callable, a step after.
void Unk_ace460(void* self, const char* message);
void Unk_ace570(void* self, u32 slot, std::function<void(Unk_239a418_Ref<Unk_239a418>)> callback);
void Unk_ace620(void* self);

// Shows (1) or hides (0) a pane.
void Unk_14e1a00(void* pane, bool value);

// What Unk_f0cc60 looks for: a pane by its name's hash, stored to field_0
// when found.
struct Unk_f0cc60_Query {
    Unk_239a418** field_0;
    u64 field_8;
};
static_assert(sizeof(Unk_f0cc60_Query) == 0x10, "Unk_f0cc60_Query");

// Looks for a pane under the root (also deeper, when the flag is set).
void Unk_f0cc60(Unk_239a418* root, Unk_f0cc60_Query* query, bool recursive);

// A type-erased callable, 0x80 bytes, like Unk_989900_Callable
// (src/unsorted/Unk_989900.cpp): an invoker (+0x0) that takes the storage
// (+0x20), what disposes of it (+0x8), what copies it (+0x10) and what moves
// it (+0x18). Its functions were matched first as functions of their own
// (src/unsorted/leaf), so Set takes them.
class Unk_af5070_Callable {
public:
    using Invoke = void (*)(void* storage);
    using Dispose = void (*)(void* storage);
    using Copy = void (*)(const void* from, void* to);

    struct Ops {
        Invoke field_0;
        Dispose field_8;
        Copy field_10;
        Copy field_18;
    };

    Unk_af5070_Callable() : field_0() {}
    ~Unk_af5070_Callable() { Reset(); }

    Unk_af5070_Callable& operator=(const Unk_af5070_Callable& other) {
        Reset();
        if (other.field_0.field_10) {
            other.field_0.field_10(other.field_20, field_20);
            field_0 = other.field_0;
        }
        return *this;
    }

    // Holds a callable that captures one pointer.
    template <class A, class B, class C, class D>
    void Set(void* captured, A invoke, B dispose, C copy, D move) {
        field_0.field_0 = reinterpret_cast<Invoke>(invoke);
        field_0.field_8 = reinterpret_cast<Dispose>(dispose);
        field_0.field_10 = reinterpret_cast<Copy>(copy);
        field_0.field_18 = reinterpret_cast<Copy>(move);
        *reinterpret_cast<void**>(field_20) = captured;
    }

    Ops field_0;
    alignas(16) u8 field_20[0x60];

private:
    void Reset() {
        if (Dispose dispose = field_0.field_8) {
            field_0.field_18 = nullptr;
            field_0.field_10 = nullptr;
            field_0.field_8 = nullptr;
            field_0.field_0 = nullptr;
            dispose(field_20);
        }
    }
};
static_assert(sizeof(Unk_af5070_Callable) == 0x80, "Unk_af5070_Callable");

// What Unk_23c9470's +0x840 is to these functions: the callable at +0x160.
struct Unk_af5070_840 {
    u8 _0[0x160];
    Unk_af5070_Callable field_160;
};
PKMN_OFFSET_ASSERT(Unk_af5070_840, field_160, 0x160);

// Unk_23c9470's +0x840 (aborts when there's none).
Unk_af5070_840* Unk_ace100(void* self);

// What the state's +0x4c0 points to: the root of its panes.
struct Unk_af5070_4c0 {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_239a418> field_58;
};
PKMN_OFFSET_ASSERT(Unk_af5070_4c0, field_58, 0x58);

// Unk_23f4660's +0x100 member (Unk_23f4760, opaque in its header) as these
// functions read it.
struct Unk_af5070_Body {
    u8 _0[0x3c0];
    Unk_af5070_4c0* field_3c0;
};
PKMN_OFFSET_ASSERT(Unk_af5070_Body, field_3c0, 0x3c0);

// The callable's functions: this TU's (reached with adrp + add, not through
// the GOT), as a lambda's would be, so hidden.
struct Unk_af5c20;
struct Unk_af5c20_arg1;
struct Unk_af5c30;
struct Unk_af5c30_arg1;
void Unk_af5ba0(void* storage, void* arg, const u32& event) __attribute__((visibility("hidden")));
void Unk_af5c10_update() __attribute__((visibility("hidden")));
void Unk_af5c20_set(const Unk_af5c20* self, Unk_af5c20_arg1* value)
    __attribute__((visibility("hidden")));
void Unk_af5c30_set(const Unk_af5c30* self, Unk_af5c30_arg1* value)
    __attribute__((visibility("hidden")));

// claims Unk_23ccd60
class Unk_23ccd60 : public Unk_23c9470 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23c9470::Unk_GetType());
        return &type;
    }

    ~Unk_23ccd60() override;
    const Unk_239a418_Type* vf_type() override;
    u32 vf18() override;
    void vf19() override;

    void Unk_af5070(u32 mode);

    // The pane of that name's hash.
    Unk_239a418* Unk_FindPane(u64 hash) {
        Unk_239a418_Ref<Unk_239a418> root =
            reinterpret_cast<Unk_af5070_Body*>(&field_100)->field_3c0->field_58;
        Unk_239a418* pane = nullptr;
        Unk_f0cc60_Query query = {&pane, hash};
        Unk_f0cc60(root.m_ptr, &query, false);
        return pane;
    }

    u64 field_848;
    Unk_239a418_Ref<Unk_239a418> field_850;
    u64 field_858;
    u64 field_860;
    u8 field_868;
    Unk_239a418_Ref<Unk_239a418> field_870;
    u64 field_878[6];
    u32 field_8a8;
};
static_assert(sizeof(Unk_23ccd60) == 0x8b0, "Unk_23ccd60");
static_assert(__builtin_offsetof(Unk_23ccd60, field_848) == 0x848, "Unk_23ccd60::field_848");
static_assert(__builtin_offsetof(Unk_23ccd60, field_850) == 0x850, "Unk_23ccd60::field_850");
static_assert(__builtin_offsetof(Unk_23ccd60, field_868) == 0x868, "Unk_23ccd60::field_868");
static_assert(__builtin_offsetof(Unk_23ccd60, field_870) == 0x870, "Unk_23ccd60::field_870");
static_assert(__builtin_offsetof(Unk_23ccd60, field_8a8) == 0x8a8, "Unk_23ccd60::field_8a8");

// What slot 15 fills in: the two layout files' names and a count.
struct Unk_af5310_Layout {
    Unk_23f4660_Name field_0;
    Unk_23f4660_Name field_30;
    u8 _60[0x8];
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_af5310_Layout, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_af5310_Layout, field_68, 0x68);

// A lambda's callable: its vtable and the state it captured.
struct Unk_af5070_Lambda {
    void* vtable;
    Unk_23ccd60* field_8;
};
PKMN_OFFSET_ASSERT(Unk_af5070_Lambda, field_8, 0x8);

// A member function bound to its object, called with three arguments.
struct Unk_af5940_Call {
    void Invoke(u32 a1, u64 a2, u32 a3) const { (m_object->*m_method)(a1, a2, a3); }

    Unk_239a418* m_object;
    void (Unk_239a418::*m_method)(u32 a1, u64 a2, u32 a3);
};
static_assert(sizeof(Unk_af5940_Call) == 0x18, "Unk_af5940_Call");

// NON_MATCHING: register allocation at the end. The callable's storage address
// (sp + 0x20) is kept in a callee-saved register across the calls, where the
// original computes it again at each call (mov x9, sp; add x0, x9, #0x20), so
// one more register is saved and the stores around the call to Unk_ace100 are
// scheduled differently. Everything up to the callable matches. The same
// difference as Unk_989900's callable (src/unsorted/Unk_989900.cpp).
// 0x7100af5070
void Unk_23ccd60::Unk_af5070(u32 mode) {
    if (mode != 0)
        return;
    Unk_ace460(this, "msg_ui_btlspot_help_08");
    Unk_ace570(this, 0, [this](Unk_239a418_Ref<Unk_239a418> object) {
        Unk_239a418* target = field_5e0.m_ptr;
        u64 key = 0xd79d81f0c1ba5aa9;
        Unk_67d450(target, &key, object.m_ptr);
    });
    Unk_ace570(this, 1, [this](Unk_239a418_Ref<Unk_239a418> object) {
        Unk_239a418* target = field_5e0.m_ptr;
        u64 key = 0xd79d80f0c1ba58f6;
        Unk_67d450(target, &key, object.m_ptr);
    });
    Unk_ace620(this);

    Unk_239a418* pane = Unk_FindPane(0xecf72d521d07fad7);
    if (pane == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_14e1a00(pane, 0);
    pane = Unk_FindPane(0xecf72e521d07fc8a);
    if (pane == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_14e1a00(pane, 0);
    Unk_14e1a00(Unk_ace100(this), 1);

    Unk_af5070_Callable callable;
    callable.Set(this, &Unk_af5ba0, &Unk_af5c10_update, &Unk_af5c20_set, &Unk_af5c30_set);
    Unk_ace100(this)->field_160 = callable;
}

// 0x7100af5310 (slot 15)
void Unk_af5310(Unk_23ccd60*, Unk_af5310_Layout* layout) {
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/btl_spot/bin/btlspot_list_tournament_lyt.bin"));
    Unk_27e15e0_MoveName(
        layout->field_30,
        Unk_c46830("bin/appli/btl_spot/bin/uikit_btlspot_list_tournament_lyt.bin"));
    layout->field_68 = 6;
}

// 0x7100af54f0 (slot 18)
u32 Unk_23ccd60::vf18() {
    return ~Unk_eb6530(this) & 1;
}

// 0x7100af5510 (slot 19)
void Unk_23ccd60::vf19() {
    if (field_630->field_58 & 1) {
        Unk_ace0e0_call(reinterpret_cast<Unk_ace0e0*>(this));
        Unk_acf300_set(reinterpret_cast<const Unk_acf300*>(this), false);
    }
}

// 0x7100af5550 (D2), 0x7100af55c0 (D0), thunks 0x7100af56a0/0x7100af5710
// (+0x48) and 0x7100af5860/0x7100af58d0 (+0x50)
Unk_23ccd60::~Unk_23ccd60() {}

// 0x7100af5630, thunks 0x7100af5780 (+0x48) and 0x7100af57f0 (+0x50)
const Unk_239a418_Type* Unk_23ccd60::vf_type() {
    return Unk_GetType();
}

// 0x7100af5940: the call, with its arguments.
void Unk_af5940(const Unk_af5940_Call* self, const u32& a1, const u64& a2, const u32& a3) {
    self->Invoke(a1, a2, a3);
}

// 0x7100af5a50 (Unk_23cce88's slot 6: slot 0)
void Unk_af5a50(Unk_af5070_Lambda* self, Unk_239a418_Ref<Unk_239a418>&& arg) {
    Unk_239a418_Ref<Unk_239a418> object(std::move(arg));
    Unk_239a418* target = self->field_8->field_5e0.m_ptr;
    u64 key = 0xd79d81f0c1ba5aa9;
    Unk_67d450(target, &key, object.m_ptr);
}

// 0x7100af5b40 (Unk_23cced0's slot 6: slot 1)
void Unk_af5b40(Unk_af5070_Lambda* self, Unk_239a418_Ref<Unk_239a418>&& arg) {
    Unk_239a418_Ref<Unk_239a418> object(std::move(arg));
    Unk_239a418* target = self->field_8->field_5e0.m_ptr;
    u64 key = 0xd79d80f0c1ba58f6;
    Unk_67d450(target, &key, object.m_ptr);
}
