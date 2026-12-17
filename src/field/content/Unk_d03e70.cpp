// Scope: common
//
// Unk_d03e70_Object (vtable 0x71023e6650, named Unk_23e6640 after it), one of
// the objects the classes on Unk_23e14a8 make (src/unsorted/Unk_23e14a8.h,
// where it is declared by its size only), on Unk_23dea98
// (src/unsorted/Unk_23dea98.h): its constructor, its slots 10, 12, 13, 18, 19
// and 47, which call the base's, its D0 and thunks. Its slot 6, that slot's thunks and its
// type getter are Unk_23e6640's (generated, src/unsorted/types/Unk_d04050.cpp):
// the same class under its vtable's name. Its D2 is Unk_23dc940's.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23dea98.h"
#include "unsorted/Unk_Table.h"

// What the objects are made from: the owner's field_78 and the table the
// class was made with (src/unsorted/Unk_23e14a8.h).
struct Unk_ccb8c0_Field78;
struct Unk_ccb8c0_Arg : Unk_Table {};

// Its vtable, D0 (0x7100d04040) and thunks (0x7100d04060/0x7100d04070 for
// +0x48, 0x7100d040a0/0x7100d040b0 for +0x50) are emitted with its key
// function, vf10.
class Unk_d03e70_Object : public Unk_23dea98 {
public:
    Unk_d03e70_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    ~Unk_d03e70_Object() override {}
    bool vf10(void* arg, bool flag) override;
    bool vf12() override;
    bool vf13(void* arg,
              Unk_239a418_Ref<Unk_239a418> a,
              Unk_239a418_Ref<Unk_239a418> b,
              Unk_239a418_Ref<Unk_239a418> c,
              u64 d,
              u64 e) override;
    void vf18() override;
    void vf19() override;
    bool vf47(Unk_23c1a68& other) override;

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

// 0x7100d03ef0
bool Unk_d03e70_Object::vf10(void* arg, bool flag) {
    return Unk_23dea98::vf10(arg, flag);
}

// 0x7100d03f00
bool Unk_d03e70_Object::vf12() {
    return Unk_23dea98::vf12();
}

// 0x7100d03f10
bool Unk_d03e70_Object::vf13(void* arg,
                             Unk_239a418_Ref<Unk_239a418> a,
                             Unk_239a418_Ref<Unk_239a418> b,
                             Unk_239a418_Ref<Unk_239a418> c,
                             u64 d,
                             u64 e) {
    return Unk_23dea98::vf13(arg, a, b, c, d, e);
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
bool Unk_d03e70_Object::vf47(Unk_23c1a68& other) {
    return Unk_23dea98::vf47(other);
}

// Its type getter (0x7100d040c0, the class's inline Unk_GetType emitted out
// of line), slot 6 and that slot's thunks, which tail-call it, are written by
// tools/typegen.py under the vtable's name, Unk_23e6640
// (src/unsorted/types/Unk_d04050.cpp): the getter is defined inline in the
// class there, so its weak copy is emitted with them, as in the original.
