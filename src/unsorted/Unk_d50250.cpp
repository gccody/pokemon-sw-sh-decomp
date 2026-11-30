// Scope: common
//
// Unk_d50250_Object (vtable 0x71023eab80, Unk_23eab80 in the generated
// src/unsorted/types/Unk_d50430.cpp, which writes its D0, destructor thunks
// and type getter), one of the objects the classes on Unk_23e14a8 make
// (src/unsorted/Unk_23e14a8.h, where it is declared by its size only), on
// Unk_23dea98 (redeclared here with its base, Unk_23dc940, as in
// src/field/content/Unk_d03e70.cpp): its constructor and its slots 10, 12, 13,
// 18, 19 and 47, which call the base's. The same shape as Unk_d03e70_Object.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23dc940.h"
#include "unsorted/Unk_Table.h"

// What the objects are made from: the owner's field_78 and the table the
// class was made with (src/unsorted/Unk_23e14a8.h).
struct Unk_ccb8c0_Field78;
struct Unk_ccb8c0_Arg : Unk_Table {};

// The class Unk_d50250_Object is on (as in src/field/content/Unk_d03e70.cpp).
class Unk_23dea98 : public Unk_23dc940 {
public:
    // 0x7100c8b810 (not decompiled): reads the table too.
    Unk_23dea98(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table);
    // Inline: its D2 is Unk_23dc940's.
    ~Unk_23dea98() override {}
    // 0x7100c8bb90 (not decompiled)
    u32 vf12() override;
    // 0x7100c8bcf0 (not decompiled)
    void vf18() override;
    // 0x7100c8bd00 (not decompiled)
    void vf19() override;
    // 0x7100c8bd10 (not decompiled): its own slot.
    virtual void vf47();

    u8 _390[0x3d8 - 0x390];
    u32 field_3d8;
};
PKMN_OFFSET_ASSERT(Unk_23dea98, field_3d8, 0x3d8);

// Its slot 10 (0x7100c8bb80, not decompiled), with the parameters the slot
// has. A free function: Unk_23dc940.h declares vf10 without them.
u32 Unk_c8bb80(Unk_23dea98* self, void* arg, bool flag);

// Its slot 13 (0x7100c8bba0, not decompiled), with the parameters the slot
// has. A free function: Unk_23dc940.h declares vf13 without them.
bool Unk_c8bba0(Unk_23dea98* self,
                void* arg,
                Unk_239a418_Ref<Unk_239a418> first,
                Unk_239a418_Ref<Unk_239a418> second,
                Unk_239a418_Ref<Unk_239a418> third,
                u64 field_2a8,
                u64 field_348);

// Its D0 and destructor thunks (0x7100d50420, 0x7100d50440/0x7100d50450,
// 0x7100d50480/0x7100d50490) are generated under its vtable's name.
class Unk_d50250_Object : public Unk_23dea98 {
public:
    Unk_d50250_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    ~Unk_d50250_Object() override {}
    u32 vf12() override;
    void vf18() override;
    void vf19() override;
    void vf47() override;
};
static_assert(sizeof(Unk_d50250_Object) == 0x3e0, "Unk_d50250_Object");

// 0x7100d50250
Unk_d50250_Object::Unk_d50250_Object(Unk_239a418_Allocator* allocator,
                                     Unk_ccb8c0_Field78& field_78,
                                     Unk_ccb8c0_Arg* arg)
    : Unk_23dea98(allocator, field_78, arg->GetPointer<Unk_Table>(4)) {
    field_378 |= 0x4000;
}

// 0x7100d502d0: slot 10, as a free function (Unk_23dc940.h declares vf10
// without its parameters): the base's.
u32 Unk_d502d0(Unk_d50250_Object* self, void* arg, bool flag) {
    return Unk_c8bb80(self, arg, flag);
}

// 0x7100d502e0
u32 Unk_d50250_Object::vf12() {
    return Unk_23dea98::vf12();
}

// 0x7100d502f0: slot 13, as a free function (Unk_23dc940.h declares vf13
// without its parameters): the base's.
bool Unk_d502f0(Unk_d50250_Object* self,
                void* arg,
                Unk_239a418_Ref<Unk_239a418> first,
                Unk_239a418_Ref<Unk_239a418> second,
                Unk_239a418_Ref<Unk_239a418> third,
                u64 field_2a8,
                u64 field_348) {
    return Unk_c8bba0(self, arg, first, second, third, field_2a8, field_348);
}

// 0x7100d503f0
void Unk_d50250_Object::vf18() {
    Unk_23dea98::vf18();
}

// 0x7100d50400
void Unk_d50250_Object::vf19() {
    Unk_23dea98::vf19();
}

// 0x7100d50410
void Unk_d50250_Object::vf47() {
    Unk_23dea98::vf47();
}
