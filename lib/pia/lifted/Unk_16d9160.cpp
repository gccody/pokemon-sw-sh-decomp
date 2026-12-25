// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_15bbc10;
struct Unk_1655190;
struct Unk_16ef5f0;
namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace pia { namespace mesh { struct CreateMeshJob; } } }
namespace nn { namespace pia { namespace session { struct MeshLayerController; } } }
namespace pead { struct Heap; }
template <u32 N> struct Unk_Block { u32 words[N / 4]; };
template <typename T, typename F> using Unk_Member = F T::*;
struct Unk_16d9160_Self {
    u64 _0[0x6];
    Unk_Member<nn::pia::mesh::CreateMeshJob, void ()> field_30;
    const char* field_40;
};
PKMN_OFFSET_ASSERT(Unk_16d9160_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16d9160_Self, field_40, 0x40);
struct nn::pia::mesh::CreateMeshJob {
    void SetupLocalStation();
};
struct Unk_16e00f0_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0xc0];
    void* field_120;
    u8 _128[0x18];
    u8 field_140[0x180];
    u32* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_16e00f0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16e00f0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_16e00f0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16e00f0_Self, field_2c0, 0x2c0);
struct Unk_1655080;
struct Unk_16e2e60_Self {
    u64 _0[0x1];
    u64 field_8;
    bool field_10;
    u8 _11[0x97];
    void* field_a8;
    u8 _b0[0x88];
    u32 field_138;
    u8 _13c[0x4];
    u8 field_140[0x14];
    u32 field_154;
    u8 _158[0x40];
    struct {
        u8 field_198[0x18];
    };
    u8 _1b0[0x110];
    Unk_1655080* field_2c0;
    bool field_2c8;
    u8 _2c9[0xf];
    u64 field_2d8;
    u8 field_2e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16e2e60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16e2e60_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16e2e60_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_16e2e60_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_16e2e60_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16e2e60_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_16e2e60_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_16e2e60_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_16e2e60_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_16e2e60_Self, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_16e2e60_Self, field_2e0, 0x2e0);
struct Unk_16e2e60_Local68 {
    u32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_16e2e60_Local68, field_0, 0x0);
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
    void Unk_16551b0(nn::pia::Unk_165e060);
};
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_8, 0x8);
struct Unk_16e3d30_Self {
    u64 _0[0x1];
    u64 field_8;
    bool field_10;
    u8 _11[0x97];
    void* field_a8;
    u8 _b0[0x88];
    u32 field_138;
    u8 _13c[0x4];
    u8 field_140[0x14];
    u32 field_154;
    u8 _158[0x40];
    struct {
        u8 field_198[0x18];
    };
    u8 _1b0[0x110];
    Unk_1655080* field_2c0;
    bool field_2c8;
    u8 _2c9[0xf];
    u64 field_2d8;
    u8 field_2e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16e3d30_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16e3d30_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16e3d30_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_16e3d30_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_16e3d30_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16e3d30_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_16e3d30_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_16e3d30_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_16e3d30_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_16e3d30_Self, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_16e3d30_Self, field_2e0, 0x2e0);
struct Unk_16e3d30_Local68 {
    u32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_16e3d30_Local68, field_0, 0x0);
struct Unk_16e9af0_Self {
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x60];
    u8 field_140[0x14];
    u32 field_154;
    u8 _158[0x40];
    struct {
        u8 field_198[0x18];
    };
    u8 _1b0[0x110];
    Unk_1655080* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_16e9af0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_16e9af0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16e9af0_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_16e9af0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_16e9af0_Self, field_2c0, 0x2c0);
struct Unk_16e9af0_Local58 {
    u32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_16e9af0_Local58, field_0, 0x0);
