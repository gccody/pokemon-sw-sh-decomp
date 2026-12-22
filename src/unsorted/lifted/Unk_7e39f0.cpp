// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_7c2d80_Main;
struct Unk_7cbb20;
struct Unk_7e37b0_Self;
struct Unk_7e88d0;
struct Unk_7e88e0;
struct Unk_7e8920;
struct Unk_7fe2b0;
struct Unk_8a7ab0_Handle;
struct Unk_7e39f0_Local80 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    void* field_20;
    void* field_28;
    void* field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_7e39f0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7e39f0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7e39f0_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7e39f0_Local80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7e39f0_Local80, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_7e39f0_Local80, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_7e39f0_Local80, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_7e39f0_Local80, field_38, 0x38);
struct Unk_23b7ec8;
struct Unk_7e39f0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23b7ec8* vf2(u32, u32);
};
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23b7ec8 {
    virtual void vf0();
    Unk_23b7ec8(void*);
};
struct Unk_7e39f0_Self_5f0;
struct Unk_7e39f0_Self {
    u8 _0[0x68];
    void* field_68;
    u64 field_70;
    u8 _78[0x80];
    u8 field_f8[0x3f0];
    u8 field_4e8[0x8];
    u8 field_4f0[0xf8];
    Unk_23b7ec8* field_5e8;
    Unk_7e39f0_Self_5f0* field_5f0;
    u64 field_5f8;
    u64 field_600;
    void* field_608;
};
PKMN_OFFSET_ASSERT(Unk_7e39f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7e39f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7e39f0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_7e39f0_Self, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_7e39f0_Self, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_7e39f0_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_7e39f0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_7e39f0_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_7e39f0_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_7e39f0_Self, field_608, 0x608);
struct Unk_7e39f0_Self_5f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_7e5b50_Self {
    u8 _0[0x60];
    void* field_60;
    u8 _68[0x18];
    void* field_80;
    u8 _88[0x10];
    void* field_98;
    u8 _a0[0x10];
    void* field_b0;
    u8 _b8[0x10];
    void* field_c8;
    u8 _d0[0x10];
    void* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_7e5b50_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7e5b50_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7e5b50_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_7e5b50_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_7e5b50_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_7e5b50_Self, field_e0, 0xe0);
struct Unk_7e5d00_Self {
    u8 _0[0x80];
    void* field_80;
    u8 _88[0x10];
    void* field_98;
    u8 _a0[0x10];
    void* field_b0;
    u8 _b8[0x10];
    void* field_c8;
    u8 _d0[0x10];
    void* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_7e5d00_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7e5d00_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_7e5d00_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_7e5d00_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_7e5d00_Self, field_e0, 0xe0);
struct Unk_7e7710_Self {
    u8 _0[0x80];
    void* field_80;
    u8 _88[0x10];
    void* field_98;
    u8 _a0[0x10];
    void* field_b0;
    u8 _b8[0x10];
    void* field_c8;
    u8 _d0[0x10];
    void* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_7e7710_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7e7710_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_7e7710_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_7e7710_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_7e7710_Self, field_e0, 0xe0);
u64 Unk_7fe2b0_getField168(const Unk_7fe2b0*);
u64 Unk_7e88e0_getField30(const Unk_7e88e0*);
u64 Unk_7e88d0_getField10(const Unk_7e88d0*);
u64 Unk_7e8920_getField150(const Unk_7e8920*);
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
Unk_17e9010_Result* GetTlsValue(TlsSlot);
}  // namespace os
}  // namespace nn
extern u32 Unk_2771620;
void Unk_7e75c0(Unk_7e37b0_Self*, u32, u8);
void Unk_7cbb20_call(const Unk_7cbb20*);
bool Unk_7e6900(Unk_7e37b0_Self*);
void Unk_8a7be0(Unk_8a7ab0_Handle*);
bool Unk_7fcf30(void*);
void Unk_7cbb40(Unk_7c2d80_Main*, u32, u32, bool);
void Unk_7e7350(void*);
void* Unk_8a7a40(Unk_8a7ab0_Handle*, u16, u8, u8, const void*, u32);

// 0x71007e39f0
void Unk_7e39f0(void* a0, void* a1) {
    Unk_7e39f0_Self* self = static_cast<Unk_7e39f0_Self*>(a0);
    Unk_7e39f0_Arg1* p1_ = static_cast<Unk_7e39f0_Arg1*>(a1);
    Unk_7e39f0_Local80 l0;
    l0.field_18 = self->field_70;
    l0.field_20 = self->field_f8;
    l0.field_28 = self->field_4f0;
    l0.field_30 = self->field_4e8;
    l0.field_38 = Unk_7fe2b0_getField168(static_cast<const Unk_7fe2b0*>(self->field_68));
    l0.field_0 = Unk_7e88e0_getField30(static_cast<const Unk_7e88e0*>(self->field_608));
    l0.field_8 = Unk_7e88d0_getField10(static_cast<const Unk_7e88d0*>(self->field_608));
    l0.field_10 = Unk_7e8920_getField150(static_cast<const Unk_7e8920*>(self->field_608));
    Unk_23b7ec8* r0 = p1_->vf2(0x88, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p1_);
    ++r1->field_80;
    new (r0) Unk_23b7ec8(&l0);
    --r1->field_80;
    Unk_23b7ec8* p0 = self->field_5e8;
    self->field_5e8 = r0;
    Unk_7e39f0_Arg1** p2;
    u64* p3;
    u64* p4;
    if (p0 != nullptr) {
        p0->vf0();
        Unk_7e39f0_Self_5f0* p1 = self->field_5f0;
        p1->vf3(p0, self->field_5f8, self->field_600);
        p2 = reinterpret_cast<Unk_7e39f0_Arg1**>(&self->field_5f0);
        p3 = &self->field_5f8;
        p4 = &self->field_600;
    } else {
        p2 = reinterpret_cast<Unk_7e39f0_Arg1**>(&self->field_5f0);
        p3 = &self->field_5f8;
        p4 = &self->field_600;
    }
    *p2 = p1_;
    *p3 = 0x88;
    *p4 = 8;
}

