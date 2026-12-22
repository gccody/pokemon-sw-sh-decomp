// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_31a480_Self_78;
struct Unk_31a480_Self {
    u64 _0[0xf];
    Unk_31a480_Self_78* field_78;
    u8 _80[0x10];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_31a480_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_31a480_Self, field_90, 0x90);
struct Unk_31a480_Self_78 {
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
};
u32 Unk_30e9f0(u64);
s32 Unk_314df0(void*, u32);
void* Unk_30e470(void*, u16);

// 0x710031a480
s32 Unk_31a480(u64 a0, u32 a1) {
    reinterpret_cast<Unk_31a480_Self*>(a0)->field_90 = a1;
    u32 r0 = Unk_30e9f0(reinterpret_cast<u64>(reinterpret_cast<Unk_31a480_Self*>(a0)->field_78));
    u16 r1 = reinterpret_cast<Unk_31a480_Self*>(a0)->field_78->vf74();
    if (r1 != 0) {
        u32 v0 = 0;
        s32 v1 = 0;
        do {
            s32 r2 = Unk_314df0(Unk_30e470(reinterpret_cast<Unk_31a480_Self*>(a0)->field_78, static_cast<u16>(v0)), r0 + a1);
            s32 v2 = r2 > v1 ? r2 : v1;
            u32 v3 = v0 + 1;
            v0 = v3;
            v1 = v2;
        } while (r1 != v0);
        return v1;
    }
    return 0;
}
