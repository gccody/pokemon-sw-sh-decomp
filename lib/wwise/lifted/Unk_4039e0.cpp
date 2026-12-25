// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <string.h>

struct Unk_3dd7b0_Ctx;
struct Unk_2383f80 {
    virtual ~Unk_2383f80();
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
    explicit Unk_2383f80(Unk_3dd7b0_Ctx* ctx);
    u8 _8[0x50];
};
struct Unk_2386960 : Unk_2383f80 {
    ~Unk_2386960();
    Unk_2386960(u64);
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2386960, field_58, 0x58);
struct Unk_2384080 {
    virtual ~Unk_2384080();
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
    explicit Unk_2384080(Unk_3dd7b0_Ctx* ctx);
    u8 _8[0x80];
};
struct Unk_2386a60 : Unk_2384080 {
    ~Unk_2386a60();
    Unk_2386a60(u64);
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2386a60, field_88, 0x88);
struct Unk_408370_Self {
    s32 field_0;
    s32 field_4;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_408370_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_408370_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_408370_Self, field_8, 0x8);

// 0x71004039e0
Unk_2386960::Unk_2386960(u64 ctx) : Unk_2383f80(reinterpret_cast<Unk_3dd7b0_Ctx*>(ctx)) {
    for (u64 i = 0; i < 0xc0; ++i) field_58[i] = 0;
}

// 0x7100404dc0
Unk_2386a60::Unk_2386a60(u64 ctx) : Unk_2384080(reinterpret_cast<Unk_3dd7b0_Ctx*>(ctx)) {
    for (u64 i = 0; i < 0xc1; ++i) field_88[i] = 0;
}

// 0x7100408370
u32 Unk_408370(void* a0, u64 a1, u64 a2) {
    Unk_408370_Self* self = static_cast<Unk_408370_Self*>(a0);
    s32 v0 = 1 << static_cast<u32>(a1 & 0xffffffff);
    s32 v1 = 1 << static_cast<u32>(a2 & 0xffffffff);
    memset(self->field_8, 0, 0x40);
    self->field_0 = v0;
    self->field_4 = v1;
    return v1 < v0 || v0 < 0x40 || v1 > 0x2000 ? static_cast<u32>(-133) : 0;
}
