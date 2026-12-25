// Scope: common
// Wwise: a class's destructor (vtable 0x7102381d78): an array it has a pointer
// to, and a block of memory.
// Placeholder names.
#include <types.h>

#include "containers.h"

struct Unk_381d40_Self;
struct Unk_3887a0;
struct Unk_37e0e0_Self {
    u64 _0[0x14];
    void* field_a0;
    Unk_Array<void*>* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_37e0e0_Self, field_a0, 0xa0);
struct Unk_2381d78_0 {
    virtual ~Unk_2381d78_0();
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
    u8 _8[0x10];
};
struct Unk_2381d78_18 {
    virtual void vf18_0();
    virtual void vf18_1();
    virtual void vf18_2();
    virtual void vf18_3();
    virtual void vf18_4();
    virtual void vf18_5();
    virtual void vf18_6();
    virtual void vf18_7();
    virtual void vf18_8();
    virtual void vf18_9();
    virtual void vf18_10();
    virtual void vf18_11();
    virtual void vf18_12();
    virtual void vf18_13();
    virtual void vf18_14();
    virtual void vf18_15();
    virtual void vf18_16();
    u8 _8[0x10];
};
struct Unk_2381d78_30 {
    virtual void vf30_0();
    virtual void vf30_1();
    virtual void vf30_2();
};
struct Unk_2381d78 : Unk_2381d78_0, Unk_2381d78_18, Unk_2381d78_30 {
    ~Unk_2381d78();
    Unk_2381d78() {}
};
// Construction in place: an object's address is never null.
inline void* operator new(size_t, Unk_37e0e0_Self& place) {
    return &place;
}
void Unk_3887a0_call(const Unk_3887a0*);
void Unk_381d40(Unk_381d40_Self*);

// 0x710037e0e0
void Unk_37e0e0(void* a0) {
    Unk_37e0e0_Self* self = static_cast<Unk_37e0e0_Self*>(a0);
    new (*self) Unk_2381d78;
    Unk_3887a0_call(reinterpret_cast<const Unk_3887a0*>(self));
    if (self->field_a8 != nullptr) {
        self->field_a8->Term();
        if (self->field_a8 != nullptr)
            Unk_PoolDefault::Free(self->field_a8);
    }
    if (self->field_a0 != nullptr)
        Unk_PoolDefault::Free(self->field_a0);
    self->field_a0 = nullptr;
    Unk_381d40(reinterpret_cast<Unk_381d40_Self*>(self));
}
