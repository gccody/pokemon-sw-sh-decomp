#pragma once
// The scripts the script owner keeps (Unk_2435e88, src/unsorted/Unk_13e3050.cpp):
// their abstract base (vtable 0x7102435f38), the script (vtable 0x7102436008)
// and the resource a script holds while it runs (vtable 0x710242f498, from the
// resource cache: src/unsorted/Unk_13e4580_Cache.h). Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f5d00.h"
#include "unsorted/Unk_5e20.h"

// A resource (vtable 0x710242f498, 0x290 bytes; its constructor 0x7101307b20,
// its destructor src/unsorted/unk_12ed1a0/Unk_1307bb0.cpp): its name (+0x68)
// and two holders. Only what the scripts use of it is spelled out.
class Unk_242f498 : public Unk_239a418 {
public:
    Unk_242f498();
    ~Unk_242f498() override;
    const Unk_239a418_Type* vf_type() override;

    // Its name's hash (the empty string's when it has none).
    const u64& NameHash() const { return Unk_5e20_Hash(field_68); }

    Unk_239a418_Ref<Unk_239a418> field_60;
    Unk_d0c0_String field_68;
    Unk_236d3d8 field_70;
    u8 _180[0x110];
};
static_assert(sizeof(Unk_242f498) == 0x290, "Unk_242f498");
PKMN_OFFSET_ASSERT(Unk_242f498, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_242f498, field_70, 0x70);

// A script's name: a string (Unk_d0c0_String's object), none until the script
// is given one. Released and cleared when it goes, as Unk_d0c0_String is
// (src/unsorted/Unk_d0c0.h, which gives the string no constructor for none).
class Unk_2435f38_Name {
public:
    Unk_2435f38_Name() : m_ptr(nullptr) {}
    ~Unk_2435f38_Name() {
        if (m_ptr) {
            static_cast<Unk_239a4f8*>(m_ptr)->vf4();
            m_ptr = nullptr;
        }
    }

    const Unk_d0c0_String& String() const {
        return *reinterpret_cast<const Unk_d0c0_String*>(this);
    }

    Unk_2399470* m_ptr;
};
static_assert(sizeof(Unk_2435f38_Name) == 0x8, "Unk_2435f38_Name");

// claims Unk_2435f38
// What a script is on (vtable 0x7102435f38, abstract: slots 7 and 8 are pure,
// so its D0 and the D0 thunks are traps): its state (+0x60), its name (+0x68),
// what slot 10 gives (+0x70) and the resource it holds while it runs (+0x78).
// Slot 7 whether it's done. Its destructor is its key function
// (src/unsorted/Unk_13e4580.cpp).
class Unk_2435f38 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    explicit Unk_2435f38(u32 state) : field_60(state), field_64(0), field_70(0) {}
    ~Unk_2435f38() override;
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    virtual bool vf7() = 0;
    virtual u64 vf8() = 0;
    virtual void vf9();
    virtual u32 vf10() { return field_70; }

    // Its name's hash (the empty string's when it has none).
    const u64& NameHash() const { return Unk_5e20_Hash(field_68.String()); }

    // Whether it's in state 1, 2 or 4.
    bool Unk_IsHeld() const {
        switch (field_60) {
            case 1:
            case 2:
            case 4:
                return true;
            default:
                return false;
        }
    }

    s32 field_60;
    u32 field_64;
    Unk_2435f38_Name field_68;
    u32 field_70;
    Unk_239a418_Ref<Unk_242f498> field_78;
};
static_assert(sizeof(Unk_2435f38) == 0x80, "Unk_2435f38");
PKMN_OFFSET_ASSERT(Unk_2435f38, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2435f38, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2435f38, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2435f38, field_78, 0x78);

// A script (vtable 0x7102436008, 0x190 bytes; its destructor 0x71013e5ee0 is
// its key function): a holder (+0x80) on its base.
class Unk_2436008 : public Unk_2435f38 {
public:
    explicit Unk_2436008(u32 state = 0) : Unk_2435f38(state) {}
    ~Unk_2436008() override;
    const Unk_239a418_Type* vf_type() override;
    bool vf7() override;
    u64 vf8() override;
    void vf9() override;
    u32 vf10() override;

    Unk_236d618 field_80;
};
static_assert(sizeof(Unk_2436008) == 0x190, "Unk_2436008");
PKMN_OFFSET_ASSERT(Unk_2436008, field_80, 0x80);

// 0x71013e46d0, 0x71013e4800: let go of the script's resource, and take the
// resource of its name (src/unsorted/Unk_13e4580.cpp).
void Unk_13e46d0(Unk_2435f38* script);
void Unk_13e4800(Unk_2435f38* script);
