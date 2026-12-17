// Scope: common
//
// Unk_cfffc0_Object (vtable 0x71023e5a58, Unk_23e5a58 in the generated
// src/unsorted/types/Unk_cffb90.cpp, which writes its D0, destructor thunks
// and type getter), one of the objects the classes on Unk_23e14a8 make
// (src/unsorted/Unk_23e14a8.h, where it is declared by its size only), on
// Unk_23dea98 (src/unsorted/Unk_23dea98.h): its constructor and its slots 10,
// 12, 13, 18, 19 and 47, which call the base's. The same shape as
// Unk_d50250_Object (src/unsorted/Unk_d50250.cpp). Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23dea98.h"
#include "unsorted/Unk_Table.h"

// What the objects are made from: the owner's field_78 and the table the
// class was made with (src/unsorted/Unk_23e14a8.h).
struct Unk_ccb8c0_Field78;
struct Unk_ccb8c0_Arg : Unk_Table {};

// Its D0 and destructor thunks (0x7100d00190, 0x7100d001b0/0x7100d001c0,
// 0x7100d001f0/0x7100d00200) are generated under its vtable's name.
class Unk_cfffc0_Object : public Unk_23dea98 {
public:
    Unk_cfffc0_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    ~Unk_cfffc0_Object() override {}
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
static_assert(sizeof(Unk_cfffc0_Object) == 0x3e0, "Unk_cfffc0_Object");

// 0x7100cfffc0
Unk_cfffc0_Object::Unk_cfffc0_Object(Unk_239a418_Allocator* allocator,
                                     Unk_ccb8c0_Field78& field_78,
                                     Unk_ccb8c0_Arg* arg)
    : Unk_23dea98(allocator, field_78, arg->GetPointer<Unk_Table>(4)) {
    field_378 |= 0x40;
}

// 0x7100d00040
bool Unk_cfffc0_Object::vf10(void* arg, bool flag) {
    return Unk_23dea98::vf10(arg, flag);
}

// 0x7100d00050
bool Unk_cfffc0_Object::vf12() {
    return Unk_23dea98::vf12();
}

// 0x7100d00060
bool Unk_cfffc0_Object::vf13(void* arg,
                             Unk_239a418_Ref<Unk_239a418> a,
                             Unk_239a418_Ref<Unk_239a418> b,
                             Unk_239a418_Ref<Unk_239a418> c,
                             u64 d,
                             u64 e) {
    return Unk_23dea98::vf13(arg, a, b, c, d, e);
}

// 0x7100d00160
void Unk_cfffc0_Object::vf18() {
    Unk_23dea98::vf18();
}

// 0x7100d00170
void Unk_cfffc0_Object::vf19() {
    Unk_23dea98::vf19();
}

// 0x7100d00180
bool Unk_cfffc0_Object::vf47(Unk_23c1a68& other) {
    return Unk_23dea98::vf47(other);
}
