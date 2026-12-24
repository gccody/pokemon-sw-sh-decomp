// Scope: common
#include <types.h>
struct Unk_172df70_S0 {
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
    virtual bool vf28();
};
struct Unk_172df70_S1 {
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
    virtual bool vf28();
};
struct Unk_172df70_Self {
    u64 _0[0xe];
    u64 field_70;
    u8 _78[0x78];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u8 _108[0x5a];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_172df70_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_172df70_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_172df70_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_172df70_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_172df70_Self, field_162, 0x162);

template <class T, u64 Offset>
struct Unk_Items {
    template <class Index>
    T& Unk_At(Index at) { return items[at]; }
    u8 _0[Offset];
    T items[1];
};
// 0x710172df70
u32 Unk_172df70(void* a0) {
    Unk_172df70_Self* self = static_cast<Unk_172df70_Self*>(a0);
    if (self->field_70 == 0) {
        return 0;
    }
    u64 v0 = self->field_f0;
    if (v0 == 0) {
        return 0;
    }
    if (v0 != self->field_f8) {
        return 0;
    }
    Unk_172df70_S0* p0 = reinterpret_cast<Unk_Items<Unk_172df70_S0*, 0x168>*>(self)->Unk_At(self->field_162);
    if (p0 == nullptr) {
        return 0;
    }
    if (!p0->vf28()) {
        return 0;
    }
    if (self->field_f0 != self->field_100) {
        return 0;
    }
    Unk_172df70_S1* p1 = reinterpret_cast<Unk_Items<Unk_172df70_S1*, 0x168>*>(self)->Unk_At(self->field_162 == 0);
    if (p1 == nullptr) {
        return 0;
    }
    if (!p1->vf28()) {
        return 0;
    }
    return reinterpret_cast<Unk_Items<u32, 0x190>*>(self)->Unk_At(self->field_162 == 0);
}
