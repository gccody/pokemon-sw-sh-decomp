// Scope: common
//
// A class on Unk_2399bf0 (vtable 0x71023d9ab8, 0x190 bytes: its creator
// 0x7100bf28f0 allocates that, aligned to 16): two callables of 0x80 bytes
// and a flag. Its vf13 calls the first until it gives true, then the second
// once. Its destructor is its key function: its vtable and thunks are
// emitted here. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// Its bases, as src/unsorted/Unk_1163f80_Bases.h has them, with what this
// needs that the header doesn't: Unk_2399bf0's type getter inline (its type
// 0x7102777228, inlined into Unk_23d9ab8's) and its other constructor.
struct Unk_23c1b18_Context;

class Unk_23c1b18_Interface : public Unk_239a458 {
public:
    virtual u32 vf7() = 0;
    virtual u32 vf8() = 0;
    virtual void vf9() = 0;
    virtual u8 vf10() = 0;
    virtual void vf12(const Unk_23c1b18_Context& context) = 0;
    // Unk_1163f80_Bases.h gives it an argument; it's named without one
    // (0x71005db450), and what this does with it only passes it on.
    virtual void vf13() = 0;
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

class Unk_2399bf0 : public Unk_23c1b18 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    // 0x71005db3d0: the four bytes from +0x60 in one.
    explicit Unk_2399bf0(u32 arg);
    ~Unk_2399bf0() override {}
    const Unk_239a418_Type* vf_type() override;
    u32 vf7() override;
    u32 vf8() override;
    void vf9() override;
    u8 vf10() override;
    virtual void vf11();
    void vf12(const Unk_23c1b18_Context& context) override;
    void vf13() override;

    u32 field_60;
    Unk_239a418_Ref<Unk_239a418> field_68;
    u32 field_70;
    u8 field_74;
};
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_74, 0x74);

// A callable of 0x80 bytes: what calls it and what destroys it, each given
// its storage (+0x20, 0x60 bytes, aligned to 16). The destructor clears it
// before destroying what's stored.
struct Unk_23d9ab8_Function {
    Unk_23d9ab8_Function() : field_0(nullptr), field_8(nullptr), field_10(0), field_18(0) {}
    ~Unk_23d9ab8_Function() {
        void (*destroy)(void*) = field_8;
        if (destroy != nullptr) {
            field_0 = nullptr;
            field_8 = nullptr;
            field_10 = 0;
            field_18 = 0;
            destroy(field_20);
        }
    }

    bool (*field_0)(void*);
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
static_assert(sizeof(Unk_23d9ab8_Function) == 0x80, "Unk_23d9ab8_Function");
PKMN_OFFSET_ASSERT(Unk_23d9ab8_Function, field_20, 0x20);

// claims Unk_23d9ab8
class Unk_23d9ab8 : public Unk_2399bf0 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }

    Unk_23d9ab8();
    ~Unk_23d9ab8() override;
    const Unk_239a418_Type* vf_type() override;
    void vf13() override;

    Unk_23d9ab8_Function field_80;
    Unk_23d9ab8_Function field_100;
    bool field_180;
};
static_assert(sizeof(Unk_23d9ab8) == 0x190, "Unk_23d9ab8");
PKMN_OFFSET_ASSERT(Unk_23d9ab8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23d9ab8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23d9ab8, field_180, 0x180);

// 0x7100c1c7a0
Unk_23d9ab8::Unk_23d9ab8() : Unk_2399bf0(0x80018380), field_180(false) {}

// 0x7100c1c800, thunk 0x7100c1c860 (+0x48)
void Unk_23d9ab8::vf13() {
    Unk_2399bf0::vf13();
    if (field_80.field_0 != nullptr && !field_180) {
        bool done = field_80.field_0(field_80.field_20);
        field_180 = done;
        if (done && field_100.field_0 != nullptr)
            field_100.field_0(field_100.field_20);
    }
}

// 0x7100c1c8c0, its D0 (0x7100c1c990) and thunks for +0x48 (0x7100c1ca70,
// 0x7100c1cb40) and +0x50 (0x7100c1cc30, 0x7100c1cd00)
Unk_23d9ab8::~Unk_23d9ab8() {}

// 0x7100c1ca60, thunks 0x7100c1cc10 (+0x48) and 0x7100c1cc20 (+0x50). The
// type getter isn't inlined into it: 0x7100c1cdd0.
const Unk_239a418_Type* Unk_23d9ab8::vf_type() {
    return Unk_GetType();
}
