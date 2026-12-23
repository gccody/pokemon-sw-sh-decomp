// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_13ed9a0_Local18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13ed9a0_Local18_0;
struct Unk_13ed9a0_Local18 {
    Unk_13ed9a0_Local18() {}
    Unk_13ed9a0_Local18(const Unk_13ed9a0_Local18&);
    Unk_13ed9a0_Local18_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13ed9a0_Local18, field_0, 0x0);
struct Unk_13ed9a0_Self {};
struct Unk_13ed9a0_Local18_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13ed9a0_Local18_0, field_48, 0x48);
struct Unk_2437bd8;
struct Unk_13ef0a0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2437bd8* vf2(u64, u64);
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
};
struct Unk_2437bd8 {
    Unk_2437bd8(u64, u64, u32, u32, u32, u32, u32);
    u8 _0[0x8];
    Unk_13ef0a0_Arg1* field_8;
    Unk_2437bd8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2437bd8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2437bd8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2437bd8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2437bd8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2437bd8, field_48, 0x48);
Unk_13ed9a0_Local18 Unk_13f9120(void*);

// 0x71013ed9a0
bool Unk_13ed9a0(void* a0) {
    Unk_13ed9a0_Self* self = static_cast<Unk_13ed9a0_Self*>(a0);
    Unk_13ed9a0_Local18 l0 =
        Unk_13f9120(*reinterpret_cast<void**>(reinterpret_cast<u8*>(self) + 0x84));
    Unk_13ed9a0_Local18_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13ed9a0_Local18_0_48*>(&p0->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    return p0 != nullptr;
}
