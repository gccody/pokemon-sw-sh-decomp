// Scope: common
// Unk_23ad0d8's second function (Unk_831b40.cpp has the first): what a move
// does to each object of a list.
#include "unsorted/unk_82e410/Handler.h"

struct Unk_7ee6b0;
struct Unk_813270;
struct Unk_819c80_Out {
    u8 field_0;
    u8 _1[0xf];
};
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0* self);
u32 Unk_7ef6a0(const Unk_7ee6b0* self);
void Unk_813130_clearField4e(Unk_813130* self);
Unk_7ee6b0* Unk_813140(Unk_813130* self);
u32 Unk_813230(const Unk_813270* list, const Unk_7ee6b0* poke);
void Unk_82c6b0(void* self, Unk_819c80_Out* out, const Unk_85cfe0_Arg* in);

// 0x7100831c60
void Unk_831c60(Unk_23ad0d8* self,
                Unk_831c60_Object* object,
                const Unk_831b40_Arg& /*arg*/,
                Unk_813130* list) {
    if (object->field_e != 9)
        return;
    Unk_813130_clearField4e(list);
    while (Unk_7ee6b0* poke = Unk_813140(list)) {
        if (Unk_7ef6a0(poke) != 3 ||
            Unk_813230(reinterpret_cast<const Unk_813270*>(list), poke) != 1)
            continue;
        Unk_85cfe0_Arg arg;
        arg.field_0 = Unk_7ee6b0_getField7d(poke);
        arg.field_4 = 3;
        arg.field_8[0] = Unk_7ee6b0_getField7d(poke);
        arg.field_26 = 1;
        arg.field_2b = 0;
        Unk_819c80_Out out;
        Unk_82c6b0(Unk_7e0080_Getb20(Unk_23acc98_Holder(self)), &out, &arg);
    }
}
