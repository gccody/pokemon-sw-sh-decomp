// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <algorithm>

class Unk_Random128 {
public:
    using result_type = u64;
    static constexpr u64 min() { return 0; }
    static constexpr u64 max() { return ~0ull; }

    u64 operator()() {
        u64 s0 = field_0;
        u64 s1 = field_8;
        u64 result = s0 + s1;
        s1 ^= s0;
        field_0 = ((s0 << 24) | (s0 >> 40)) ^ s1 ^ (s1 << 16);
        field_8 = (s1 << 37) | (s1 >> 27);
        return result;
    }

    u64 field_0;
    u64 field_8;
};
template <typename T = u32>
inline T Unk_RandomUpTo(Unk_Random128& random, T max) {
    return std::uniform_int_distribution<T>(0, max)(random);
}
struct Unk_d9fc20_Self_1d0;
struct Unk_d9fc20_Self {
    u64 _0[0x3a];
    Unk_d9fc20_Self_1d0* field_1d0;
    u8 _1d8[0x48];
    u8 field_220[0x10];
    s32 field_230;
    u8 _234[0xcc];
    u8 field_300[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d9fc20_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_d9fc20_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_d9fc20_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_d9fc20_Self, field_300, 0x300);
struct Unk_d9fc20_Self_1d0 {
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
    virtual void vf50(void*, u32);
};
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x13];
    Unk_Random128* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_98, 0x98);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100d9fc20
void Unk_d9fc20(void* a0) {
    Unk_d9fc20_Self* self = static_cast<Unk_d9fc20_Self*>(a0);
    u32 v0 = self->field_230;
    u64 v1;
    s32 v2;
    if (v0 == 0) {
        self->field_230 = 3;
        v1 = 0;
        v2 = 3;
    } else {
        Unk_Random128* p0 = Unk_24ba5a8->field_98;
        u64 v16;
        v16 = Unk_RandomUpTo(*p0, v0);
        u32 v20 = self->field_230;
        v1 = static_cast<s64>(static_cast<s32>(static_cast<u32>(v16)));
        v2 = v20;
    }
    u32 v21 = reinterpret_cast<u32*>(self->field_220)[v1];
    reinterpret_cast<u32*>(self->field_220)[v1] = reinterpret_cast<u32*>(self->field_220)[v2];
    reinterpret_cast<u32*>(self->field_220)[self->field_230] = v21;
    u64 v22 = v1 << 2;
    --self->field_230;
    self->field_1d0->vf50(self->field_300, v21);
}