struct nn::pia::session::MeshLayerController {
    virtual ~MeshLayerController();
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
    MeshLayerController();
    u8 _8[0x2a0];
};
struct Unk_245db20;
struct Unk_245da58 : nn::pia::session::MeshLayerController {
    ~Unk_245da58();
    Unk_245da58();
    u64 field_2a8;
    u8 _2b0[0x28];
    Unk_245db20* field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_245da58, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_245da58, field_2d8, 0x2d8);
struct Unk_245db20 {
    Unk_245db20();
};
bool Unk_15a0980(void*, nn::nex::ProtocolCallContext*, u32, void*);
void Unk_1655190_update(Unk_1655190*);
void Unk_15c90e0(void*);
u64 Unk_15b8cf0(const Unk_15bbc10*);
void Unk_15c9c60(void*);
namespace nn {
namespace nex {
class MatchmakeSession;
}  // namespace nex
}  // namespace nn
void Unk_15a5450(nn::nex::MatchmakeSession*);
void Unk_16ef5f0_call(const Unk_16ef5f0*, u32);
void Unk_1713a40(void*);
extern Unk_27fa890_Data_0* Unk_27fa890;
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
void Unk_15a7310(void*);
void* operator new(u64, pead::Heap*);
void* Unk_1652bd0();

// 0x71016d9160
u64 Unk_16d9160(void* a0) {
    Unk_16d9160_Self* self = static_cast<Unk_16d9160_Self*>(a0);
    self->field_30 = &nn::pia::mesh::CreateMeshJob::SetupLocalStation;
    self->field_40 = "NexCreateMeshJob::SetupLocalStation";
    return 0;
}

// 0x71016e00f0
nn::pia::Unk_165e060 Unk_16e00f0(void* a0, void* a1, u32 a2) {
    Unk_16e00f0_Self* self = static_cast<Unk_16e00f0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (p1_ == nullptr || *p1_ == 1) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (self->field_2c0 != nullptr) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    self->field_2c0 = p1_;
    if (Unk_15a0980(self->field_58, reinterpret_cast<nn::nex::ProtocolCallContext*>(self->field_140), a2, self->field_120)) {
        Unk_1655190_update(reinterpret_cast<Unk_1655190*>(self->field_2c0));
        return nn::pia::Unk_165e060Value<0>();
    }
    self->field_2c0 = nullptr;
    return nn::pia::Unk_165e060Value<0xac5a>();
}

// 0x71016e2e60
bool Unk_16e2e60(void* a0) {
    Unk_16e2e60_Self* self = static_cast<Unk_16e2e60_Self*>(a0);
    u32 v0 = self->field_154;
    void* p0 = self->field_140;
    switch (v0) {
    case 1:
        if (Unk_27fa890->field_30 <= self->field_2d8) {
            return false;
        }
        Unk_15c90e0(p0);
        self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>());
        break;
    case 3: {
        u64 l1;
        Unk_16e2e60_Local68 l0;
        *reinterpret_cast<Unk_Block<0x18>*>(&l0) = *reinterpret_cast<Unk_Block<0x18>*>(self->field_198);
        u32 v1 = l0.field_0;
        switch (v1) {
        case 0x8001000a:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c07>());
            break;
        case 0x80030073:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c4b>());
            break;
        case 0x800300d9:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>());
            break;
        case 0x80010004:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>());
            break;
        case 0x800300d2:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
            break;
        case 0x800300e2:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa471>());
            break;
        case 0x80050001:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
            break;
        case 0x80680015:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa472>());
            break;
        case 0x80680016:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa473>());
            break;
        case 0x80680017:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa474>());
            break;
        case 0x80680018:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa475>());
            break;
        default: {
            l1 = Unk_15b8cf0(reinterpret_cast<const Unk_15bbc10*>(&l0));
            nn::pia::Unk_165e060 l2((nn::pia::Unk_165e060Value<0xe437>()));
            nn::err::ErrorResultVariant l3(*reinterpret_cast<nn::err::ErrorCode*>(&l1));
            (&l2)->Unk_165fb10(*&l3);
            self->field_2c0->Unk_1655220(l2);
            break;
        }
        }
        break;
    }
    case 2:
        self->field_2c8 = false;
        self->field_10 = false;
        self->field_8 = 0;
        self->field_2c0->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
        break;
    default:
        return false;
    }
    Unk_15c9c60(p0);
    Unk_15a5450(static_cast<nn::nex::MatchmakeSession*>(self->field_a8));
    self->field_2c0 = nullptr;
    void* p1 = Unk_27fc0a8->field_8;
    if (p1 != nullptr) {
        Unk_16ef5f0_call(static_cast<const Unk_16ef5f0*>(p1), self->field_138);
    }
    void* p2 = self->field_2e0;
    self->field_138 = 0;
    Unk_1713a40(p2);
    return true;
}

