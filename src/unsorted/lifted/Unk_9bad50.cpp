// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a8100_Self;
struct Unk_7c56e0;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_9bad50_Return {
    Unk_9bad50_Return() {}
    Unk_9bad50_Return(const Unk_9bad50_Return&);
};
struct Unk_9bc5b0_Local40_;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_9bc5b0_Local40_ Unk_5cfaf0() const;
    Unk_d0c0_String() {}
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_9bc5b0_Local40__18;
struct Unk_9bc5b0_Local40_ {
    u64 _0[0x3];
    Unk_9bc5b0_Local40__18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_9bc5b0_Local40_, field_18, 0x18);
struct Unk_9bc5b0_Local40__18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9bc5b0_Local40_18;
struct Unk_9bc5b0_Local40 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_9bc5b0_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_9bc5b0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9bc5b0_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9bc5b0_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_9bc5b0_Local40, field_18, 0x18);
struct Unk_23a8100 {
    void vf3(u64, u32, f32);
};
struct Unk_9bc5b0_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void* vf3();
};
struct Unk_9bc5b0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x8];
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_9bc5b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9bc5b0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_9bc5b0_Self, field_20, 0x20);
struct Unk_9bc5b0_Local40__18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9bc5b0_Local40__18, field_48, 0x48);
struct Unk_9bc5b0_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9bc5b0_Local40_18, field_48, 0x48);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
Unk_9bad50_Return Unk_96dd80(const char*);
Unk_9bad50_Return Unk_9baea0(const char*);
Unk_9bad50_Return Unk_9bafd0(const char*);
Unk_9bad50_Return Unk_9bb100(const char*);
Unk_9bad50_Return Unk_96e0d0(const char*);
Unk_9bad50_Return Unk_9b4f10(const char*);
Unk_9bad50_Return Unk_96a3a0(const char*);
Unk_9bad50_Return Unk_9568b0(const char*);
Unk_9bad50_Return Unk_9bb230(const char*);
Unk_9bad50_Return Unk_5f50(const char*);
void* Unk_7c56e0_check(const Unk_7c56e0*, u32);
void Unk_794330(Unk_23a8100_Self*, const void*);
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;

// A parameter that nothing sets: an empty class.
struct Unk_9bad50_Tag {};

// 0x71009bad50
Unk_9bad50_Return Unk_9bad50(Unk_9bad50_Tag, u16 a1) {
    switch (a1) {
        case 0x30:
        case 0xb6:
            return Unk_96dd80("bin/battle/waza/particle/es007/es007_heart.ptcl");
        case 0x2a:
            return Unk_9baea0("bin/battle/waza/particle/es001/es001_nemuri.ptcl");
        case 0x2b:
            return Unk_9baea0("bin/battle/waza/particle/es002/es002_poison.ptcl");
        case 0x2c:
            return Unk_9bafd0("bin/battle/waza/particle/es003/es003_fire.ptcl");
        case 0x2d:
            return Unk_9bb100("bin/battle/waza/particle/es004/es004_ice.ptcl");
        case 0x2e:
            return Unk_96e0d0("bin/battle/waza/particle/es005/es005_paralysis.ptcl");
        case 0x2f:
            return Unk_96e0d0("bin/battle/waza/particle/es006/es006_confusion.ptcl");
        case 0x31:
            return Unk_9b4f10("bin/battle/waza/particle/es008/es008_up.ptcl");
        case 0x32:
            return Unk_9bafd0("bin/battle/waza/particle/es009/es009_down.ptcl");
        case 0x33:
            return Unk_9bafd0("bin/battle/waza/particle/es010/es010_heal.ptcl");
        default:
            return Unk_9bafd0("bin/battle/waza/particle/es009/es009_down.ptcl");
        case 0x88:
            return Unk_9bafd0("bin/battle/waza/particle/es008/es008_g_up.ptcl");
        case 0x89:
            return Unk_9baea0("bin/battle/waza/particle/es009/es009_g_down.ptcl");
        case 0xb1:
            return Unk_96a3a0("bin/battle/waza/particle/es001/es001_g_nemuri.ptcl");
        case 0xb2:
            return Unk_96a3a0("bin/battle/waza/particle/es002/es002_g_poison.ptcl");
        case 0xb3:
            return Unk_9baea0("bin/battle/waza/particle/es003/es003_g_fire.ptcl");
        case 0xb4:
            return Unk_96dd80("bin/battle/waza/particle/es004/es004_g_ice.ptcl");
        case 0xb5:
            return Unk_9568b0("bin/battle/waza/particle/es005/es005_g_paralysis.ptcl");
        case 0xb7:
            return Unk_9bb230("bin/battle/waza/particle/es007/es007_g_heart.ptcl");
        case 0xb8:
            return Unk_9baea0("bin/battle/waza/particle/es010/es010_g_heal.ptcl");
        case 0xca:
            return Unk_5f50("bin/battle/waza/particle/es063/es063.ptcl");
        case 0xcb:
            return Unk_5f50("bin/battle/waza/particle/es064/es064.ptcl");
        case 0xcc:
            return Unk_9b4f10("bin/battle/waza/particle/es063/es_g_063.ptcl");
        case 0xcd:
            return Unk_9b4f10("bin/battle/waza/particle/es064/es_g_064.ptcl");
    }
}

// 0x71009bc5b0
void* Unk_9bc5b0(void* a0) {
    Unk_9bc5b0_Self* self = static_cast<Unk_9bc5b0_Self*>(a0);
    void* p0 = self->field_8;
    void* p8;
    if (p0 != nullptr) {
        Unk_9bc5b0_Local40 l2;
        if (static_cast<u32>(reinterpret_cast<u64>(
                Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(p0), 0x4000000))) &
            1) {
            Unk_24ba4f0_Data_0* p1 = Unk_24ba4f0;
            Unk_23a8100* p2 = reinterpret_cast<Unk_23a8100*>(p1->field_108);
            Unk_d0c0_String l0("Play_Audience_cheer_negative_rnd");
            Unk_9bc5b0_Local40_ l1 = (&l0)->Unk_5cfaf0();
            Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(p2), reinterpret_cast<const void*>(&l1));
            Unk_9bc5b0_Local40__18* p3 = l1.field_18;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_9bc5b0_Local40__18_48*>(&p3->field_48)->vf3();
                l1.field_18 = nullptr;
            }
            Unk_Release(l0.field_0);
        }
        void* p4 = self->field_8;
        if (p4 != nullptr) {
            void* r0 = Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(p4), 0x4000000);
            if (static_cast<u32>(reinterpret_cast<u64>(r0)) & 1) {
                Unk_24ba4f0_Data_0* p5 = Unk_24ba4f0;
                l2.field_0 = 0x4e39ea4b54348ed6;
                l2.field_8 = "Audience_Tension";
                Unk_23a8100* p6 = reinterpret_cast<Unk_23a8100*>(p5->field_108);
                l2.field_10 = 0x10;
                l2.field_18 = nullptr;
                p6->Unk_23a8100::vf3(reinterpret_cast<u64>(&l2), 0, 3e+01f);
                Unk_9bc5b0_Local40_18* p7 = l2.field_18;
                if (p7 != nullptr) {
                    void* r1 = reinterpret_cast<Unk_9bc5b0_Local40_18_48*>(&p7->field_48)->vf3();
                    l2.field_18 = nullptr;
                    p8 = r1;
                } else {
                    p8 = nullptr;
                }
            } else {
                p8 = r0;
            }
        } else {
            p8 = p4;
        }
    } else {
        p8 = p0;
    }
    self->field_18 = 0x1e;
    self->field_20 = 0x96;
    return p8;
}
