// Scope: common
//
// Unk_d50250_Object (vtable 0x71023eab80, Unk_23eab80 in the generated
// src/unsorted/types/Unk_d50430.cpp, which writes its D0, destructor thunks
// and type getter), one of the objects the classes on Unk_23e14a8 make
// (src/unsorted/Unk_23e14a8.h, where it is declared by its size only), on
// Unk_23dea98 (src/unsorted/Unk_23dea98.h): its constructor and its slots 10,
// 12, 13, 18, 19 and 47, which call the base's. The same shape as
// Unk_d03e70_Object (src/field/content/Unk_d03e70.cpp). Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23dea98.h"
#include "unsorted/Unk_Table.h"

// What the objects are made from: the owner's field_78 and the table the
// class was made with (src/unsorted/Unk_23e14a8.h).
struct Unk_ccb8c0_Field78;
struct Unk_ccb8c0_Arg : Unk_Table {};

// Its D0 and destructor thunks (0x7100d50420, 0x7100d50440/0x7100d50450,
// 0x7100d50480/0x7100d50490) are generated under its vtable's name.
class Unk_d50250_Object : public Unk_23dea98 {
public:
    Unk_d50250_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    ~Unk_d50250_Object() override {}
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
};
static_assert(sizeof(Unk_d50250_Object) == 0x3e0, "Unk_d50250_Object");

// 0x7100d50250
Unk_d50250_Object::Unk_d50250_Object(Unk_239a418_Allocator* allocator,
                                     Unk_ccb8c0_Field78& field_78,
                                     Unk_ccb8c0_Arg* arg)
    : Unk_23dea98(allocator, field_78, arg->GetPointer<Unk_Table>(4)) {
    field_378 |= 0x4000;
}

// 0x7100d502d0
bool Unk_d50250_Object::vf10(void* arg, bool flag) {
    return Unk_23dea98::vf10(arg, flag);
}

// 0x7100d502e0
bool Unk_d50250_Object::vf12() {
    return Unk_23dea98::vf12();
}

// 0x7100d502f0
bool Unk_d50250_Object::vf13(void* arg,
                             Unk_239a418_Ref<Unk_239a418> a,
                             Unk_239a418_Ref<Unk_239a418> b,
                             Unk_239a418_Ref<Unk_239a418> c,
                             u64 d,
                             u64 e) {
    return Unk_23dea98::vf13(arg, a, b, c, d, e);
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
bool Unk_d50250_Object::vf47(Unk_23c1a68& other) {
    return Unk_23dea98::vf47(other);
}
