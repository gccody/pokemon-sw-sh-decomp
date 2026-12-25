// Scope: common
#include <types.h>
struct Unk_34e060_Local68 {
    
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
    bool field_18;
    u8 _19[0x3];
    u32 field_1c;
    u8 _20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_34e060_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_34e060_Local68, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_34e060_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_34e060_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_34e060_Local68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_34e060_Local68, field_1c, 0x1c);
struct Unk_24df328_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u64 vf5(u32, void*, u32, void*, u32);
};
struct Unk_34e060_Self_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual u32 vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual u32 vf10(u64, u32, void*);
};
struct Unk_34e060_Self {
    void* field_0;
    u8 _8[0xc];
    u32 field_14;
    u32 field_18;
    u8 _1c[0x14];
    Unk_34e060_Self_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_34e060_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_34e060_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_34e060_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_34e060_Self, field_30, 0x30);
struct Unk_34e060_Local70 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_34e060_Local70, field_0, 0x0);
void Unk_304740(s32, void*);
void* Unk_3046a0(s32, u64, u32);
u32 Unk_34de90(void*, u32, void*);
extern Unk_24df328_Data_0* Unk_24df328;
extern u32 Unk_237e820;


// 0x710034e060
u32 Unk_34e060(void* a0, u32 a1, u32 a2, u32 a3, u64 a4, bool a5) {
    Unk_34e060_Self* self = static_cast<Unk_34e060_Self*>(a0);
    Unk_34e060_Local68 l0;
    l0.field_1c = static_cast<u32>(-1);
    l0.field_0 = 0;
    l0.field_18 = a5;
    l0.field_10 = a4;
    l0.field_8 = 0;
    l0.field_4 = a3;
    u64 r0 = Unk_24df328->vf5(a1, &l0, 0, &self->field_30, 1);
    u32 v0;
    if (static_cast<u32>(r0) != 1 && a5) {
        Unk_24df328_Data_0* p0 = Unk_24df328;
        l0.field_18 = false;
        u64 r1 = p0->vf5(a1, &l0, 0, &self->field_30, 1);
        v0 = r1;
    } else {
        v0 = r0;
    }
    auto t96 = static_cast<u32>(v0);
    if (t96 != 1) {
        return v0;
    }
    u32 r2 = self->field_30->vf6();
    self->field_18 = r2;
    if (r2 == 0) {
        return 2;
    }
    u32 v1 = self->field_14;
    void* p1 = self->field_0;
    void* p2;
    if (v1 < r2) {
        u32 v3;
        if (p1 != nullptr) {
            Unk_304740(Unk_237e820, p1);
            u32 v2 = self->field_18;
            v3 = v2;
        } else {
            v3 = r2;
        }
        u32 v4 = v3 > 0x8000 ? v3 : 0x8000;
        self->field_14 = v4;
        void* r3 = Unk_3046a0(Unk_237e820, static_cast<u64>(v4), 0x20);
        self->field_0 = r3;
        p2 = r3;
    } else {
        p2 = p1;
    }
    if (p2 == nullptr) {
        return 0x34;
    }
    if (0 == a2) {
        return 1;
    }
    Unk_34e060_Local70 l1;
    *reinterpret_cast<u64*>(&l1) = 0;
    u32 r4 = self->field_30->vf10(static_cast<u64>(a2), 0, &l1);
    if (r4 == 1) {
        u32 v5 = a2 - l1.field_0;
        u32 l2;
        u32 r5 = Unk_34de90(self, v5, &l2);
        if (l2 != v5) {
            return 2;
        }
        return r5;
    }
    return r4;
}
