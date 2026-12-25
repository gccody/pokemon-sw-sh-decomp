// Scope: common
#include <types.h>
#include <functional>
struct Unk_6b31c0_Arg1;
struct Unk_6b31c0_Self;
struct Unk_6b27f0_Self {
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
    u8 _8[0x90];
    u64 field_98;
    u8 _a0[0x10];
    u8 field_b0[0x48];
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_6b27f0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_6b27f0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_6b27f0_Self, field_f8, 0xf8);
struct Unk_6b27f0_Local90_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_6b27f0_Local90 {
    Unk_6b27f0_Local90_0* field_0;
    u8 _8[0x8];
    u8 field_10[0x30];
    u64* field_40;
    u64 field_48;
    u64 field_50;
    u8 _58[0x8];
    void Unk_Deallocate(u64* p, u64 n) { field_0->vf3(p, n * sizeof(u64), alignof(u64)); }
    void Unk_Free() {
        if (field_50 != 0) {
            Unk_Deallocate(field_40, field_50);
        }
    }
};
PKMN_OFFSET_ASSERT(Unk_6b27f0_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6b27f0_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6b27f0_Local90, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6b27f0_Local90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6b27f0_Local90, field_50, 0x50);
void Unk_6b2640(void*, void*);
void Unk_6b31c0(Unk_6b31c0_Self*, Unk_6b31c0_Arg1*);
void Unk_6b0b60(void*, u64);
void Unk_6b1260(void*);

// 0x71006b27f0
void Unk_6b27f0(void* a0, void* a1) {
    Unk_6b27f0_Self* self = static_cast<Unk_6b27f0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u32 v0 = *p1_;
    if (v0 != 0) {
        switch (v0 >> 0xd & 0x1f) {
            case 1:
            case 2:
            case 3:
            case 4: {
                Unk_6b27f0_Local90 l0;
                Unk_6b31c0(reinterpret_cast<Unk_6b31c0_Self*>(&l0),
                           reinterpret_cast<Unk_6b31c0_Arg1*>(self->field_b0));
                self->field_98 = 0;
                self->field_f8 = 0;
                self->vf25();
                u64 v2 = l0.field_48;
                u64* p0 = l0.field_40;
                u64* p1 = &p0[v2];
                u64* p2 = p0;
                while (p2 != p1) {
                    u64* p3 = p2 + 1;
                    Unk_6b0b60(self, *p2);
                    p2 = p3;
                }
                l0.Unk_Free();
                reinterpret_cast<std::function<void()>*>(l0.field_10)->~function();
                return;
            }
            case 5:
            case 6:
            case 7:
                Unk_6b2640(self, p1_);
                return;
            case 8:
                Unk_6b2640(self, p1_);
                return;
        }
        Unk_6b2640(self, p1_);
        return;
    }
    Unk_6b1260(self);
}
