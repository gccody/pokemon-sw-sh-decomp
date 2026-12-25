// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_5cfaf0_Name;
struct Unk_f3d7e0;
struct Unk_f3d800;
struct Unk_f3dac0;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_a7bb80_Views;
struct Unk_f554d0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_f554d0_Self_60_60, field_4f8, 0x4f8);
struct Unk_f554d0_Local40_18;
struct Unk_f554d0_Local40 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_f554d0_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_f554d0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f554d0_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f554d0_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f554d0_Local40, field_18, 0x18);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23f6118 {
    void Unk_eb7570(u32, u32, const Unk_239a418_Ref<Unk_239a418>&);
};
struct Unk_f554d0_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f554d0_Local48_0;
struct Unk_f554d0_Local48 {
    Unk_f554d0_Local48() {}
    Unk_f554d0_Local48(const Unk_f554d0_Local48&);
    Unk_f554d0_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f554d0_Local48, field_0, 0x0);
struct Unk_f554d0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_f554d0_Self_60 {
    u64 _0[0xc];
    Unk_f554d0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f554d0_Self_60, field_60, 0x60);
struct Unk_f554d0_Self {
    u64 _0[0xc];
    Unk_f554d0_Self_60* field_60;
    u8 _68[0x10];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_f554d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f554d0_Self, field_78, 0x78);
struct Unk_f554d0_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f554d0_Local40_18, field_48, 0x48);
struct Unk_f554d0_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f554d0_Local48_0, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_f565b0_Self_68;
struct Unk_f565b0_Self {
    u64 _0[0xd];
    Unk_f565b0_Self_68* field_68;
    u8 _70[0x18];
    void* field_88;
    u8 _90[0x8];
    void* field_98;
    u32 field_a0;
    u8 _a4[0x4];
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_f565b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f565b0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f565b0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f565b0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f565b0_Self, field_a8, 0xa8);
struct Unk_f565b0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_f3d7e0_Result {
    u64 _0[0x17];
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_f3d7e0_Result, field_b8, 0xb8);
struct Unk_27e1230_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_27e1230_Data_0, field_68, 0x68);
struct Unk_f565b0_Self_68 {
    u64 _0[0xc];
    Unk_f565b0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f565b0_Self_68, field_60, 0x60);
struct Unk_23fd658 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_eb75e0(u64);
Unk_f554d0_Local48 Unk_f43ab0(void*, u32);
void* Unk_e768a0(void*);
bool Unk_e76980(void*);
u32 Unk_e7a6e0(void*, void*);
void Unk_e769b0(void*);
void* Unk_e76a20();
void Unk_f3dac0_call(Unk_f3dac0*);
void Unk_f52fd0(void*, bool);
void Unk_f3d800_setField6c(Unk_f3d800*, u32);
Unk_f3d7e0_Result* Unk_f3d7e0_getField60(const Unk_f3d7e0*);
void Unk_e80580(u64, bool, bool);
extern Unk_27e1230_Data_0* Unk_27e1230;

// 0x7100f554d0
u64 Unk_f554d0(void* a0) {
    Unk_f554d0_Self* self = static_cast<Unk_f554d0_Self*>(a0);
    Unk_f554d0_Self_60_60* p0 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_a7bb80_Views* p4 = p0->field_4f8;
    Unk_f554d0_Local40 l0;
    l0.field_0 = 0x1e0b16eaeac74211;
    l0.field_8 = "OptionBar";
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    Unk_23f6118* r1 = p4->Unk_a7bb80<Unk_23f6118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_f554d0_Local40_18* p5 = l0.field_18;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_f554d0_Local40_18_48*>(&p5->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_eb75e0(reinterpret_cast<u64>(r1));
    Unk_f554d0_Local48 l1 = Unk_f43ab0(self->field_78, 0);
    r1->Unk_eb7570(0, 1, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l1));
    Unk_f554d0_Local48_0* p6 = l1.field_0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_f554d0_Local48_0_48*>(&p6->field_48)->vf3();
        l1.field_0 = nullptr;
    }
    Unk_f554d0_Local48 l2 = Unk_f43ab0(self->field_78, 1);
    r1->Unk_eb7570(1, 0, *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l2));
    Unk_f554d0_Local48_0* p7 = l2.field_0;
    if (p7 == nullptr) {
        return 0;
    }
    u64 r2 = reinterpret_cast<Unk_f554d0_Local48_0_48*>(&p7->field_48)->vf3();
    l2.field_0 = nullptr;
    return r2;
}

// 0x7100f565b0
bool Unk_f565b0(void* a0) {
    Unk_f565b0_Self* self = static_cast<Unk_f565b0_Self*>(a0);
    u32 v0;
    void* p0;
    void* r0;
    Unk_f565b0_Self_68* p1;
    Unk_f565b0_Self_68_60* p2;
    bool v1;
    void* p3;
    u32 v2;
    void* r1;
    Unk_239a418_Type* r2;
    bool v3;
    v0 = self->field_a8;
    switch (v0) {
        case 0: {
            self->field_98 = Unk_e768a0(Unk_27e1230->field_68);
            ++self->field_a8;
        label0:;
            if (!Unk_e76980(self->field_98)) {
                break;
            }
            ++self->field_a8;
        label1:;
            p0 = &self->field_a0;
            self->field_a0 = 0;
            if (Unk_e7a6e0(self->field_98, p0) != 0) {
                self->field_a8 = 4;
                break;
            }
            ++self->field_a8;
        label2:;
            Unk_e769b0(self->field_98);
            r0 = Unk_e76a20();
            p1 = self->field_68;
            self->field_98 = r0;
            if (p1 != nullptr) {
                p2 = p1->field_60;
                if (p2 == nullptr) {
                    v1 = false;
                label3:;
                    if (!v1) {
                        p3 = nullptr;
                    } else {
                        p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p2) - 0x50);
                    }
                    Unk_f3dac0_call(static_cast<Unk_f3dac0*>(p3));
                    Unk_f52fd0(self->field_88, false);
                    Unk_f3d800_setField6c(static_cast<Unk_f3d800*>(p3), 6);
                    v2 = self->field_a0;
                    Unk_f3d7e0_getField60(static_cast<const Unk_f3d7e0*>(p3))->field_b8 = v2;
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xa4) = 2;
                    break;
                }
                r1 = p2->vf0();
                r2 = Unk_23fd658::Unk_GetType();
                v3 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), r2);
            } else {
                v3 = false;
            }
            v1 = v3;
            goto label3;
        }
        case 1:
            goto label0;
        case 2:
            goto label1;
        case 4:
            Unk_e769b0(self->field_98);
            self->field_98 = Unk_e76a20();
            Unk_e80580(reinterpret_cast<u64>(self->field_88), 1, true);
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xa4) = 1;
            break;
        case 3:
            goto label2;
    }
    return false;
}
