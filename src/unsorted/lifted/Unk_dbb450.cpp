// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_dbb450_Self_70_0_50 {
    virtual void* vf0();
};
struct Unk_dbb450_Local58;
struct Unk_dbb450_Self_70_0_8a8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_dbb450_Local58 vf2();
};
struct Unk_dbb450_Local58_0_60 {
    virtual void* vf0();
};
struct Unk_dbb450_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dbb450_Self_70_0;
struct Unk_dbb450_Self {
    u64 _0[0xd];
    void* field_68;
    Unk_dbb450_Self_70_0** field_70;
    Unk_dbb450_Self_70_0** field_78;
};
PKMN_OFFSET_ASSERT(Unk_dbb450_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_dbb450_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_dbb450_Self, field_78, 0x78);
struct Unk_dbb450_Self_70_0 {
    u64 _0[0xa];
    u64 field_50;
    u8 _58[0x58];
    float32x4_t field_b0;
    u8 _c0[0x7e8];
    Unk_dbb450_Self_70_0_8a8* field_8a8;
    u8 _8b0[0xc];
    f32 field_8bc;
};
PKMN_OFFSET_ASSERT(Unk_dbb450_Self_70_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_dbb450_Self_70_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_dbb450_Self_70_0, field_8a8, 0x8a8);
PKMN_OFFSET_ASSERT(Unk_dbb450_Self_70_0, field_8bc, 0x8bc);
struct Unk_dbb450_Local58_0;
struct Unk_dbb450_Local58 {
    Unk_dbb450_Local58() {}
    Unk_dbb450_Local58(const Unk_dbb450_Local58&);
    Unk_dbb450_Local58_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_dbb450_Local58, field_0, 0x0);
struct Unk_dbb450_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_dbb450_Local58_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_dbb450_Local58_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_dbb450_Local58_0, field_60, 0x60);
struct Unk_23ea898 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27dbf98 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23ea898::Unk_GetType());
        return &type;
    }
};
bool Unk_db7e80(void*);
void Unk_de1490(void*);
void* Unk_d152d0();
void Unk_ddee10(void*);
void Unk_de1090(void*, void*, f32, f32, f32, f32);
void Unk_de14f0(void*);

// 0x7100dbb450
void Unk_dbb450(void* a0) {
    Unk_dbb450_Self* self = static_cast<Unk_dbb450_Self*>(a0);
    if (!Unk_db7e80(self)) {
        return;
    }
    Unk_de1490(self->field_68);
    Unk_dbb450_Self_70_0** p0 = self->field_70;
    Unk_dbb450_Self_70_0** p1 = self->field_78;
    Unk_dbb450_Self_70_0** p2 = p0;
    while (p2 != p1) {
        Unk_dbb450_Self_70_0* p3 = *p2;
        void* r0 = reinterpret_cast<Unk_dbb450_Self_70_0_50*>(&p3->field_50)->vf0();
        Unk_dbb450_Self_70_0* p4;
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_27dbf98::Unk_GetType())) {
            p4 = nullptr;
        } else {
            p4 = p3;
        }
        Unk_dbb450_Local58 l0 = p4->field_8a8->vf2();
        Unk_dbb450_Local58_0* p5 = l0.field_0;
        void* p7;
        if (p5 != nullptr) {
            Unk_dbb450_Local58_0_60* p6 = p5->field_60;
            if (p6 == nullptr || !Unk_IsKind(static_cast<Unk_239a418_Type*>(p6->vf0()),
                                             static_cast<Unk_239a418_Type*>(Unk_d152d0()))) {
                p7 = nullptr;
            } else {
                p7 = reinterpret_cast<void*>(reinterpret_cast<u64>(p6) - 0x50);
            }
        } else {
            p7 = nullptr;
        }
        Unk_ddee10(p7);
        float32x4_t v0 = p4->field_b0;
        f32 v1 = p4->field_8bc;
        f32 v2 = vgetq_lane_f32(v0, 0) - v1;
        void* p8 = self->field_68;
        f32 v3 = vgetq_lane_f32(v0, 2) - v1;
        f32 v4 = vgetq_lane_f32(v0, 2);
        f32 v5 = vgetq_lane_f32(v0, 0) + v1;
        f32 v6 = v4 + v1;
        Unk_dbb450_Local58_0* l1;
        l1 = p5;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_dbb450_Local58_0_48*>(&p5->field_48)->vf2();
        }
        Unk_de1090(p8, &l1, v2, v3, v5, v6);
        Unk_dbb450_Local58_0* p9 = l1;
        if (p9 != nullptr) {
            reinterpret_cast<Unk_dbb450_Local58_0_48*>(&p9->field_48)->vf3();
            l1 = nullptr;
        }
        if (p5 != nullptr) {
            reinterpret_cast<Unk_dbb450_Local58_0_48*>(&p5->field_48)->vf3();
        }
        p2 = p2 + 1;
    }
    Unk_de14f0(self->field_68);
}
