// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16c5170;
struct Unk_16c5180;
struct Unk_16c8d10;
namespace nn { namespace pia { namespace common { template <u32> struct FixedString; } } }
namespace nn { namespace pia { namespace session { struct MeshLayerController; } } }
struct Unk_1655080 {
    void Unk_16551b0(nn::pia::Unk_165e060);
    void Unk_1655220(nn::pia::Unk_165e060);
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1655080, field_28, 0x28);
struct Unk_16d6050_Self {
    u64 _0[0xb];
    Unk_1655080* field_58;
    u8 _60[0x8];
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_16d6050_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16d6050_Self, field_68, 0x68);
struct Unk_16e6e40_Local48 {
    Unk_16e6e40_Local48() {}
    Unk_16e6e40_Local48(const Unk_16e6e40_Local48&);
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16e6e40_Local48, field_0, 0x0);
struct Unk_16e6e40_Self_c0 {
    u64 _0[0x2];
    u8 field_10[0x16c];
    u32 field_17c;
};
PKMN_OFFSET_ASSERT(Unk_16e6e40_Self_c0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16e6e40_Self_c0, field_17c, 0x17c);
struct Unk_16e6e40_Self {
    u64 _0[0x10];
    void* field_80;
    u8 _88[0x38];
    Unk_16e6e40_Self_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_16e6e40_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_16e6e40_Self, field_c0, 0xc0);
