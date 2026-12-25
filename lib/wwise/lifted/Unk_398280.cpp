// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_3cad80;
struct Unk_398280_Self;
struct Unk_24df3c0_Data_8 {
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2(u64);
    Unk_398280_Self* field_8;
    Unk_24df3c0_Data_8* field_10;
    Unk_24df3c0_Data_8* field_18;
    u8 _20[0x18];
    u64 field_38;
    u64 field_40;
    u8 _48[0x8];
    u64 field_50;
    u64 field_58;
    u8 _60[0x18];
    u64 field_78;
    u64 field_80;
    u8 _88[0x8];
    u64 field_90;
    u64 field_98;
    u8 _a0[0x8];
    u64 field_a8;
    u64 field_b0;
    u16 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data_8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data_8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data_8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data_8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data_8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data_8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data_8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data_8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data_8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data_8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data_8, field_b8, 0xb8);
struct Unk_24df3c0_Data {
    u32 field_0;
    u8 _4[0x4];
    Unk_24df3c0_Data_8* field_8;
    Unk_24df3c0_Data_8* field_10;
};
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24df3c0_Data, field_10, 0x10);
struct Unk_398280_Self_38 {
    u64 _0[0x1];
    Unk_24df3c0_Data_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_398280_Self_38, field_8, 0x8);
struct Unk_398280_Self {
    u64 _0[0x5];
    u8 field_28[0x10];
    Unk_398280_Self_38* field_38;
    u32 field_40;
    u8 _44[0x4];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_398280_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_398280_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_398280_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_398280_Self, field_48, 0x48);
struct Unk_2385850 {
    virtual ~Unk_2385850();
    virtual void vf2();
    Unk_2385850() {}
};
struct Unk_2385828 {
    virtual ~Unk_2385828();
    virtual void vf2();
    Unk_2385828() {}
};
struct Unk_39b8c0_Local40 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
    u8 _14[0x4];
    u8 field_18;
    u8 _19[0x7];
    u8 field_20;
    u8 _21[0x7];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_39b8c0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_39b8c0_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_39b8c0_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_39b8c0_Local40, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_39b8c0_Local40, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_39b8c0_Local40, field_28, 0x28);
struct Unk_39ebc0_Local20 {
    u64 field_0;
    bool field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_39ebc0_Local20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_39ebc0_Local20, field_8, 0x8);
struct Unk_24bd028_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u64 vf5();
    virtual bool vf6();
    Unk_24bd028_Data_0* field_8;
    u8 _10[0x30];
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_24bd028_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24bd028_Data_0, field_40, 0x40);
struct Unk_3a5bd0_Result;
struct Unk_3a5bd0_Self {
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
    virtual Unk_3a5bd0_Result* vf13();
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3a5bd0_Self, field_8, 0x8);
struct Unk_3a5bd0_Local28 {
    u16 field_0;
    u8 _2[0x2];
    f32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_3a5bd0_Local28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3a5bd0_Local28, field_4, 0x4);
struct Unk_3a5bd0_Result {
    u64 field_0;
    u8 _8[0xa];
    u16 field_12;
};
PKMN_OFFSET_ASSERT(Unk_3a5bd0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3a5bd0_Result, field_12, 0x12);
struct Unk_3a5bd0_Arg1 {
    u64 _0[0x2];
    u16 field_10;
    u16 field_12;
};
PKMN_OFFSET_ASSERT(Unk_3a5bd0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3a5bd0_Arg1, field_12, 0x12);
struct Unk_3e6ea0_Array { bool Unk_Resize(u32 size); };
Unk_24df3c0_Data_8* Unk_3045e0(s32, u64);
void Unk_3047c0(s32, void*);
extern u32 Unk_237e820;
template <class T0> struct Unk_Registered { static Unk_24df3c0_Data s_list; };
void Unk_39b910(void*, u32, f32, void*, void*, u32, bool);
void Unk_386530(u64, void*, u64, bool);
extern Unk_24bd028_Data_0* Unk_24bd028 __attribute__((visibility("hidden")));
void Unk_3cad80_set(Unk_3cad80*);
void Unk_3cb590(void*, void*, void*, f32, f32);

