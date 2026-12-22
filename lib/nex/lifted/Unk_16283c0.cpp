// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_162c010;
struct Unk_162c030;
struct Unk_162cca0;
struct Unk_162ccc0;
namespace nn { namespace nex { struct ObjectThreadRoot; } }
namespace nn { namespace nex { struct String; } }
struct Unk_16283c0_Self_e0 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_16283c0_Self_60;
struct Unk_16283c0_Self {
    u64 _0[0xb];
    void* field_58;
    Unk_16283c0_Self_60* field_60;
    void* field_68;
    u8 _70[0x70];
    Unk_16283c0_Self_e0* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_16283c0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16283c0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_16283c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_16283c0_Self, field_e0, 0xe0);
struct Unk_16283c0_Self_60 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16283c0_Self_60, field_8, 0x8);
struct nn::nex::String {
    void Unk_15bc310();
};
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
struct Unk_162a330_Self_e8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_162a330_Self {
    u32 field_0;
    u8 _4[0x64];
    void* field_68;
    u8 _70[0x69];
    u8 field_d9;
    u8 _da[0xe];
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_162a330_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_162a330_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_162a330_Self, field_d9, 0xd9);
PKMN_OFFSET_ASSERT(Unk_162a330_Self, field_e8, 0xe8);
struct Unk_162a330_Local58 {
    u8 field_0;
    u8 _1[0x7];
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_162a330_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_162a330_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_162a330_Local58, field_10, 0x10);
struct Unk_162a550_Self_e8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_162a550_Self {
    u64 _0[0x1d];
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_162a550_Self, field_e8, 0xe8);
struct Unk_162bec0_Self {
    u8 _0[0x11];
    u8 field_11;
    u8 _12[0x76];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_162bec0_Self, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_162bec0_Self, field_88, 0x88);
struct Unk_162cca0_Result {
    u8 _0[0x1];
    u8 field_1;
    u8 _2[0x6];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_162cca0_Result, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_162cca0_Result, field_8, 0x8);
struct Unk_162cac0_Result {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_162cac0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_162cac0_Result, field_8, 0x8);
void Unk_15ba7a0(nn::nex::ObjectThreadRoot*, s32);
u64 Unk_15b6e10(void*);
void* Unk_162afa0(void*);
void Unk_162a640(void*);
u32 Unk_162bf90(void*);
u32 Unk_162bb20(void*);
u32 Unk_162c030_get(const Unk_162c030*);
u32 Unk_162c010_get(const Unk_162c010*);
void Unk_162ac50(void*, void*);
void Unk_162a130(void*, u32, void*);
u32 Unk_162ccc0_check(const Unk_162ccc0*);
Unk_162cca0_Result* Unk_162cca0_get(const Unk_162cca0*);
void Unk_162cc70(void*);
void Unk_162cae0(u64);
Unk_162cac0_Result* Unk_162cac0(u64);

// 0x71016283c0
void* Unk_16283c0(void* a0) {
    Unk_16283c0_Self* self = static_cast<Unk_16283c0_Self*>(a0);
    Unk_16283c0_Self_e0* p0 = self->field_e0;
    if (p0 != nullptr) {
        Unk_15ba7a0(reinterpret_cast<nn::nex::ObjectThreadRoot*>(p0), -1);
        Unk_16283c0_Self_e0* p1 = self->field_e0;
        if (p1 != nullptr) {
            p1->vf1();
        }
        self->field_e0 = nullptr;
    }
    Unk_16283c0_Self_60* p2 = self->field_60;
    if (p2 != nullptr) {
        new (reinterpret_cast<u8*>(p2) + 0x8) Unk_23a2630;
        reinterpret_cast<nn::nex::String*>(p2->field_8)->Unk_15bc310();
        Unk_15b6e10(p2);
        self->field_60 = nullptr;
    }
    void* p3 = self->field_68;
    void* p4;
    if (p3 != nullptr) {
        void* r0 = Unk_162afa0(p3);
        self->field_68 = nullptr;
        p4 = r0;
    } else {
        p4 = p3;
    }
    void* p5 = self->field_58;
    if (p5 == nullptr) {
        return p4;
    }
    Unk_162a640(p5);
    u64 r1 = Unk_15b6e10(p5);
    self->field_58 = nullptr;
    return reinterpret_cast<void*>(r1);
}

