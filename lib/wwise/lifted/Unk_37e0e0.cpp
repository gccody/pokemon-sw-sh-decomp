// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_381d40_Self;
struct Unk_3887a0;
struct Unk_37e0e0_Self_a8;
struct Unk_37e0e0_Self {
    u64 _0[0x14];
    void* field_a0;
    Unk_37e0e0_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_37e0e0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_37e0e0_Self, field_a8, 0xa8);
struct Unk_37e0e0_Self_a8 {
    void* field_0;
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_37e0e0_Self_a8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_37e0e0_Self_a8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_37e0e0_Self_a8, field_c, 0xc);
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
    u8 _20[0x10];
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
void Unk_3887a0_call(const Unk_3887a0*);
void Unk_3047c0(s32, void*);
void Unk_381d40(Unk_381d40_Self*);
extern u32 Unk_237e820;

// 0x710037e0e0
void Unk_37e0e0(void* a0) {
    Unk_37e0e0_Self* self = static_cast<Unk_37e0e0_Self*>(a0);
    new (self) Unk_2381d78;
    Unk_3887a0_call(reinterpret_cast<const Unk_3887a0*>(self));
    Unk_37e0e0_Self_a8* p0 = self->field_a8;
    if (p0 != nullptr) {
        void* p1 = p0->field_0;
        Unk_37e0e0_Self_a8* p3;
        if (p1 != nullptr) {
            p0->field_8 = 0;
            Unk_3047c0(Unk_237e820, p1);
            p0->field_0 = nullptr;
            p0->field_c = 0;
            Unk_37e0e0_Self_a8* p2 = self->field_a8;
            p3 = p2;
        } else {
            p3 = p0;
        }
        if (self->field_a8 != nullptr) {
            Unk_3047c0(Unk_237e820, p3);
        }
    }
    void* p4 = self->field_a0;
    if (p4 != nullptr) {
        Unk_3047c0(Unk_237e820, p4);
    }
    self->field_a0 = nullptr;
    Unk_381d40(reinterpret_cast<Unk_381d40_Self*>(self));
}
