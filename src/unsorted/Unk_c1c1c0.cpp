// Scope: common
//
// A class on Unk_23f5318 (vtable 0x71023d99a8): an Unk_13a4f20 and an object
// it makes in its constructor (0x588 bytes), which its vf8 steps through four
// states. Its destructor is its key function: its vtable and thunks are
// emitted here. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_239a418.h"

// Its member at +0x88 (0x438 bytes, src/unsorted/unk_133d350/Unk_13a4f20.h),
// as far as this needs it: its destructor (0x71013a4f20) is out of line.
// Bytes up to +0x408, not that header's fields: the destructor thunks
// address the members from the class's start when a field starts where
// their adjustment lands from its end (0x48 bytes before it: +0x408 here),
// and from their own `this` when none does (0x50 bytes before it: +0x400),
// as the original's do.
class Unk_13a4f20 {
public:
    ~Unk_13a4f20();

    u8 _0[0x408];
    u64 field_408;
    u8 _410[0x438 - 0x410];
};
static_assert(sizeof(Unk_13a4f20) == 0x438, "Unk_13a4f20");
PKMN_OFFSET_ASSERT(Unk_13a4f20, field_408, 0x408);

// Its base (vtable 0x71023f5318), as far as this needs it: 19 slots, a
// destructor (0x7100ea05b0) and a type getter (0x7100c39c40) out of line.
class Unk_23f5318 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    ~Unk_23f5318() override;
    const Unk_239a418_Type* vf_type() override;
    virtual u32 vf7();
    virtual u32 vf8();
    virtual void vf9();
    virtual void vf10();
    virtual u32 vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();

    u64 field_60;
    u64 field_68;
    Unk_239a418_Ref<Unk_239a418> field_70;
    Unk_239a418_Ref<Unk_239a418> field_78;
    u64 field_80;
};
static_assert(sizeof(Unk_23f5318) == 0x88, "Unk_23f5318");
PKMN_OFFSET_ASSERT(Unk_23f5318, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23f5318, field_78, 0x78);

// The object it makes (0x588 bytes; its constructor is 0x7100c1b030, a
// leafgen free function for now: Unk_c1b030_call).
class Unk_c1b030 : public Unk_239a418 {};

// What vf8 asks of it, in its states 0 to 3.
bool Unk_c1b2c0(Unk_c1b030* object);
struct Unk_c1bcb0;
void Unk_c1bcb0_call(Unk_c1bcb0* self);
bool Unk_c1bce0(u64 object);
bool Unk_c1bd10(Unk_c1b030* object);

// Its +0x508 and that one's +0x320, which vf8 hands out.
struct Unk_c1c360_508 {
    u8 _0[0x320];
    u32 field_320;
};
PKMN_OFFSET_ASSERT(Unk_c1c360_508, field_320, 0x320);

struct Unk_c1c360_Object {
    u8 _0[0x508];
    Unk_c1c360_508* field_508;
};
PKMN_OFFSET_ASSERT(Unk_c1c360_Object, field_508, 0x508);

// claims Unk_23d99a8
class Unk_23d99a8 : public Unk_23f5318 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }

    ~Unk_23d99a8() override;
    const Unk_239a418_Type* vf_type() override;
    u32 vf7() override;
    u32 vf8() override;
    u32 vf11() override;

    Unk_13a4f20 field_88;
    u32* field_4c0;
    Unk_239a418_Ref<Unk_c1b030> field_4c8;
    u32 field_4d0;
};
static_assert(sizeof(Unk_23d99a8) == 0x4d8, "Unk_23d99a8");
PKMN_OFFSET_ASSERT(Unk_23d99a8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23d99a8, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_23d99a8, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_23d99a8, field_4d0, 0x4d0);

// 0x7100c1c360
u32 Unk_23d99a8::vf8() {
    switch (field_4d0) {
        case 0:
            if (Unk_c1b2c0(field_4c8.m_ptr))
                field_4d0++;
            break;
        case 1:
            Unk_c1bcb0_call(reinterpret_cast<Unk_c1bcb0*>(field_4c8.m_ptr));
            field_4d0++;
            break;
        case 2:
            if (Unk_c1bce0(reinterpret_cast<u64>(field_4c8.m_ptr))) {
                if (field_4c0 != nullptr)
                    *field_4c0 =
                        reinterpret_cast<Unk_c1c360_Object*>(field_4c8.m_ptr)->field_508->field_320;
                field_4d0++;
            }
            break;
        case 3:
            if (Unk_c1bd10(field_4c8.m_ptr))
                return 1;
            break;
    }
    return 0;
}

// 0x7100c1c410, its D0 (0x7100c1c470) and thunks for +0x48 (0x7100c1c540,
// 0x7100c1c5a0) and +0x50 (0x7100c1c6e0, 0x7100c1c740)
Unk_23d99a8::~Unk_23d99a8() {}

// 0x7100c1c4d0
// 0x7100c1c600
// 0x7100c1c670
const Unk_239a418_Type* Unk_23d99a8::vf_type() {
    return Unk_GetType();
}

// 0x7100ea0970: the base's slot too (the same code, folded).
u32 Unk_23d99a8::vf7() {
    return 1;
}

// 0x7100ea09a0: the base's slot too (the same code, folded).
u32 Unk_23d99a8::vf11() {
    return 1;
}
