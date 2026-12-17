// Scope: common
//
// Unk_d10200_Object (vtable 0x71023e7fe8, Unk_23e7fe8 where its slots 6 and 33
// are generated), one of the objects the classes on Unk_23e14a8 make
// (src/unsorted/Unk_23e14a8.h, where it is declared by its size only), on
// Unk_ce3a10_Object (src/field/content/Unk_ce3a10.cpp, declared in
// src/unsorted/Unk_d56dd0.h): its constructor, which reads two values from
// its table and names four of the base's elements, its slots 12 (whether
// gflib3's system takes its handle) and 19 (which, while field_580 is set,
// trades vectors with the player's object), what makes its two vectors the
// base's, its slot 8 (which hands gflib3's system its handle), and its
// destructor's D0 and thunks. Its own slots 10 and 13 (0x7100d103d0,
// 0x7100d10750) aren't decompiled yet.
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_d56dd0.h"

#include <types.h>

#include "gflib3/Unk_239a418.h"

// The scale (1, 1, 1, 0) a transform is reset to.
extern const Unk_23c1a68_Vec Unk_1f07bd0;

// Unk_23dcdd0's functions on the elements of its field_448 whose first word
// is the name given (0x7100c6cf50 and 0x7100c6d400, not decompiled): the
// first passes an empty name and the index on to 0x7100c6cfa0, the second
// sets the byte at +0x176. Free functions, as src/field/content/Unk_d03d70.cpp
// declares the others.
void Unk_c6cf50(Unk_23dcdd0* self, const u64& name, s32 index);
void Unk_c6d400(Unk_23dcdd0* self, const u64& name, bool flag);

// gflib3's system and what vf12 asks it (as src/unsorted/Unk_c00060.cpp
// declares them): Unk_b33510 and Unk_b33700
// (src/unsorted/unk_b2b110/Unk_b33500.cpp) are given the object's handle,
// taken over as an object's reference.
struct Unk_b4c060;
class Unk_b33500_Self : public Unk_239a418 {};

struct Unk_d10680_Global {
    u8 _0[0x78];
    const Unk_b4c060* field_78;
};
PKMN_OFFSET_ASSERT(Unk_d10680_Global, field_78, 0x78);

extern Unk_d10680_Global* Unk_24ba5a8;

Unk_239a418_Ref<Unk_b33500_Self> Unk_b4c060_call(const Unk_b4c060* self);
bool Unk_b33510(const Unk_b33500_Self* self, Unk_239a418_Ref<Unk_239a418> ref);
void Unk_b33700(const Unk_b33500_Self* self, Unk_239a418_Ref<Unk_239a418> ref);

// A handle's reference, kept as an object's: taken over, not added to (as
// src/unsorted/Unk_c0caf0.h's Unk_23d8db0_TakeRef).
static Unk_239a418_Ref<Unk_239a418> Unk_d10680_TakeRef(
    Unk_239a418_Ref<Unk_239a418_Handle>&& handle) {
    Unk_239a418_Ref<Unk_239a418> ref;
    ref.m_ptr = reinterpret_cast<Unk_239a418*>(handle.Release());
    return ref;
}

// The player's object, as vf19 uses it (its type is the one
// src/unsorted/Unk_cff770.cpp looks for).
class Unk_23ea168 : public Unk_23c1a68 {};

// The field objects' manager (src/unsorted/Unk_cff770.cpp) and its lookup of
// the player's object (0x7100c9f940, not decompiled), which
// src/unsorted/Unk_cff770.cpp has inlined: the first of its objects that is
// an Unk_23ea168 and whose slot 17 gives false, or null. Its second argument
// only names what it looks for (it isn't read).
struct Unk_c9f940_Manager;
struct Unk_c9f940_Tag {};
Unk_23ea168* Unk_c9f940(Unk_c9f940_Manager* manager, const Unk_c9f940_Tag& tag);

extern Unk_c9f940_Manager* Unk_27d6158;

