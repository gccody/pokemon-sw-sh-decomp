// Scope: common
// Unk_241cf90 (vtable 0x710241cfa0), a class on Unk_23a19c8 (vtable
// 0x71023a19d8) that only adds a destructor and its type: its maker, its
// destructors and their thunks, its type getter and the out-of-line copy of
// its base's. Its destructor is the key function, so its vtables are this
// TU's.
//
// Unk_23a19c8 is on Unk_2399d08 (vtable 0x7102399d18), which is on
// Unk_2399bf0 and Unk_23c1b18: their vtables give it its 17 primary slots and
// the 12 of its interface at +0x48. Unk_23c1b18 and Unk_2399bf0 are those of
// src/gflib3/Unk_5db1b0.h, declared again here with Unk_2399bf0's type getter
// out of line: Unk_2399d08's calls it, where the header's inline one would be
// inlined into vf_type and its thunks.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"

// Releases what +0x270 holds of it when that is still current (0x710068d9f0).
void Unk_68d9f0(void* self);

// What the update slot (vf12) is given (src/unsorted/Unk_1163f80_Bases.h).
struct Unk_23c1b18_Context;
struct Unk_23c1b18_Arg13;

// The interface at +0x48: Unk_239a458's slots, then six of its own.
class Unk_23c1b18_Interface : public Unk_239a458 {
public:
    virtual u32 vf7() = 0;
    virtual u32 vf8() = 0;
    virtual void vf9() = 0;
    virtual u8 vf10() = 0;
    virtual void vf12(const Unk_23c1b18_Context& context) = 0;
    virtual void vf13(const Unk_23c1b18_Arg13* arg) = 0;
};

class Unk_23c1b18 : public Unk_239a418_Base, public Unk_23c1b18_Interface, public Unk_239a498 {
public:
    ~Unk_23c1b18() override {}
    Unk_239a418_Ref<Unk_239a418_Handle> vf2() override;
    void vf3() override;
    void vf4() override;
    void vf5() override;

    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
};
PKMN_SIZE_ASSERT(Unk_23c1b18, 0x60);
PKMN_OFFSET_ASSERT(Unk_23c1b18, m_handle, 0x58);

// The type 0x7102777228: its getter is out of line.
class Unk_2399bf0 : public Unk_23c1b18 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    explicit Unk_2399bf0(u8 arg);
    ~Unk_2399bf0() override {}
    const Unk_239a418_Type* vf_type() override;
    u32 vf7() override;
    u32 vf8() override;
    void vf9() override;
    u8 vf10() override;
    virtual void vf11();
    void vf12(const Unk_23c1b18_Context& context) override;
    void vf13(const Unk_23c1b18_Arg13* arg) override;

    u32 field_60;
    Unk_239a418_Ref<Unk_239a418> field_68;
    u32 field_70;
    u8 field_74;
};
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_74, 0x74);

// The type 0x71027d6250 (vtable 0x7102399d18): three slots of its own.
class Unk_2399d08 : public Unk_2399bf0 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }

    ~Unk_2399d08() override {}
    const Unk_239a418_Type* vf_type() override;
    virtual void vf14();
    virtual void vf15();
    virtual u32 vf16();
};

// 0x280 bytes (what Unk_241cf90's maker allocates), 16-aligned; the
// constructor (0x710068d230) and destructor (0x710068e850) are another TU's.
// It overrides slots 11 and 13.
class Unk_23a19c8 : public Unk_2399d08 {
public:
    // 0x7101192560 (this TU's copy)
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399d08::Unk_GetType());
        return &type;
    }

    Unk_23a19c8();
    ~Unk_23a19c8() override;
    const Unk_239a418_Type* vf_type() override;
    void vf11() override;
    void vf13(const Unk_23c1b18_Arg13* arg) override;

    alignas(16) u8 _80[0x200];
};
PKMN_SIZE_ASSERT(Unk_23a19c8, 0x280);

// claims Unk_241cf90
class Unk_241cf90 : public Unk_23a19c8 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23a19c8::Unk_GetType());
        return &type;
    }

    ~Unk_241cf90() override;
    // 0x71011921d0, thunks 0x71011922e0 (+0x48) and 0x71011923d0 (+0x50).
    // Inline: it keeps its base's getter out of line (the inliner defers it
    // to its callers), and the thunks have all three getters inlined. Out of
    // line, it has them all and the thunks call it.
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
};
PKMN_SIZE_ASSERT(Unk_241cf90, 0x280);

// 0x7101192050
template Unk_241cf90* Unk_New::Create<Unk_241cf90>(Unk_239a418_Allocator*);

// 0x7101192150, 0x7101192190 (D0), thunks 0x7101192240/0x7101192290 (+0x48)
// and 0x71011924c0/0x7101192510 (+0x50)
Unk_241cf90::~Unk_241cf90() {
    Unk_68d9f0(this);
}
