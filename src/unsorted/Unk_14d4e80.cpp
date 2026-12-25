// Scope: common
//
// An object that keeps two others, made by their own files' Create instances,
// and a holder.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_2771620.h"

class Unk_23a1be8;
class Unk_23a1c98;

// Another file's instances.
template <>
Unk_23a1be8* Unk_New::Create<Unk_23a1be8>(Unk_239a418_Allocator*);
template <>
Unk_23a1c98* Unk_New::Create<Unk_23a1c98>(Unk_239a418_Allocator*);

// vtable 0x71023c14a0.
class Unk_23c14a0 : public Unk_236d3d8 {};

// vtable 0x7102443a18.
class Unk_2443a18 : public Unk_239a4c0 {
public:
    Unk_2443a18(void* allocator);

    Unk_239a418_Ref2<Unk_239a418> field_58;
    Unk_239a418_Ref2<Unk_239a418> field_60;
    Unk_23c14a0 field_70;
    u32 field_180 = 0;
    u8 _184[0x1c];
    void* field_1a0 = nullptr;
    void* field_1a8 = nullptr;
};

template <class T>
inline Unk_239a418_Ref2<Unk_239a418> Unk_14d4e80_Make(Unk_239a418_Allocator* allocator) {
    return Unk_239a418_Ref2<Unk_239a418>(
        reinterpret_cast<Unk_239a418*>(Unk_New().Create<T>(allocator)));
}

// 0x71014d4e80
Unk_2443a18::Unk_2443a18(void* a1) {
    Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(a1);
    field_60 = Unk_14d4e80_Make<Unk_23a1be8>(allocator);
    field_58 = Unk_14d4e80_Make<Unk_23a1c98>(allocator);
}