// Its slot 8 is its key function: its vtable, its D0 (0x7100d11520) and its
// destructor thunks (0x7100d115f0/0x7100d11640 for +0x48,
// 0x7100d11870/0x7100d118c0 for +0x50) are emitted here. Its D2 is the base's
// (inlined into them).
// 16-byte aligned, as the objects are.
class alignas(16) Unk_d10200_Object : public Unk_ce3a10_Object {
public:
    Unk_d10200_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    // Inline: the class has nothing of its own to destroy.
    ~Unk_d10200_Object() override {}
    void vf8() override;
    bool vf12() override;
    void vf19() override;

    // 0x7100d11430: field_560 and field_570 made the base's field_b0 and
    // field_a0.
    void Unk_d11430();

    f32 field_550;
    f32 field_554;
    u8 _558[8];
    Unk_23c1a68_Vec field_560;
    Unk_23c1a68_Vec field_570;
    bool field_580;
    u32 field_584;
};
static_assert(sizeof(Unk_d10200_Object) == 0x590, "Unk_d10200_Object");
PKMN_OFFSET_ASSERT(Unk_d10200_Object, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_d10200_Object, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_d10200_Object, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_d10200_Object, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_d10200_Object, field_584, 0x584);

// 0x7100d10200
// NON_MATCHING: store order. The original zeroes +0x560 before +0x568; here
// the two stores come out the other way round, whatever their types (two
// words, an array, four halves) or where they're set (the initialisers, the
// body). The rest is the same. Its table is read as an Unk_ccb8c0_Arg: as an
// Unk_Table, the null test of field 4 is dropped (the original keeps it).
Unk_d10200_Object::Unk_d10200_Object(Unk_239a418_Allocator* allocator,
                                     Unk_ccb8c0_Field78& field_78,
                                     Unk_ccb8c0_Arg* arg)
    : Unk_ce3a10_Object(allocator, field_78, arg),
      field_550(0.0f),
      field_554(0.0f),
      field_560(),
      field_570(Unk_1f07bd0),
      field_580(false),
      field_584(0) {
    const Unk_ccb8c0_Arg* table = arg->GetPointer<Unk_ccb8c0_Arg>(4);
    field_550 = table->GetPointer<Unk_Table>(0x1a)->Get<f32>(0xc, 0.0f);
    field_554 = table->Get<f32>(0x18, 0.0f);
    Unk_c6cf50(this, 0x94fa893c690bf301, -1);
    Unk_c6cf50(this, 0xb9dd6bd97cfbeb28, -1);
    Unk_c6cf50(this, 0x34eec1b43f2f6305, -1);
    Unk_c6cf50(this, 0xd73352b88c8b98c4, -1);
    Unk_c6d400(this, 0xb9dd6bd97cfbeb28, true);
    Unk_c6d400(this, 0xd73352b88c8b98c4, true);
}

// 0x7100d11460: the base's, then the object's handle handed to gflib3's
// system.
void Unk_d10200_Object::vf8() {
    Unk_ce3a10_Object::vf8();
    Unk_239a418_Ref<Unk_b33500_Self> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    Unk_b33700(system.m_ptr, Unk_d10680_TakeRef(vf2()));
}

// 0x7100d10680: the base's, and when that took, whether gflib3's system takes
// the object's handle.
bool Unk_d10200_Object::vf12() {
    if (!Unk_ce3a10_Object::vf12())
        return false;
    Unk_239a418_Ref<Unk_b33500_Self> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    return Unk_b33510(system.m_ptr, Unk_d10680_TakeRef(vf2()));
}

// 0x7100d10bd0: the base's, then, while field_580 is set, the player's
// object's field_b0 made its own and its own field_a0 the player's.
void Unk_d10200_Object::vf19() {
    Unk_ce3a10_Object::vf19();
    Unk_23ea168* player = Unk_c9f940(Unk_27d6158, Unk_c9f940_Tag());
    if (field_580 && player != nullptr) {
        field_b0 = player->field_b0;
        field_c0 = 1;
        player->field_a0 = field_a0;
        player->field_c0 = 1;
    }
}

// 0x7100d11430
void Unk_d10200_Object::Unk_d11430() {
    field_b0 = field_560;
    field_a0 = field_570;
    field_c0 = 1;
}
