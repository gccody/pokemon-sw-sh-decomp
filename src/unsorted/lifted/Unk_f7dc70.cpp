// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_f7e030;
struct Unk_f7e030_arg1;
struct Unk_f7e040;
struct Unk_f7e040_arg1;
struct Unk_f7dc70_Self {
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
    virtual void vf17(u32);
    void* field_8;
    u8 _10[0x68];
    u32 field_78;
    u8 _7c[0x34];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f7dc70_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f7dc70_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f7dc70_Self, field_b0, 0xb0);
struct Unk_f7dc70_Locala0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_f7dc70_Self* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_f7dc70_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f7dc70_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f7dc70_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f7dc70_Locala0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f7dc70_Locala0, field_20, 0x20);
bool Unk_f59e10(void*);
void Unk_f7df40(void*, void*) __attribute__((visibility("hidden")));
void Unk_f7e020_update() __attribute__((visibility("hidden")));
void Unk_f7e030_set(const Unk_f7e030*, Unk_f7e030_arg1*) __attribute__((visibility("hidden")));
void Unk_f7e040_set(const Unk_f7e040*, Unk_f7e040_arg1*) __attribute__((visibility("hidden")));
void Unk_f6cbb0(void*, u32, void*);

// 0x7100f7dc70
void Unk_f7dc70(void* a0) {
    Unk_f7dc70_Self* self = static_cast<Unk_f7dc70_Self*>(a0);
    if (Unk_f59e10(self->field_8)) {
        Unk_f7dc70_Locala0 l0;
        l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_f7df40));
        l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_f7e020_update));
        void* p0 = self->field_b0;
        l0.field_20 = self;
        l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_f7e030_set));
        l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_f7e040_set));
        Unk_f6cbb0(p0, 0, &l0);
        u64 v0 = l0.field_8;
        if (v0 != 0) {
            void* p1 = &l0.field_20;
            memset(&l0, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v0)(p1);
        }
        self->field_78 = 9;
        self->vf17(9);
        return;
    }
    self->field_78 = 2;
    self->vf17(2);
}
