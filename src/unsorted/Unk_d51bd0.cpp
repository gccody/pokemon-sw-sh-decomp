// Scope: common
//
// Unk_d51bd0_Object (vtable 0x71023eb350, Unk_23eb350 in the generated
// src/unsorted/types/Unk_d50ea0.cpp, which writes its type getter, D0 and
// destructor thunks), one of the objects the classes on Unk_23e14a8 make
// (src/unsorted/Unk_23e14a8.h, where it is declared by its size only), on
// Unk_23dffd8 (vtable 0x71023dffd8; its type is Unk_23eb350's parent): its
// constructor. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23dcdd0.h"
#include "unsorted/Unk_Table.h"

// What the objects are made from: the owner's field_78 and the table the
// class was made with (src/unsorted/Unk_23e14a8.h).
struct Unk_ccb8c0_Field78;
struct Unk_ccb8c0_Arg : Unk_Table {};

// The class Unk_d51bd0_Object is on, with nothing of its own to destroy (its
// D0 and thunks tail-call Unk_23dcdd0's D2).
class Unk_23dffd8 : public Unk_23dcdd0 {
public:
    // 0x7100c927f0 (not decompiled): reads the table's table at field 4 and
    // constructs Unk_23dcdd0 with it.
    Unk_23dffd8(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table);
    ~Unk_23dffd8() override {}
};
static_assert(sizeof(Unk_23dffd8) == 0x4b0, "Unk_23dffd8");

class Unk_d51bd0_Object : public Unk_23dffd8 {
public:
    Unk_d51bd0_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    ~Unk_d51bd0_Object() override {}
};
static_assert(sizeof(Unk_d51bd0_Object) == 0x4b0, "Unk_d51bd0_Object");

// 0x7100d51bd0
Unk_d51bd0_Object::Unk_d51bd0_Object(Unk_239a418_Allocator* allocator,
                                     Unk_ccb8c0_Field78& field_78,
                                     Unk_ccb8c0_Arg* arg)
    : Unk_23dffd8(allocator, field_78, arg->GetPointer<Unk_Table>(4)) {}
