// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_363570_T;
struct Unk_379eb0_Self {
};
struct Unk_23819a8_0 {
    virtual ~Unk_23819a8_0();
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
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    u8 _8[0x10];
};
struct Unk_23819a8_18 {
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
struct Unk_23819a8_30 {
    virtual void vf30_0();
    virtual void vf30_1();
    virtual void vf30_2();
};
struct Unk_23819a8 : Unk_23819a8_0, Unk_23819a8_18, Unk_23819a8_30 {
    ~Unk_23819a8();
    Unk_23819a8() {}
};
struct Unk_37ffb0_Self_90 {
    u8 field_0;
    u8 field_1[0x8];
};
PKMN_OFFSET_ASSERT(Unk_37ffb0_Self_90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_37ffb0_Self_90, field_1, 0x1);
struct Unk_37ffb0_Self {
    u8 _0[0x90];
    Unk_37ffb0_Self_90* field_90;
    u8 _98[0x8];
    Unk_37ffb0_Self_90* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_37ffb0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_37ffb0_Self, field_a0, 0xa0);
struct Unk_3860d0_Self_50 {
    u8 _0[0x20];
    u8 field_20;
};
PKMN_OFFSET_ASSERT(Unk_3860d0_Self_50, field_20, 0x20);
struct Unk_3860d0_Self_58_0_8 {
    u8 _0[0x20];
    u8 field_20;
};
PKMN_OFFSET_ASSERT(Unk_3860d0_Self_58_0_8, field_20, 0x20);
struct Unk_3860d0_Self_58;
struct Unk_3860d0_Self {
    u8 _0[0x50];
    Unk_3860d0_Self_50* field_50;
    Unk_3860d0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_3860d0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3860d0_Self, field_58, 0x58);
struct Unk_3860d0_Self_58_0;
struct Unk_3860d0_Self_58 {
    Unk_3860d0_Self_58_0* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3860d0_Self_58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3860d0_Self_58, field_8, 0x8);
struct Unk_3860d0_Self_58_0 {
    u8 _0[0x8];
    Unk_3860d0_Self_58_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_3860d0_Self_58_0, field_8, 0x8);
void Unk_365ee0(void*);
Unk_37ffb0_Self_90* Unk_3045e0(s32, u64);
extern "C" void* memcpy(void*, const void*, unsigned long);
extern u32 Unk_237e820;

// 0x7100379eb0
void Unk_379eb0(Unk_363570_T* a0) {
    Unk_379eb0_Self* self = reinterpret_cast<Unk_379eb0_Self*>(a0);
    new (self) Unk_23819a8;
    Unk_365ee0(self);
}

// 0x710037ffb0
u32 Unk_37ffb0(void* a0, void* a1) {
    Unk_37ffb0_Self* self = static_cast<Unk_37ffb0_Self*>(a0);
    u8** p1_ = static_cast<u8**>(a1);
    u8* p0 = *p1_;
    u8 v0 = *p0;
    *p1_ = p0 + 1;
    u8* p3;
    if (static_cast<u64>(v0) != 0) {
        s32 v1 = v0 + 4 & 0x1fc;
        u64 v2 = static_cast<u64>(v0) << 2;
        Unk_37ffb0_Self_90* r0 = Unk_3045e0(Unk_237e820, static_cast<u64>(v1 + static_cast<u32>(v2)));
        if (r0 == nullptr) {
            return 2;
        }
        r0->field_0 = v0;
        memcpy(r0->field_1, reinterpret_cast<const void*>(*p1_), static_cast<u64>(v0));
        u8* p1 = *p1_ + static_cast<u64>(v0);
        *p1_ = p1;
        memcpy(reinterpret_cast<void*>(reinterpret_cast<u64>(r0) + static_cast<u64>(static_cast<u32>(v1))), reinterpret_cast<const void*>(p1), v2);
        *p1_ += v2;
        self->field_90 = r0;
        u8* p2 = *p1_;
        p3 = p2;
    } else {
        p3 = p0 + 1;
    }
    u8 v3 = *p3;
    *p1_ = p3 + 1;
    if (static_cast<u64>(v3) != 0) {
        s32 v4 = v3 + 4 & 0x1fc;
        u64 v5 = static_cast<u64>(v3) << 3;
        Unk_37ffb0_Self_90* r1 = Unk_3045e0(Unk_237e820, static_cast<u64>(v4 + static_cast<u32>(v5)));
        if (r1 == nullptr) {
            return 2;
        }
        r1->field_0 = v3;
        memcpy(r1->field_1, reinterpret_cast<const void*>(*p1_), static_cast<u64>(v3));
        u8* p4 = *p1_ + static_cast<u64>(v3);
        *p1_ = p4;
        memcpy(reinterpret_cast<void*>(reinterpret_cast<u64>(r1) + static_cast<u64>(static_cast<u32>(v4))), reinterpret_cast<const void*>(p4), v5);
        *p1_ += v5;
        self->field_a0 = r1;
    }
    return 1;
}

// 0x71003860d0
void Unk_3860d0(void* a0, u32 a1, u32 a2) {
    Unk_3860d0_Self* self = static_cast<Unk_3860d0_Self*>(a0);
    Unk_3860d0_Self_50* p0 = self->field_50;
    if (p0 != nullptr) {
        p0->field_20 = p0->field_20 & ~a2 | a2 & a1;
    }
    Unk_3860d0_Self_58* p1 = self->field_58;
    if (p1 == nullptr) {
        return;
    }
    if (p1->field_8 == 0) {
        return;
    }
    Unk_3860d0_Self_58_0* p2 = p1->field_0;
    Unk_3860d0_Self_58_0* p3 = p2;
    Unk_3860d0_Self_58* p5;
    do {
        Unk_3860d0_Self_58_0_8* p4 = p3->field_8;
        p4->field_20 = (a2 ^ 0xff) & p4->field_20 | a2 & a1;
        p5 = self->field_58;
        p3 = p3 + 1;
    } while (p3 != &p5->field_0[p5->field_8]);
}
