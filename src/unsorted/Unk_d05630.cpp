// Scope: common
//
// Unk_d05630_Object (vtable 0x71023e6f80, Unk_23e6f80 where its type getter is
// generated), one of the objects the classes on Unk_23e14a8 make
// (src/unsorted/Unk_23e14a8.h, where it is declared by its size only), on
// Unk_23dea98 (src/unsorted/Unk_23dea98.h): its constructor and its slots 10,
// 12, 13, 18 and 19, which call the base's, as Unk_d50250_Object's do
// (src/unsorted/Unk_d50250.cpp). Its slot 47 (0x7100d057f0), which tests the
// base's and then the rotation of the object its owner's handle holds, isn't
// decompiled. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23dea98.h"
#include "unsorted/Unk_Table.h"

// What the objects are made from: the owner's field_78 and the table the
// class was made with (src/unsorted/Unk_23e14a8.h).
struct Unk_ccb8c0_Field78;
struct Unk_ccb8c0_Arg : Unk_Table {};

// Its D2 is Unk_23dc940's.
// Its D0 (0x7100d05cf0) and destructor thunks (0x7100d05d10, 0x7100d05d20, 0x7100d05d50,
// 0x7100d05d60) are emitted with its vtable.
class Unk_d05630_Object : public Unk_23dea98 {
public:
    Unk_d05630_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    ~Unk_d05630_Object() override {}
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
    // 0x7100d057f0 (not decompiled)
    bool vf47(Unk_23c1a68& other) override;
};
static_assert(sizeof(Unk_d05630_Object) == 0x3e0, "Unk_d05630_Object");

// 0x7100d05630
Unk_d05630_Object::Unk_d05630_Object(Unk_239a418_Allocator* allocator,
                                     Unk_ccb8c0_Field78& field_78,
                                     Unk_ccb8c0_Arg* arg)
    : Unk_23dea98(allocator, field_78, arg->GetPointer<Unk_Table>(4)) {
    field_378 |= 0x10000;
}

// 0x7100d056b0
bool Unk_d05630_Object::vf10(void* arg, bool flag) {
    return Unk_23dea98::vf10(arg, flag);
}

// 0x7100d056c0
bool Unk_d05630_Object::vf12() {
    return Unk_23dea98::vf12();
}

// 0x7100d056d0
bool Unk_d05630_Object::vf13(void* arg,
                             Unk_239a418_Ref<Unk_239a418> a,
                             Unk_239a418_Ref<Unk_239a418> b,
                             Unk_239a418_Ref<Unk_239a418> c,
                             u64 d,
                             u64 e) {
    return Unk_23dea98::vf13(arg, a, b, c, d, e);
}

// 0x7100d057d0
void Unk_d05630_Object::vf18() {
    Unk_23dea98::vf18();
}

// 0x7100d057e0
void Unk_d05630_Object::vf19() {
    Unk_23dea98::vf19();
}
