// Scope: common
//
// A script's step that goes through the party and makes a request (0x7100c3d6e0) for each Pokemon
// that passes a test, of one species or of any.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_7847d0;
u32 Unk_7847d0_getField88(const Unk_7847d0* self);
bool Unk_13ea710(void* pokemon, u32 species);
bool Unk_13ea750(void* pokemon, void* a1, void* a2);

class Unk_2437d48_Party : public Unk_239a418 {
public:
    const Unk_239a418_Type* vf_type() override;
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual Unk_239a418* vf10(u32 index);
};

struct Unk_c3d6e0_Self;
struct Unk_c3d6e0_Arg1;
void Unk_c3d6e0(Unk_c3d6e0_Self* self, Unk_c3d6e0_Arg1* args);

// What Unk_c3d6e0 takes.
struct Unk_2437d48_Request {
    Unk_2437d48_Request() {}

    Unk_239a418_Ref2<Unk_239a418> field_0;  // the Pokemon
    u32 field_8 = 0;
    u32 field_c = 0;
    u32 field_10 = 0;
    bool field_14 = false;
    bool field_15 = true;
    u16 field_16 = 70;
    bool field_18 = false;
    bool field_19 = false;
    u32 field_1c = 0;
    u32 field_20 = 1;
    u32 field_24 = 0;
    u32 field_28 = 0;
    bool field_2c = false;
    bool field_2d = false;
};
PKMN_SIZE_ASSERT(Unk_2437d48_Request, 0x30);
PKMN_OFFSET_ASSERT(Unk_2437d48_Request, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_2437d48_Request, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_2437d48_Request, field_2c, 0x2c);

struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);
extern Unk_24ba5a8_Type* Unk_24ba5a8;

struct Unk_2437d48_Player {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_2437d48_Party> field_58;
};
PKMN_OFFSET_ASSERT(Unk_2437d48_Player, field_58, 0x58);

// vtable 0x7102437d48
class Unk_2437d48 : public Unk_239a418 {
public:
    const Unk_239a418_Type* vf_type() override;
    virtual bool vf7();

    u64 field_60;
    u32 field_68;  // the step
    u32 field_6c;  // the species, or 0 for any
    Unk_2437d48_Request field_70;
    u32 field_a0;  // the place in the party
};
PKMN_SIZE_ASSERT(Unk_2437d48, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2437d48, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2437d48, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2437d48, field_a0, 0xa0);

// The test on a Pokemon (0x71013ea750), with what it gives cleared first.
inline bool Test(Unk_239a418* pokemon, u32* first, u32* second) {
    *first = 0;
    *second = 0;
    return Unk_13ea750(pokemon, first, second);
}

// 0x7101407430 (Shield 0x7101407460)
bool Unk_2437d48::vf7() {
    Unk_24ba5a8_Type* global = Unk_24ba5a8;
    Unk_239a418_Ref<Unk_239a418> player(global->field_90.m_ptr);
    Unk_239a418_Ref<Unk_2437d48_Party> party(
        reinterpret_cast<const Unk_2437d48_Player*>(player.m_ptr)->field_58.m_ptr);
    switch (field_68) {
        case 0: {
            Unk_239a418* pokemon = party.m_ptr->vf10(field_a0);
            u32 first, second;
            if (Unk_13ea710(pokemon, field_6c) && Test(pokemon, &first, &second)) {
                field_70 = Unk_2437d48_Request();
                Unk_239a418_Ref2<Unk_239a418>(pokemon).Swap(field_70.field_0);
                field_70.field_8 = first;
                field_70.field_c = second;
                field_70.field_10 = 5;
                field_70.field_14 = false;
                field_70.field_15 = false;
                field_70.field_18 = true;
                Unk_c3d6e0(reinterpret_cast<Unk_c3d6e0_Self*>(global),
                           reinterpret_cast<Unk_c3d6e0_Arg1*>(&field_70));
            }
            ++field_68;
            return false;
        }
        case 1: {
            ++field_a0;
            const u32 count =
                Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(party.m_ptr));
            if (field_a0 < count)
                field_68 = 0;
            else
                ++field_68;
            return false;
        }
    }
    return true;
}
