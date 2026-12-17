// Scope: common
//
// Three nodes on gflib3's node Unk_2399590 (src/gflib3/Unk_2399590.h) that
// this TU makes (src/gflib3/new/Unk_ea15b0.cpp has their Create<T>):
// Unk_23f54f8 (vtable 0x71023f5508) with two references of its own,
// Unk_23f55b0 (vtable 0x71023f55c0) and Unk_23f5668 (vtable 0x71023f5678)
// with nothing to destroy, so their D2 is the node's and their D0s and
// destructor thunks tail-call it (the family's operator delete is empty).
// Their destructors are implicit and vf_type is the key function: their
// vtables, D0s and destructor thunks are this TU's. Placeholder names: rename
// once the classes are known.
#include <atomic>

#include <nn/os.h>

#include "gflib3/Unk_239a418.h"

struct Unk_2399590_Arg;

// gflib3's node as this TU sees it: its type getter out of line (the copy at
// 0x7100e9e9a0); with the scalars the destructor thunks of a 0x2a0-byte
// class on it address from the adjusted `this` (+0x48: the second group's
// second list's count, +0x50: the word before it).
class Unk_2399590 : public Unk_239a418 {
public:
    ~Unk_2399590() override;

    static const Unk_239a418_Type* Unk_GetType();

    void vf3() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7(Unk_2399590_Arg* arg);

    u8 _60[0x1f0];
    u64 field_250;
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
static_assert(__builtin_offsetof(Unk_2399590, field_250) == 0x250, "Unk_2399590::field_250");
static_assert(__builtin_offsetof(Unk_2399590, field_258) == 0x258, "Unk_2399590::field_258");
static_assert(__builtin_offsetof(Unk_2399590, field_260) == 0x260, "Unk_2399590::field_260");
static_assert(__builtin_offsetof(Unk_2399590, field_268) == 0x268, "Unk_2399590::field_268");

// claims Unk_23f54f8
class Unk_23f54f8 : public Unk_2399590 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399590::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;

    Unk_239a418_Ref<Unk_239a418> field_290;
    Unk_239a418_Ref<Unk_239a418> field_298;
};
static_assert(sizeof(Unk_23f54f8) == 0x2a0, "Unk_23f54f8");
static_assert(__builtin_offsetof(Unk_23f54f8, field_290) == 0x290, "Unk_23f54f8::field_290");
static_assert(__builtin_offsetof(Unk_23f54f8, field_298) == 0x298, "Unk_23f54f8::field_298");

// claims Unk_23f55b0
class Unk_23f55b0 : public Unk_2399590 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399590::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
};
static_assert(sizeof(Unk_23f55b0) == 0x290, "Unk_23f55b0");

// claims Unk_23f5668
class Unk_23f5668 : public Unk_2399590 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399590::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
};

// 0x7100ea1910, thunks 0x7100ea1a60 (+0x48) and 0x7100ea1ad0 (+0x50); with
// the vtable, the D2 0x7100ea1830, the D0 0x7100ea18a0 and the destructor
// thunks 0x7100ea1980, 0x7100ea19f0 (+0x48), 0x7100ea1b40 and 0x7100ea1bb0
// (+0x50).
const Unk_239a418_Type* Unk_23f54f8::vf_type() {
    return Unk_GetType();
}

// 0x7100ea1f70, thunks 0x7100ea2000 (+0x48) and 0x7100ea2070 (+0x50); with
// the vtable, the D0 0x7100ea1f60 and the destructor thunks 0x7100ea1fe0,
// 0x7100ea1ff0 (+0x48), 0x7100ea20e0 and 0x7100ea20f0 (+0x50).
const Unk_239a418_Type* Unk_23f55b0::vf_type() {
    return Unk_GetType();
}

// 0x7100ea2240, thunks 0x7100ea22d0 (+0x48) and 0x7100ea2340 (+0x50); with
// the vtable, the D0 0x7100ea2230 and the destructor thunks 0x7100ea22b0,
// 0x7100ea22c0 (+0x48), 0x7100ea23b0 and 0x7100ea23c0 (+0x50).
const Unk_239a418_Type* Unk_23f5668::vf_type() {
    return Unk_GetType();
}