// 0x71016e3d30
bool Unk_16e3d30(void* a0) {
    Unk_16e3d30_Self* self = static_cast<Unk_16e3d30_Self*>(a0);
    u32 v0 = self->field_154;
    void* p0 = self->field_140;
    switch (v0) {
    case 1:
        if (Unk_27fa890->field_30 <= self->field_2d8) {
            return false;
        }
        Unk_15c90e0(p0);
        self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>());
        break;
    case 3: {
        u64 l1;
        Unk_16e3d30_Local68 l0;
        *reinterpret_cast<Unk_Block<0x18>*>(&l0) = *reinterpret_cast<Unk_Block<0x18>*>(self->field_198);
        u32 v1 = l0.field_0;
        switch (v1) {
        case 0x80030073:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c4b>());
            break;
        case 0x800300d9:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>());
            break;
        case 0x80010004:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>());
            break;
        case 0x800300d2:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
            break;
        case 0x800300e2:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa471>());
            break;
        case 0x80050001:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
            break;
        case 0x80680015:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa472>());
            break;
        case 0x80680016:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa473>());
            break;
        case 0x80680017:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa474>());
            break;
        case 0x80680018:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa475>());
            break;
        default: {
            l1 = Unk_15b8cf0(reinterpret_cast<const Unk_15bbc10*>(&l0));
            nn::pia::Unk_165e060 l2((nn::pia::Unk_165e060Value<0xe437>()));
            nn::err::ErrorResultVariant l3(*reinterpret_cast<nn::err::ErrorCode*>(&l1));
            (&l2)->Unk_165fb10(*&l3);
            self->field_2c0->Unk_1655220(l2);
            break;
        }
        }
        break;
    }
    case 2:
        self->field_10 = false;
        self->field_2c8 = false;
        self->field_8 = 0;
        self->field_2c0->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
        break;
    default:
        return false;
    }
    Unk_15c9c60(p0);
    Unk_15a5450(static_cast<nn::nex::MatchmakeSession*>(self->field_a8));
    self->field_2c0 = nullptr;
    void* p1 = Unk_27fc0a8->field_8;
    if (p1 != nullptr) {
        Unk_16ef5f0_call(static_cast<const Unk_16ef5f0*>(p1), self->field_138);
    }
    void* p2 = self->field_2e0;
    self->field_138 = 0;
    Unk_1713a40(p2);
    return true;
}

