// Scope: common
//
// The constructors of the abstract node Unk_2399708 (see Unk_5d7670.cpp), in
// a TU of their own: Unk_2399648's constructor (0x71005d50e0) calls the first
// one out of line. They construct the node on what it registers with, which
// gflib3/Unk_2399590.h doesn't declare a constructor for yet, so the two
// classes are declared here again with what the constructors need: the
// node's constructor and the size of its members. Placeholder names: rename
// once the classes are known.
#include "gflib3/Unk_239a418.h"

struct Unk_2399590_Arg;

class Unk_2399590 : public Unk_239a418 {
public:
    // 0x71005d13c0 (not decompiled yet): registers the node with `registry`
    // (kept at +0x160).
    explicit Unk_2399590(void* registry);
    ~Unk_2399590() override;
    void vf3() override;
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7(Unk_2399590_Arg* arg);

    u8 _60[0x230];
};
static_assert(sizeof(Unk_2399590) == 0x290, "Unk_2399590");

// What the constructor takes the node's reference from: its slot 4.
class Unk_2399708_Arg {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf4();
};

// The registry of the nodes (0x7102773640).
void* Unk_5d42e0_get();

class Unk_2399708 : public Unk_2399590 {
public:
    explicit Unk_2399708(void* registry);
    Unk_2399708(Unk_2399708_Arg* arg, bool flag);
    Unk_2399708(void* registry, Unk_2399708_Arg* arg, bool flag);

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

// 0x71005d5470
Unk_2399708::Unk_2399708(void* registry) : Unk_2399590(registry), field_29c(false) {}

// 0x71005d54c0: on the registry of the nodes.
Unk_2399708::Unk_2399708(Unk_2399708_Arg* arg, bool flag)
    : Unk_2399708(Unk_5d42e0_get(), arg, flag) {}

// 0x71005d5560
Unk_2399708::Unk_2399708(void* registry, Unk_2399708_Arg* arg, bool flag)
    : Unk_2399590(registry), field_29c(flag) {
    field_290 = arg->vf4();
}
