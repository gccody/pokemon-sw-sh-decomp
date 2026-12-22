// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_3a7b80;
namespace nn { namespace mem { struct StandardAllocator; } }
struct Unk_3a5f60_Self {
    u8 _0[0x1b0];
    u8 field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_3a5f60_Self, field_1b0, 0x1b0);
struct nn::mem::StandardAllocator {
    void Finalize();
};
struct Unk_2382fa0 {
    virtual ~Unk_2382fa0();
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
    Unk_2382fa0() {}
};
struct Unk_3a68d0_S0 {
    u8 _0[0xb8];
    u8 field_b8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3a68d0_S0, field_b8, 0xb8);
struct Unk_2383048_0 {
    virtual ~Unk_2383048_0();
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
struct Unk_2383048_18 {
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
struct Unk_2383048_30 {
    virtual void vf30_0();
    virtual void vf30_1();
    virtual void vf30_2();
};
struct Unk_2383048 : Unk_2383048_0, Unk_2383048_18, Unk_2383048_30 {
    ~Unk_2383048();
    Unk_2383048() {}
};
struct Unk_3a6920_Self {
    u8 _0[0xb8];
    u8 field_b8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3a6920_Self, field_b8, 0xb8);
struct Unk_3a6970_S0 {
    u8 _0[0xb8];
    u8 field_b8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3a6970_S0, field_b8, 0xb8);
struct Unk_2383368 {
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
    Unk_2383368(u32);
    u8 _8[0x94];
    u32 field_9c;
    u8 _a0[0x18];
    u8 field_b8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2383368, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_2383368, field_b8, 0xb8);
void Unk_3a7bb0(void*);
void Unk_3a7300(void*);
Unk_2383368* Unk_3045e0(s32, u64);
void Unk_3a7b80_set(Unk_3a7b80*);
void Unk_3820f0(void*);
extern u32 Unk_237e820;

// 0x71003a5f60
void Unk_3a5f60(void* a0) {
    Unk_3a5f60_Self* self = static_cast<Unk_3a5f60_Self*>(a0);
    new (self) Unk_2382fa0;
    if (self->field_1b0 != 0) {
        reinterpret_cast<nn::mem::StandardAllocator*>(&self->field_1b0)->Finalize();
    }
    operator delete(self);
}

// 0x71003a68d0
void Unk_3a68d0(void* a0) {
    Unk_3a68d0_S0* self = reinterpret_cast<Unk_3a68d0_S0*>(static_cast<u8*>(a0) - 0x18);
    new (self) Unk_2383048;
    Unk_3a7bb0(self->field_b8);
    Unk_3a7300(self);
}

// 0x71003a6920
void Unk_3a6920(void* a0) {
    Unk_3a6920_Self* self = static_cast<Unk_3a6920_Self*>(a0);
    new (self) Unk_2383048;
    Unk_3a7bb0(self->field_b8);
    Unk_3a7300(self);
    operator delete(self);
}

// 0x71003a6970
void Unk_3a6970(void* a0) {
    Unk_3a6970_S0* self = reinterpret_cast<Unk_3a6970_S0*>(static_cast<u8*>(a0) - 0x18);
    new (self) Unk_2383048;
    Unk_3a7bb0(self->field_b8);
    Unk_3a7300(self);
    operator delete(self);
}

// 0x71003a69c0
Unk_2383368* Unk_3a69c0(u32 a0) {
    Unk_2383368* r0 = Unk_3045e0(Unk_237e820, 0xd8);
    if (r0 != nullptr) {
        new (r0) Unk_2383368(a0);
        new (r0) Unk_2383048;
        Unk_3a7b80_set(reinterpret_cast<Unk_3a7b80*>(r0->field_b8));
        u32 r1 = r0->vf17();
        s32 v0 = r1 == 0 | r1 == 0xa;
        r0->field_9c = r0->field_9c & 0xfffdffff | v0 << 0x11;
        Unk_3820f0(r0);
        return r0;
    }
    return r0;
}
