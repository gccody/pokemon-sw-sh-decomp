// Scope: common
//
// Unk_d03e70_Object (vtable 0x71023e6650, named Unk_23e6640 after it), one of
// the objects the classes on Unk_23e14a8 make (src/unsorted/Unk_23e14a8.h,
// where it is declared by its size only), on Unk_23dea98 (vtable
// 0x71023deaa8, redeclared here with its base, Unk_23dc940; its type getter
// is generated, src/unsorted/types/Unk_c836d0.cpp): its constructor, its slots
// 10, 12, 13, 18, 19 and 47, its D0 and thunks, and its type getter. Its slot
// 6 and that slot's thunks are Unk_23e6640's and its secondary vtables'
// (generated, src/unsorted/virtual/Unk_d03a30.cpp): the same class under its
// vtables' names. Its D2 is Unk_23dc940's. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23dc940.h"
#include "unsorted/Unk_Table.h"

// What the objects are made from: the owner's field_78 and the table the
// class was made with (src/unsorted/Unk_23e14a8.h).
struct Unk_ccb8c0_Field78;
struct Unk_ccb8c0_Arg : Unk_Table {};

// The class Unk_d03e70_Object is on. Each slot here calls Unk_23dc940's.
class Unk_23dea98 : public Unk_23dc940 {
public:
    // Its type, whose parent is Unk_23dc940's.
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }

    // 0x7100c8b810 (not decompiled): reads the table too.
    Unk_23dea98(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table);
    // Inline: its D2 is Unk_23dc940's.
    ~Unk_23dea98() override {}
    const Unk_239a418_Type* vf_type() override;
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
// has: Unk_23dc940's version (0x7100c628d0) stores the last two at +0x2a8 and
// +0x348. A free function: Unk_23dc940.h declares vf13 without them.
bool Unk_c8bba0(Unk_23dea98* self,
                void* arg,
                Unk_239a418_Ref<Unk_239a418> first,
                Unk_239a418_Ref<Unk_239a418> second,
                Unk_239a418_Ref<Unk_239a418> third,
                u64 field_2a8,
                u64 field_348);

// Its vtable, D0 (0x7100d04040) and thunks (0x7100d04060/0x7100d04070 for
// +0x48, 0x7100d040a0/0x7100d040b0 for +0x50) are emitted with its key
// function, vf12.
class Unk_d03e70_Object : public Unk_23dea98 {
public:
    Unk_d03e70_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    ~Unk_d03e70_Object() override {}
    u32 vf12() override;
    void vf18() override;
    void vf19() override;
    void vf47() override;

    u8 field_3dc;
};
static_assert(sizeof(Unk_d03e70_Object) == 0x3e0, "Unk_d03e70_Object");
PKMN_OFFSET_ASSERT(Unk_d03e70_Object, field_3dc, 0x3dc);

// 0x7100d03e70
Unk_d03e70_Object::Unk_d03e70_Object(Unk_239a418_Allocator* allocator,
                                     Unk_ccb8c0_Field78& field_78,
                                     Unk_ccb8c0_Arg* arg)
    : Unk_23dea98(allocator, field_78, arg->GetPointer<Unk_Table>(4)), field_3dc(0) {
    field_378 |= 0x800;
}

// 0x7100d03ef0: slot 10, as a free function (Unk_23dc940.h declares vf10
// without its parameters): the base's.
u32 Unk_d03ef0(Unk_d03e70_Object* self, void* arg, bool flag) {
    return Unk_c8bb80(self, arg, flag);
}

// 0x7100d03f00
u32 Unk_d03e70_Object::vf12() {
    return Unk_23dea98::vf12();
}

// 0x7100d03f10: slot 13, as a free function (Unk_23dc940.h declares vf13
// without its parameters): the base's.
bool Unk_d03f10(Unk_d03e70_Object* self,
                void* arg,
                Unk_239a418_Ref<Unk_239a418> first,
                Unk_239a418_Ref<Unk_239a418> second,
                Unk_239a418_Ref<Unk_239a418> third,
                u64 field_2a8,
                u64 field_348) {
    return Unk_c8bba0(self, arg, first, second, third, field_2a8, field_348);
}

// 0x7100d04010
void Unk_d03e70_Object::vf18() {
    Unk_23dea98::vf18();
}

// 0x7100d04020
void Unk_d03e70_Object::vf19() {
    Unk_23dea98::vf19();
}

// 0x7100d04030
void Unk_d03e70_Object::vf47() {
    Unk_23dea98::vf47();
}

// NON_MATCHING: the original is the class's inline type getter
// (Unk_d03e70_Object::Unk_GetType), emitted out of line: its type and guard
// are weak, loaded through the GOT, where this function's own static is
// addressed directly (adrp+add), and the fast path's blocks are laid out
// differently. Written as that getter (inline, its statics in it), it compiles
// the same as the original, but under the getter's name, with this function a
// tail call to it: the name is the generated vf6's (0x7100d04050), so it stays.
// 0x7100d040c0: its type, whose parent is Unk_23dea98's. Its slot 6
// (0x7100d04050, generated as Unk_23e6640::vf6) and the thunks of that slot
// call it.
const Unk_239a418_Type* Unk_d040c0(void*) {
    static Unk_239a418_Type type(Unk_23dea98::Unk_GetType());
    return &type;
}