// 0x710162a330
u32 Unk_162a330(void* a0, u64 a1, u64 a2, void* a3) {
    Unk_162a330_Self* self = static_cast<Unk_162a330_Self*>(a0);
    u64* p3_ = static_cast<u64*>(a3);
    *p3_ = 0;
    reinterpret_cast<Unk_162a330_Self_e8*>(&self->field_e8)->vf2();
    u32 v0 = self->field_0;
    u32 v1;
    if (v0 != 0) {
        v1 = 4;
    } else {
        void* p0 = self->field_68;
        u32 r0 = Unk_162bf90(p0);
        void* p1 = self->field_68;
        if (r0 != 0) {
            Unk_162bb20(p1);
            void* p2 = self->field_68;
            u32 r1 = Unk_162c030_get(static_cast<const Unk_162c030*>(p2));
            if (r1 != 0) {
                self->field_d9 = 1;
                self->field_0 = 3;
                v1 = 4;
            } else {
                v1 = 0;
            }
        } else {
            u32 r2 = Unk_162c010_get(static_cast<const Unk_162c010*>(p1));
            v1 = (r2 == 0) << 2;
        }
    }
    reinterpret_cast<Unk_162a330_Self_e8*>(&self->field_e8)->vf4();
    Unk_162a330_Local58 l0;
    l0.field_0 = 2;
    l0.field_8 = a1;
    l0.field_10 = a2;
    void* p3 = self->field_68;
    Unk_162ac50(p3, &l0);
    if (v1 != 0) {
        return v1;
    }
    void* p4 = self->field_68;
    u32 r3 = Unk_162bb20(p4);
    if (static_cast<s32>(r3) >= 0) {
        *p3_ = a2;
        return 0;
    }
    self->field_d9 = 1;
    self->field_0 = 3;
    return 1;
}

// 0x710162a550
void Unk_162a550(void* a0) {
    Unk_162a550_Self* self = static_cast<Unk_162a550_Self*>(a0);
    reinterpret_cast<Unk_162a550_Self_e8*>(&self->field_e8)->vf2();
    Unk_162a130(self, 0x3e8, const_cast<char*>("Client call close"));
    reinterpret_cast<Unk_162a550_Self_e8*>(&self->field_e8)->vf4();
}

// 0x710162bec0
Unk_162cca0_Result* Unk_162bec0(void* a0) {
    Unk_162bec0_Self* self = static_cast<Unk_162bec0_Self*>(a0);
    u8 v0 = self->field_11;
    void* p0 = self->field_88;
    if (v0 & 2) {
        if (Unk_162ccc0_check(static_cast<const Unk_162ccc0*>(p0)) != 0) {
            return nullptr;
        }
        do {
            Unk_162cca0_Result* r0 = Unk_162cca0_get(static_cast<const Unk_162cca0*>(self->field_88));
            Unk_162cc70(self->field_88);
            if (r0->field_1 == 8) {
                return r0;
            }
            if (r0 != nullptr) {
                Unk_162cae0(r0->field_8);
                Unk_162cae0(reinterpret_cast<u64>(r0));
            }
        } while (Unk_162ccc0_check(static_cast<const Unk_162ccc0*>(self->field_88)) == 0);
        return nullptr;
    }
    Unk_162cca0_Result* r1 = Unk_162cca0_get(static_cast<const Unk_162cca0*>(p0));
    Unk_162cc70(self->field_88);
    return r1;
}

// 0x710162cb30
void Unk_162cb30() {
    Unk_162cac0_Result* r0 = Unk_162cac0(0x10);
    if (r0 == nullptr) {
        return;
    }
    r0->field_0 = 0;
    r0->field_8 = 0;
}