// 0x71016e9af0
bool Unk_16e9af0(void* a0) {
    Unk_16e9af0_Self* self = static_cast<Unk_16e9af0_Self*>(a0);
    u32 v0 = self->field_154;
    void* p0 = self->field_140;
    if (v0 == 3) {
        u64 l1;
        Unk_16e9af0_Local58 l0;
        *reinterpret_cast<Unk_Block<0x18>*>(&l0) = *reinterpret_cast<Unk_Block<0x18>*>(self->field_198);
        u32 v1 = l0.field_0;
        switch (v1) {
        case 0x8001000a:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c07>());
            self->field_2c0 = nullptr;
            Unk_15a7310(self->field_d8);
            Unk_15c9c60(p0);
            return true;
        case 0x800300cc:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c60>());
            self->field_2c0 = nullptr;
            Unk_15a7310(self->field_d8);
            Unk_15c9c60(p0);
            return true;
        case 0x800300cf:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa44f>());
            self->field_2c0 = nullptr;
            Unk_15a7310(self->field_d8);
            Unk_15c9c60(p0);
            return true;
        case 0x80030073:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c62>());
            self->field_2c0 = nullptr;
            Unk_15a7310(self->field_d8);
            Unk_15c9c60(p0);
            return true;
        case 0x800300c8:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c61>());
            self->field_2c0 = nullptr;
            Unk_15a7310(self->field_d8);
            Unk_15c9c60(p0);
            return true;
        case 0x800300c9:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c66>());
            self->field_2c0 = nullptr;
            Unk_15a7310(self->field_d8);
            Unk_15c9c60(p0);
            return true;
        case 0x800300d8:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x2c64>());
            self->field_2c0 = nullptr;
            Unk_15a7310(self->field_d8);
            Unk_15c9c60(p0);
            return true;
        case 0x800300ca:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c63>());
            self->field_2c0 = nullptr;
            Unk_15a7310(self->field_d8);
            Unk_15c9c60(p0);
            return true;
        case 0x80010004:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xac5a>());
            self->field_2c0 = nullptr;
            Unk_15a7310(self->field_d8);
            Unk_15c9c60(p0);
            return true;
        case 0x800300d2:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
            self->field_2c0 = nullptr;
            Unk_15a7310(self->field_d8);
            Unk_15c9c60(p0);
            return true;
        case 0x800300e2:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa471>());
            self->field_2c0 = nullptr;
            Unk_15a7310(self->field_d8);
            Unk_15c9c60(p0);
            return true;
        case 0x80050001:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
            self->field_2c0 = nullptr;
            Unk_15a7310(self->field_d8);
            Unk_15c9c60(p0);
            return true;
        case 0x80680015:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa472>());
            self->field_2c0 = nullptr;
            Unk_15a7310(self->field_d8);
            Unk_15c9c60(p0);
            return true;
        case 0x80680016:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa473>());
            self->field_2c0 = nullptr;
            Unk_15a7310(self->field_d8);
            Unk_15c9c60(p0);
            return true;
        case 0x80680017:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa474>());
            self->field_2c0 = nullptr;
            Unk_15a7310(self->field_d8);
            Unk_15c9c60(p0);
            return true;
        case 0x80680018:
            self->field_2c0->Unk_1655220(nn::pia::Unk_165e060Value<0xa475>());
            self->field_2c0 = nullptr;
            Unk_15a7310(self->field_d8);
            Unk_15c9c60(p0);
            return true;
        default: {
            l1 = Unk_15b8cf0(reinterpret_cast<const Unk_15bbc10*>(&l0));
            nn::pia::Unk_165e060 l2((nn::pia::Unk_165e060Value<0xe437>()));
            nn::err::ErrorResultVariant l3(*reinterpret_cast<nn::err::ErrorCode*>(&l1));
            (&l2)->Unk_165fb10(*&l3);
            self->field_2c0->Unk_1655220(l2);
            self->field_2c0 = nullptr;
            Unk_15a7310(self->field_d8);
            Unk_15c9c60(p0);
            return true;
        }
        }
    }
    if (v0 != 2) {
        return false;
    }
    self->field_2c0->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
    self->field_2c0 = nullptr;
    Unk_15a7310(self->field_d8);
    Unk_15c9c60(p0);
    return true;
}

// 0x71016ee440
Unk_245da58::Unk_245da58() : nn::pia::session::MeshLayerController() {
    field_2a8 = 0;
    void* r0 = operator new(0x1958, static_cast<pead::Heap*>(Unk_1652bd0()));
    if (r0 != nullptr) {
        new (r0) Unk_245db20();
    }
    field_2d8 = static_cast<Unk_245db20*>(r0);
}
