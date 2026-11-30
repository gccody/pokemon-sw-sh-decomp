// Scope: common
//
// A node on gflib3's abstract node Unk_2399708 (src/gflib3/Unk_2399708.h)
// over what it was made with (+0x2a0): Unk_23f5078 (vtable 0x71023f5088),
// whose slot 8 runs it. Its destructor is implicit (its D2 is
// Unk_2399708's). vf_type is the key function: its vtable, its D0 and the
// destructor thunks are this TU's. Placeholder names: rename once the
// classes are known.
#include <atomic>

#include <nn/os.h>

#include "gflib3/Unk_239a418.h"

struct Unk_2399590_Arg;

// gflib3's node (src/gflib3/Unk_2399590.h) as this TU sees it: its type
// getter out of line (the copy at 0x7100e9e9a0); with the scalars the
// destructor thunks of a 0x2a8 byte class on it address from the adjusted
// `this` (+0x48: the second group's second list's flag, +0x50: its count),
// as src/unsorted/Unk_111a430.cpp.
class Unk_2399590 : public Unk_239a418 {
public:
    ~Unk_2399590() override;

    static const Unk_239a418_Type* Unk_GetType();

    void vf3() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7(Unk_2399590_Arg* arg);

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

// The abstract node, its type getter inline here.
class Unk_2399708 : public Unk_2399590 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399590::Unk_GetType());
        return &type;
    }

    void vf7(Unk_2399590_Arg* arg) override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf8(Unk_2399590_Arg* arg) = 0;

    Unk_239a418_Ref<Unk_239a418_Handle> field_290;
    u32 field_298;
    bool field_29c;
};
static_assert(sizeof(Unk_2399708) == 0x2a0, "Unk_2399708");
static_assert(__builtin_offsetof(Unk_2399708, field_290) == 0x290, "Unk_2399708::field_290");
static_assert(__builtin_offsetof(Unk_2399708, field_29c) == 0x29c, "Unk_2399708::field_29c");

// 0x7100e9dc10 (not decompiled yet).
void Unk_e9dc10(u64);

// claims Unk_23f5078
class Unk_23f5078 : public Unk_2399708 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399708::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override;
    void vf8(Unk_2399590_Arg* arg) override;

    u64 field_2a0;
};
static_assert(sizeof(Unk_23f5078) == 0x2a8, "Unk_23f5078");
static_assert(__builtin_offsetof(Unk_23f5078, field_2a0) == 0x2a0, "Unk_23f5078::field_2a0");

// 0x7100e9e600, thunks 0x7100e9e780 (+0x48) and 0x7100e9e830 (+0x50); with
// the vtable, the D0 0x7100e9e5a0 and the destructor thunks 0x7100e9e6c0,
// 0x7100e9e720 (+0x48), 0x7100e9e8e0 and 0x7100e9e940 (+0x50).
const Unk_239a418_Type* Unk_23f5078::vf_type() {
    return Unk_GetType();
}

// 0x7100e9e6b0
void Unk_23f5078::vf8(Unk_2399590_Arg*) {
    Unk_e9dc10(field_2a0);
}