// 0x71007e5b50
void Unk_7e5b50(void* a0, void* a1, void* a2) {
    Unk_7e5b50_Self* self = static_cast<Unk_7e5b50_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u8* p2_ = static_cast<u8*>(a2);
    u32 v0 = *p1_;
    if (v0 != 1) {
        if (v0 != 0) {
            return;
        }
        Unk_7e75c0(reinterpret_cast<Unk_7e37b0_Self*>(self), 0x21, 5);
        Unk_7cbb20_call(static_cast<const Unk_7cbb20*>(self->field_60));
        ++*p1_;
        return;
    }
    if (!Unk_7e6900(reinterpret_cast<Unk_7e37b0_Self*>(self))) {
        return;
    }
    void* p0 = self->field_80;
    if (p0 != nullptr) {
        Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p0));
    }
    void* p1 = self->field_98;
    if (p1 != nullptr) {
        Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p1));
    }
    void* p2 = self->field_b0;
    if (p2 != nullptr) {
        Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p2));
    }
    void* p3 = self->field_c8;
    if (p3 != nullptr) {
        Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p3));
    }
    void* p4 = self->field_e0;
    if (p4 != nullptr) {
        Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p4));
    }
    u32 v1;
    if (Unk_7fcf30(self->field_60)) {
        Unk_7cbb40(static_cast<Unk_7c2d80_Main*>(self->field_60), 1, 1, false);
        v1 = 0x22;
    } else {
        v1 = 0x20;
    }
    *p2_ = v1;
}

// 0x71007e5d00
void Unk_7e5d00(void* a0, void* a1, void* a2) {
    Unk_7e5d00_Self* self = static_cast<Unk_7e5d00_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    u8* p2_ = static_cast<u8*>(a2);
    u32 v0 = *p1_;
    if (v0 != 2) {
        if (v0 != 1) {
            if (v0 != 0) {
                return;
            }
            Unk_7e7350(self);
            Unk_7e75c0(reinterpret_cast<Unk_7e37b0_Self*>(self), 0x23, 5);
        } else {
            if (!Unk_7e6900(reinterpret_cast<Unk_7e37b0_Self*>(self))) {
                return;
            }
            void* p0 = self->field_80;
            if (p0 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p0));
            }
            void* p1 = self->field_98;
            if (p1 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p1));
            }
            void* p2 = self->field_b0;
            if (p2 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p2));
            }
            void* p3 = self->field_c8;
            if (p3 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p3));
            }
            void* p4 = self->field_e0;
            if (p4 != nullptr) {
                Unk_8a7be0(static_cast<Unk_8a7ab0_Handle*>(p4));
            }
        }
        ++*p1_;
        return;
    }
    *p2_ = 0x22;
}

// 0x71007e7710
void* Unk_7e7710(void* a0, u32 a1, u32 a2, u32 a3, void* a4, u32 a5) {
    Unk_7e7710_Self* self = static_cast<Unk_7e7710_Self*>(a0);
    void* p0 = self->field_80;
    if (p0 != nullptr) {
        Unk_8a7a40(static_cast<Unk_8a7ab0_Handle*>(p0), static_cast<u16>(a1), static_cast<u8>(a2),
                   static_cast<u8>(a3), static_cast<const void*>(a4), a5);
    }
    void* p1 = self->field_98;
    if (p1 != nullptr) {
        Unk_8a7a40(static_cast<Unk_8a7ab0_Handle*>(p1), static_cast<u16>(a1), static_cast<u8>(a2),
                   static_cast<u8>(a3), static_cast<const void*>(a4), a5);
    }
    void* p2 = self->field_b0;
    if (p2 != nullptr) {
        Unk_8a7a40(static_cast<Unk_8a7ab0_Handle*>(p2), static_cast<u16>(a1), static_cast<u8>(a2),
                   static_cast<u8>(a3), static_cast<const void*>(a4), a5);
    }
    void* p3 = self->field_c8;
    if (p3 != nullptr) {
        Unk_8a7a40(static_cast<Unk_8a7ab0_Handle*>(p3), static_cast<u16>(a1), static_cast<u8>(a2),
                   static_cast<u8>(a3), static_cast<const void*>(a4), a5);
    }
    void* p4 = self->field_e0;
    if (p4 != nullptr) {
        return Unk_8a7a40(static_cast<Unk_8a7ab0_Handle*>(p4), static_cast<u16>(a1),
                          static_cast<u8>(a2), static_cast<u8>(a3), static_cast<const void*>(a4),
                          a5);
    }
    return p4;
}
