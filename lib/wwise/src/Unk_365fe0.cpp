// Scope: common
#include <types.h>
#include "wwise/src/sorted_array.h"
struct Unk_365fe0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual u32 vf17();
    u8 _8[0x8];
    u32 field_10;
    u8 _14[0x64];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_365fe0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_365fe0_Arg1, field_78, 0x78);
struct Unk_365fe0_S0 {
    u64 _0[0x2];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_365fe0_S0, field_10, 0x10);
struct Unk_365fe0_GetKey {
    static u32& Get(void*& item) { return reinterpret_cast<Unk_365fe0_S0*&>(item)->field_10; }
};
struct Unk_365fe0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual u16 vf74();
    u8 _8[0x8];
    u32 field_10;
    u8 _14[0xa4];
    Unk_SortedKeyArray<u32, void*, Unk_365fe0_GetKey> field_b8;
};
PKMN_OFFSET_ASSERT(Unk_365fe0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_365fe0_Self, field_b8, 0xb8);

// 0x7100365fe0
u32 Unk_365fe0(void* a0, void* a1) {
    Unk_365fe0_Self* self = static_cast<Unk_365fe0_Self*>(a0);
    Unk_365fe0_Arg1* p1_ = static_cast<Unk_365fe0_Arg1*>(a1);
    u32 r0 = p1_->vf17();
    if (self->vf74() == 0xffff) {
        return 9;
    } else if (r0 != 2 && r0 != 3 && r0 != 4 && r0 != 5) {
        return 4;
    } else if (p1_->field_78 != nullptr) {
        return 0x15;
    } else if (self->field_b8.Exists(p1_->field_10) != nullptr) {
        return 5;
    } else if (self->field_10 == p1_->field_10) {
        return 0x17;
    }
    return 1;
}