// 0x7100398280
Unk_24df3c0_Data_8* Unk_398280(void* a0) {
    Unk_398280_Self* self = static_cast<Unk_398280_Self*>(a0);
    u32 v0 = self->field_40;
    if (v0 <= 1 && !reinterpret_cast<Unk_3e6ea0_Array*>(self->field_28)->Unk_Resize(2)) {
        return nullptr;
    }
    if (self->field_38->field_8 == nullptr) {
        Unk_24df3c0_Data_8* r0 = Unk_3045e0(Unk_237e820, 0xc0);
        if (r0 == nullptr) {
            return nullptr;
        }
        new (r0) Unk_2385850;
        r0->field_8 = nullptr;
        Unk_24df3c0_Data_8* p0 = Unk_Registered<Unk_2385850>::s_list.field_8;
        r0->field_10 = nullptr;
        r0->field_18 = p0;
        *(Unk_Registered<Unk_2385850>::s_list.field_10 != nullptr ? &p0->field_10 : &Unk_Registered<Unk_2385850>::s_list.field_10) = r0;
        Unk_Registered<Unk_2385850>::s_list.field_8 = r0;
        ++Unk_Registered<Unk_2385850>::s_list.field_0;
        new (r0) Unk_2385828;
        r0->field_b8 = 0;
        r0->field_38 = 0;
        r0->field_40 = 0;
        r0->field_50 = 0;
        r0->field_58 = 0;
        r0->field_78 = 0;
        r0->field_80 = 0;
        r0->field_90 = 0;
        r0->field_98 = 0;
        r0->field_a8 = 0;
        r0->field_b0 = 0;
        self->field_38->field_8 = r0;
        r0->field_8 = self;
        if (r0->vf2(self->field_48) != 1) {
            u32 v1 = Unk_237e820;
            r0->vf0();
            Unk_3047c0(v1, r0);
            self->field_38->field_8 = nullptr;
            return nullptr;
        }
        return r0;
    }
    return self->field_38->field_8;
}

// 0x710039b8c0
void Unk_39b8c0(void* a0, u32 a1, u64 a2, u32 a3, void* a4, u32 a5, f32 a6) {
    Unk_39b8c0_Local40 l0;
    l0.field_10 = 0;
    l0.field_18 = -1;
    l0.field_0 = a2;
    l0.field_8 = a3;
    l0.field_20 = -1;
    l0.field_28 = 0;
    Unk_39b910(a0, a1, a6, &l0, a4, a5, 0);
}

// 0x710039ebc0
void Unk_39ebc0(void* a0, u32 a1, void* a2, f32 a3) {
    Unk_39ebc0_Local20 l0;
    l0.field_8 = false;
    l0.field_0 = 0x400000000;
    Unk_39b910(a0, a1, a3, a2, &l0, 1, 0);
}

// 0x71003a43c0
void Unk_3a43c0() {
    Unk_24bd028_Data_0* p0 = Unk_24bd028;
    Unk_24bd028_Data_0* p1 = p0;
    for (;;) {
        if (p1 == nullptr) {
            break;
        }
        u64 v0 = p1->field_40;
        u64 l0;
        l0 = p1->vf5();
        bool r0 = p1->vf6();
        if (v0 != 0) {
            Unk_386530(v0, p1, reinterpret_cast<u64>(&l0), r0);
            if (p1->field_40 == 0) {
                p1->field_40 = v0;
                Unk_24bd028_Data_0* p2 = p1->field_8;
                p1 = p2;
                continue;
            }
        }
        Unk_24bd028_Data_0* p3 = p1->field_8;
        p1 = p3;
    }
}

// 0x71003a5bd0
void Unk_3a5bd0(void* a0, f32 a1, f32 a2, void* a3) {
    Unk_3a5bd0_Self* self = static_cast<Unk_3a5bd0_Self*>(a0);
    Unk_3a5bd0_Arg1* p1_ = static_cast<Unk_3a5bd0_Arg1*>(a3);
    if (p1_->field_12 == 0) {
        return;
    }
    Unk_3a5bd0_Result* r0 = self->vf13();
    if (r0->field_0 != 0) {
        Unk_3a5bd0_Local28 l0;
        Unk_3cad80_set(reinterpret_cast<Unk_3cad80*>(&l0));
        u16 v0 = p1_->field_10;
        l0.field_4 = 1.0f / static_cast<f32>(v0);
        l0.field_0 = v0;
        Unk_3cb590(&l0, p1_, r0, a1, a2);
        r0->field_12 = p1_->field_12;
    }
    self->field_8 = 1;
}