struct Unk_16ef260_Self_2a8;
struct Unk_16ef260_Self_2d8;
struct nn::pia::session::MeshLayerController {
    f64 vf5();
    void vf3();
    u64 _0[0x1];
    u8 field_8[0x70];
    u8 field_78;
    u8 _79[0x7];
    u64 field_80;
    u64 field_88;
    u8 field_90[0x70];
    u8 field_100;
    u8 _101[0x7];
    u64 field_108;
    u64 field_110;
    u8 field_118[0x70];
    u8 field_188;
    u8 _189[0x7];
    u64 field_190;
    u64 field_198;
    u8 field_1a0[0x70];
    u8 field_210;
    u8 _211[0x7];
    u64 field_218;
    u64 field_220;
    u8 _228[0x60];
    u64 field_288;
    u64 field_290;
    u64 field_298;
    u64 field_2a0;
    Unk_16ef260_Self_2a8* field_2a8;
    u64 field_2b0;
    u64 field_2b8;
    u64 field_2c0;
    u64 field_2c8;
    u8 _2d0[0x8];
    Unk_16ef260_Self_2d8* field_2d8;
};
PKMN_OFFSET_ASSERT(nn::pia::session::MeshLayerController, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::session::MeshLayerController, field_78, 0x78);
PKMN_OFFSET_ASSERT(nn::pia::session::MeshLayerController, field_80, 0x80);
PKMN_OFFSET_ASSERT(nn::pia::session::MeshLayerController, field_88, 0x88);
PKMN_OFFSET_ASSERT(nn::pia::session::MeshLayerController, field_90, 0x90);
PKMN_OFFSET_ASSERT(nn::pia::session::MeshLayerController, field_100, 0x100);
PKMN_OFFSET_ASSERT(nn::pia::session::MeshLayerController, field_108, 0x108);
PKMN_OFFSET_ASSERT(nn::pia::session::MeshLayerController, field_110, 0x110);
PKMN_OFFSET_ASSERT(nn::pia::session::MeshLayerController, field_118, 0x118);
PKMN_OFFSET_ASSERT(nn::pia::session::MeshLayerController, field_188, 0x188);
PKMN_OFFSET_ASSERT(nn::pia::session::MeshLayerController, field_190, 0x190);
PKMN_OFFSET_ASSERT(nn::pia::session::MeshLayerController, field_198, 0x198);
PKMN_OFFSET_ASSERT(nn::pia::session::MeshLayerController, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(nn::pia::session::MeshLayerController, field_210, 0x210);
PKMN_OFFSET_ASSERT(nn::pia::session::MeshLayerController, field_218, 0x218);
PKMN_OFFSET_ASSERT(nn::pia::session::MeshLayerController, field_220, 0x220);
PKMN_OFFSET_ASSERT(nn::pia::session::MeshLayerController, field_288, 0x288);
PKMN_OFFSET_ASSERT(nn::pia::session::MeshLayerController, field_290, 0x290);
PKMN_OFFSET_ASSERT(nn::pia::session::MeshLayerController, field_298, 0x298);
PKMN_OFFSET_ASSERT(nn::pia::session::MeshLayerController, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(nn::pia::session::MeshLayerController, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(nn::pia::session::MeshLayerController, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(nn::pia::session::MeshLayerController, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(nn::pia::session::MeshLayerController, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(nn::pia::session::MeshLayerController, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(nn::pia::session::MeshLayerController, field_2d8, 0x2d8);
struct Unk_16ef260_Self_2d8 {
    u64 _0[0x1];
    bool field_8;
    u8 _9[0x1927];
    u64 field_1930;
};
PKMN_OFFSET_ASSERT(Unk_16ef260_Self_2d8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16ef260_Self_2d8, field_1930, 0x1930);
struct Unk_16ef260_Local40 {
    Unk_16ef260_Local40() {}
    Unk_16ef260_Local40(const Unk_16ef260_Local40&);
    u64 _0[0x2];
};
struct Unk_16ef260_Self_2a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*);
};
template <> struct nn::pia::common::FixedString<20u> {
    void vf3();
};
struct Unk_27fc0a8_Data_0 {
    u8 _0[0x162];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
void Unk_1655290(Unk_1655080*);
Unk_16e6e40_Local48 Unk_16e5e40(void*, void*, u32);
namespace nn { namespace nex { class CreateMatchmakeSessionParam; } }
void Unk_15ab4f0(nn::nex::CreateMatchmakeSessionParam*);
namespace nn {
namespace nex {
class _DDL_MatchmakeSession {
public:
    void operator=(const _DDL_MatchmakeSession& other);
};
}  // namespace nex
}  // namespace nn
bool Unk_16c5180_get(const Unk_16c5180*);
u32 Unk_16c5170_get(const Unk_16c5170*);
void Unk_16c7d20(void*);
void Unk_16c6ac0(void*);
u32 Unk_172be20(void*);
void Unk_16f0450(void*);
Unk_16ef260_Local40 Unk_16da750(void*);
u64 Unk_16c8d10_set(Unk_16c8d10*);
extern void* Unk_27fb310;
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;

// 0x71016d6050
bool Unk_16d6050(void* a0) {
    Unk_16d6050_Self* self = static_cast<Unk_16d6050_Self*>(a0);
    Unk_1655080* p0 = self->field_58;
    if (p0 != nullptr) {
        if (p0->field_28 != 0) {
            Unk_1655290(p0);
        } else {
            if (self->field_68 == 0) {
                p0->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
            } else {
                p0->Unk_1655220(*reinterpret_cast<nn::pia::Unk_165e060*>(&self->field_68));
            }
        }
    }
    self->field_58 = nullptr;
    return true;
}

// 0x71016e6e40
nn::pia::Unk_165e060 Unk_16e6e40(void* a0, void* a1, bool a2) {
    Unk_16e6e40_Self* self = static_cast<Unk_16e6e40_Self*>(a0);
    u32 v0;
    {
        Unk_16e6e40_Local48 l0 = Unk_16e5e40(self, a1, a2 & 1);
        v0 = l0.field_0;
    }
    if (v0 != 0) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    Unk_16e6e40_Self_c0* p0 = self->field_c0;
    Unk_15ab4f0(reinterpret_cast<nn::nex::CreateMatchmakeSessionParam*>(p0));
    Unk_16e6e40_Self_c0* p1 = self->field_c0;
    void* p2 = self->field_80;
    *reinterpret_cast<nn::nex::_DDL_MatchmakeSession*>(p1->field_10) = *reinterpret_cast<const nn::nex::_DDL_MatchmakeSession*>(p2);
    if (Unk_16c5180_get(static_cast<const Unk_16c5180*>(a1))) {
        Unk_16e6e40_Self_c0* p3 = self->field_c0;
        p3->field_17c = Unk_16c5170_get(static_cast<const Unk_16c5170*>(a1));
    }
    return nn::pia::Unk_165e060Value<0>();
}

// 0x71016ef260
u64 Unk_16ef260(void* a0) {
    static_cast<nn::pia::session::MeshLayerController*>(a0)->nn::pia::session::MeshLayerController::vf5();
    void* p0 = Unk_27fb310;
    Unk_16c7d20(p0);
    void* p1 = Unk_27fb310;
    Unk_16c6ac0(p1);
    Unk_16ef260_Self_2d8* p2 = static_cast<nn::pia::session::MeshLayerController*>(a0)->field_2d8;
    p2->field_8 = false;
    Unk_27fc0a8_Data_0* p3 = Unk_27fc0a8;
    u32 r1 = Unk_172be20(p3);
    if (r1 != 5 && Unk_172be20(Unk_27fc0a8) != 6 && Unk_172be20(Unk_27fc0a8) != 7) {
        Unk_27fc0a8_Data_0* p4 = Unk_27fc0a8;
        Unk_172be20(p4);
    }
    Unk_16f0450(p2);
    p2->field_1930 = 0;
    static_cast<nn::pia::session::MeshLayerController*>(a0)->nn::pia::session::MeshLayerController::vf3();
    Unk_27fc0a8_Data_0* p5 = Unk_27fc0a8;
    u8 v0 = p5->field_162;
    void* p6 = reinterpret_cast<void**>(reinterpret_cast<u8*>(p5) + 0x168)[v0];
    {
        Unk_16ef260_Local40 l0 = Unk_16da750(p6);
    }
    Unk_27fc0a8_Data_0* p7 = Unk_27fc0a8;
    u8 v1 = p7->field_162;
    void* p8 = reinterpret_cast<void**>(reinterpret_cast<u8*>(p7) + 0x168)[v1 == 0];
    if (p8 != nullptr) {
        Unk_16ef260_Local40 l1 = Unk_16da750(p8);
    }
    Unk_16ef260_Self_2a8* p9 = static_cast<nn::pia::session::MeshLayerController*>(a0)->field_2a8;
    if (p9 != nullptr) {
        void* p10 = static_cast<nn::pia::session::MeshLayerController*>(a0)->field_2d8;
        p9->vf5(p10);
        static_cast<nn::pia::session::MeshLayerController*>(a0)->field_2a8 = nullptr;
    }
    reinterpret_cast<nn::pia::common::FixedString<20u>*>(static_cast<nn::pia::session::MeshLayerController*>(a0)->field_8)->nn::pia::common::FixedString<20u>::vf3();
    static_cast<nn::pia::session::MeshLayerController*>(a0)->field_2b0 = 0;
    static_cast<nn::pia::session::MeshLayerController*>(a0)->field_78 = -1;
    static_cast<nn::pia::session::MeshLayerController*>(a0)->field_80 = 0;
    static_cast<nn::pia::session::MeshLayerController*>(a0)->field_88 = 0;
    static_cast<nn::pia::session::MeshLayerController*>(a0)->field_288 = 0;
    reinterpret_cast<nn::pia::common::FixedString<20u>*>(static_cast<nn::pia::session::MeshLayerController*>(a0)->field_90)->nn::pia::common::FixedString<20u>::vf3();
    static_cast<nn::pia::session::MeshLayerController*>(a0)->field_100 = -1;
    static_cast<nn::pia::session::MeshLayerController*>(a0)->field_2b8 = 0;
    static_cast<nn::pia::session::MeshLayerController*>(a0)->field_108 = 0;
    static_cast<nn::pia::session::MeshLayerController*>(a0)->field_110 = 0;
    static_cast<nn::pia::session::MeshLayerController*>(a0)->field_290 = 0;
    reinterpret_cast<nn::pia::common::FixedString<20u>*>(static_cast<nn::pia::session::MeshLayerController*>(a0)->field_118)->nn::pia::common::FixedString<20u>::vf3();
    static_cast<nn::pia::session::MeshLayerController*>(a0)->field_188 = -1;
    static_cast<nn::pia::session::MeshLayerController*>(a0)->field_2c0 = 0;
    static_cast<nn::pia::session::MeshLayerController*>(a0)->field_190 = 0;
    static_cast<nn::pia::session::MeshLayerController*>(a0)->field_198 = 0;
    static_cast<nn::pia::session::MeshLayerController*>(a0)->field_298 = 0;
    reinterpret_cast<nn::pia::common::FixedString<20u>*>(static_cast<nn::pia::session::MeshLayerController*>(a0)->field_1a0)->nn::pia::common::FixedString<20u>::vf3();
    static_cast<nn::pia::session::MeshLayerController*>(a0)->field_210 = -1;
    static_cast<nn::pia::session::MeshLayerController*>(a0)->field_218 = 0;
    static_cast<nn::pia::session::MeshLayerController*>(a0)->field_220 = 0;
    static_cast<nn::pia::session::MeshLayerController*>(a0)->field_2c8 = 0;
    static_cast<nn::pia::session::MeshLayerController*>(a0)->field_2a0 = 0;
    void* p11 = Unk_27fb310;
    if (p11 == nullptr) {
        return 0;
    }
    return Unk_16c8d10_set(static_cast<Unk_16c8d10*>(p11));
}
