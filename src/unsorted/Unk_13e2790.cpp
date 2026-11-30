// Scope: common
//
// A gflib3 object on Unk_2436f28 (vtable 0x7102435d78): its constructor,
// destructor, slots 13 and 18, and the functions that load the cut scene
// script and copy another object's state. Placeholder names: rename once the
// classes are known.
#include <functional>
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_5e20.h"

// A gflib3 object with a name: what slot 18 gives (+0x68 the name's string).
class Unk_2435d68_Named : public Unk_239a418 {
public:
    u8 _60[0x8];
    Unk_d0c0_String field_68;
};
PKMN_OFFSET_ASSERT(Unk_2435d68_Named, field_68, 0x68);

// What the object runs (+0x370 of Unk_2436f28): the cut scene script, its
// slot 7 whether it's done.
class Unk_2435d68_Script : public Unk_239a418 {
public:
    const Unk_239a418_Type* vf_type() override;
    virtual bool vf7();
};

// The base (vtable 0x7102436f38): its constructor 0x71013f75a0, its
// destructor 0x71013f7910. Only what this file's functions use of it is
// spelled out.
class Unk_2436f28 : public Unk_239a418 {
public:
    Unk_2436f28(void* arg1, void* arg2, u32 arg3);
    ~Unk_2436f28() override;

    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual bool vf12();
    virtual s32 vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual Unk_239a418_Ref<Unk_2435d68_Named> vf18();
    virtual void vf19();
    virtual void vf20();

    u8 _60[0x27c - 0x60];
    u16 field_27c;
    u16 field_27e;
    bool field_280;
    u8 _281[0x2b8 - 0x281];
    u64 field_2b8;
    u64 field_2c0;
    u64 field_2c8;
    u64 field_2d0;
    u64 field_2d8;
    u64 field_2e0;
    u64 field_2e8;
    u64 field_2f0;
    u64 field_2f8;
    u64 field_300;
    u64 field_308;
    u64 field_310;
    u64 field_318;
    u64 field_320;
    u64 field_328;
    u64 field_330;
    u64 field_338;
    u64 field_340;
    u32 field_348;
    u8 _34c[0x370 - 0x34c];
    Unk_239a418_Ref<Unk_2435d68_Script> field_370;
    u8 _378[0x4d0 - 0x378];
    // What the constructor stores from 0x4d0 (its first argument at 0x4d0
    // and 0x4f0, 1.0f at 0x510).
    void* field_4d0;
    u64 field_4d8;
    u32 field_4e0;
    u64 field_4e8;
    void* field_4f0;
    u64 field_4f8;
    u32 field_500;
    u64 field_508;
    f32 field_510;
    u64 field_518;
    u64 field_520;
    u64 field_528;
    u64 field_530;
};
static_assert(sizeof(Unk_2436f28) == 0x538, "Unk_2436f28");
PKMN_OFFSET_ASSERT(Unk_2436f28, field_27c, 0x27c);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_530, 0x530);

// The type 0x71027efce0: its getter is out of line.
struct Unk_2433b70 {
    static const Unk_239a418_Type* Unk_GetType();
};

void Unk_13a3220(void*, u64);

// claims Unk_2435d68
class Unk_2435d68 : public Unk_2436f28 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2433b70::Unk_GetType());
        return &type;
    }

    explicit Unk_2435d68(void* arg);
    ~Unk_2435d68() override;

    const Unk_239a418_Type* vf_type() override;
    // 0x71013f8af0 and 0x71013fa730 fill slots 12 and 20 of the base's
    // vtable too: they're the base's, named here until it's written.
    bool vf12() override;
    Unk_239a418_Ref<Unk_2435d68_Named> vf18() override;
    void vf20() override;

    void Unk_13e2a20();
    bool Unk_13e2b30();
    void Unk_13e2b90(Unk_2436f28* other);

    Unk_239a418_Ref<Unk_2435d68_Named> field_538;
    u64 field_540;
};
static_assert(sizeof(Unk_2435d68) == 0x548, "Unk_2435d68");
PKMN_OFFSET_ASSERT(Unk_2435d68, field_538, 0x538);
PKMN_OFFSET_ASSERT(Unk_2435d68, field_540, 0x540);

// 0x71013e2790
Unk_2435d68::Unk_2435d68(void* arg) : Unk_2436f28(arg, nullptr, 0), field_540(0) {}

// 0x71013e27e0, 0x71013e2900 (D0), thunks 0x71013e2840/0x71013e2960 (+0x48)
// and 0x71013e28a0/0x71013e29c0 (+0x50).
Unk_2435d68::~Unk_2435d68() {}

// 0x71013e2b30: runs slot 19 once the script is done, unless the flag is set.
bool Unk_2435d68::Unk_13e2b30() {
    if (!field_280) {
        if (!field_370.m_ptr->vf7())
            return false;
        vf19();
    }
    return true;
}

// 0x71013e2b90: takes over another object's named object and state.
void Unk_2435d68::Unk_13e2b90(Unk_2436f28* other) {
    if (other == nullptr)
        return;
    field_538 = other->vf18();
    field_540 = Unk_5e20_Hash(field_538.m_ptr->field_68);
    field_2c0 = other->field_2c0;
    field_2c8 = other->field_2c8;
    field_2d0 = other->field_2d0;
    field_2d8 = other->field_2d8;
    field_2e0 = other->field_2e0;
    field_2e8 = other->field_2e8;
    field_2f0 = other->field_2f0;
    field_2f8 = other->field_2f8;
    field_300 = other->field_300;
    field_308 = other->field_308;
    field_310 = other->field_310;
    field_318 = other->field_318;
    field_320 = other->field_320;
    field_328 = other->field_328;
    field_330 = other->field_330;
    field_338 = other->field_338;
    field_340 = other->field_340;
    field_348 = other->field_348;
}

// 0x71013e2ee0, thunks 0x71013e2f70 (+0x48) and 0x71013e2fe0 (+0x50).
const Unk_239a418_Type* Unk_2435d68::vf_type() {
    return Unk_GetType();
}

// 0x71013e2f50
Unk_239a418_Ref<Unk_2435d68_Named> Unk_2435d68::vf18() {
    return field_538;
}

// 0x71013f8af0
bool Unk_2435d68::vf12() {
    if (field_27c != 0)
        return false;
    return field_27e == 0;
}

// 0x71013fa730
void Unk_2435d68::vf20() {
    Unk_13a3220(this, field_2b8);
}
