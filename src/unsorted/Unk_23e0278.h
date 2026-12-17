#pragma once
// A class on Unk_23dc940 (src/unsorted/Unk_23dc940.h), vtable 0x71023e0278,
// 47 slots, constructed by 0x7100c928e0 (not decompiled), which reads the
// table and sets its fields from 0x390 to 0x438. Its slots 10, 12, 13, 18 and
// 19 call Unk_23dc940's (src/unsorted/Unk_c93330.cpp). Unk_d538e0_Object
// (src/unsorted/Unk_23e14a8.h) is on it, from 0x43c. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23dc940.h"

// vf10 is its key function: its vtable is emitted with it, with its D0
// (0x7100c93470) and vf_type (0x7100c93480).
// claims Unk_23e0278
class Unk_23e0278 : public Unk_23dc940 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }

    // 0x7100c928e0 (not decompiled)
    Unk_23e0278(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table);
    ~Unk_23e0278() override {}
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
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

    // Its fields (not reconstructed): the derived class's start at 0x43c, in
    // its tail padding.
    u8 _390[0x43c - 0x390];
};
static_assert(sizeof(Unk_23e0278) == 0x440, "Unk_23e0278");
