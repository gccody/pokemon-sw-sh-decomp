// Scope: common
//
// A pokecamp node on gflib3's abstract node Unk_2399708 (Unk_2418d68, vtable
// 0x7102418d78) over an object it was made with: its slot 8 runs two of the
// object's functions; its constructor is Unk_111a430.cpp's. Its
// destructor is implicit (its D2 is Unk_2399708's). vf_type is the key
// function: its vtable, its D0 and the destructor thunks are this TU's.
// Placeholder names: rename once the classes are known.
#include <atomic>

#include <nn/os.h>

#include "gflib3/Unk_239a418.h"

struct Unk_2399590_Arg;

// gflib3's node (src/gflib3/Unk_2399590.h) as the pokecamp node TUs see it
// (contents/pokecamp/source/Unk_1159b90.h): its default constructor, its
// type getter out of line (the copy at 0x7100e9e9a0) and what it hangs a
// node of its own from; with the scalars the destructor thunks of a 0x2a8
// byte class on it address from the adjusted `this` (+0x48: the second
// group's second list's flag, +0x50: its count).
class Unk_2399590 : public Unk_239a418 {
public:
    // 0x71005d12d0: on the registry of the nodes.
    Unk_2399590();
    ~Unk_2399590() override;

    static const Unk_239a418_Type* Unk_GetType();

    void vf3() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7(Unk_2399590_Arg* arg);

    // 0x71005d1ea0: takes `node` as the one it keeps at +0x128.
    void Unk_5d1ea0(Unk_239a418_Ref<Unk_2399590> node);

    u8 _60[0x1f8];
    u32 field_258;
    u32 field_25c;
    std::atomic<bool> field_260;
    u8 _261[0x7];
    u32 field_268;
    nn::os::LightEventType field_26c;
    nn::os::ThreadType* field_278;
    u8 _280[0x8];
    u32 field_288;
};
static_assert(sizeof(Unk_2399590) == 0x290, "Unk_2399590");
static_assert(__builtin_offsetof(Unk_2399590, field_258) == 0x258, "Unk_2399590::field_258");
static_assert(__builtin_offsetof(Unk_2399590, field_260) == 0x260, "Unk_2399590::field_260");
static_assert(__builtin_offsetof(Unk_2399590, field_268) == 0x268, "Unk_2399590::field_268");

// The abstract node (src/gflib3/Unk_5d7670.cpp), its default constructor and
// type getter inline here.
class Unk_2399708 : public Unk_2399590 {
public:
    Unk_2399708() : field_29c(false) {}

    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399590::Unk_GetType());
        return &type;
    }

    void vf7(Unk_2399590_Arg* arg) override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf8(Unk_2399590_Arg* arg) = 0;

    Unk_239a418_Ref<Unk_239a418_Handle> field_290;
    u32 field_298 = 1;
    bool field_29c;
};
static_assert(sizeof(Unk_2399708) == 0x2a0, "Unk_2399708");
static_assert(__builtin_offsetof(Unk_2399708, field_290) == 0x290, "Unk_2399708::field_290");
static_assert(__builtin_offsetof(Unk_2399708, field_298) == 0x298, "Unk_2399708::field_298");
static_assert(__builtin_offsetof(Unk_2399708, field_29c) == 0x29c, "Unk_2399708::field_29c");

// What the node is made with: a gflib3 object whose +0x48 interface gives
// the reference the node it hangs keeps. It keeps a stack of entries
// (0x7100672950 gives the top one's state, 0x7100672980 the top one).
class Unk_672950_Object : public Unk_239a418_Base, public Unk_239a458 {};

void Unk_6729b0(Unk_672950_Object* object);
void Unk_672a50(Unk_672950_Object* object);

// claims Unk_2418d68
class Unk_2418d68 : public Unk_2399708 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399708::Unk_GetType());
        return &type;
    }

    explicit Unk_2418d68(Unk_672950_Object* object);

    const Unk_239a418_Type* vf_type() override;
    void vf8(Unk_2399590_Arg* arg) override;

    Unk_672950_Object* field_2a0;
};
static_assert(sizeof(Unk_2418d68) == 0x2a8, "Unk_2418d68");
static_assert(__builtin_offsetof(Unk_2418d68, field_2a0) == 0x2a0, "Unk_2418d68::field_2a0");

// 0x710111a6b0, thunks 0x710111a850 (+0x48) and 0x710111a900 (+0x50); with
// the vtable, the D0 0x710111a650 and the destructor thunks 0x710111a790,
// 0x710111a7f0 (+0x48), 0x710111a9b0 and 0x710111aa10 (+0x50).
const Unk_239a418_Type* Unk_2418d68::vf_type() {
    return Unk_GetType();
}

// 0x710111a760
void Unk_2418d68::vf8(Unk_2399590_Arg*) {
    Unk_672950_Object* object = field_2a0;
    Unk_6729b0(object);
    Unk_672a50(object);
}
