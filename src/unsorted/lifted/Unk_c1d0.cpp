// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace physx {
struct PxAllocatorCallback;
}
namespace physx {
struct PxDefaultErrorCallback;
}
namespace physx {
struct PxErrorCallback;
}
namespace physx {
struct PxFoundation;
}
namespace physx {
struct PxPhysics;
}
namespace physx {
struct PxPvd;
}
namespace physx {
struct PxTolerancesScale;
}
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d378, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d378, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d378, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_c1d0_Self_70;
struct Unk_c1d0_Self_78;
struct Unk_236d7b8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_236d7b8 : Unk_236d378, Unk_236d7b8_48 {
    virtual void vf2();
    virtual void vf3();
    void vf0();
    Unk_236d7b8(u64);
    u8 field_50[0x8];
    u64 field_58;
    u8 field_60[0x8];
    void* field_68;
    Unk_c1d0_Self_70* field_70;
    Unk_c1d0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_236d7b8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_236d7b8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_236d7b8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_236d7b8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_236d7b8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_236d7b8, field_78, 0x78);
struct physx::PxDefaultErrorCallback {
    PxDefaultErrorCallback();
};
struct Unk_c1d0_Local40 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_c1d0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c1d0_Local40, field_8, 0x8);
struct Unk_c1d0_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_c1d0_Self_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_236d808 {
    virtual ~Unk_236d808();
    virtual void vf2();
    virtual void vf3();
    Unk_236d808() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void* PxCreateFoundation(u32, physx::PxAllocatorCallback&, physx::PxErrorCallback&);
Unk_c1d0_Self_70* PxCreateBasePhysics(u32,
                                      physx::PxFoundation&,
                                      const physx::PxTolerancesScale&,
                                      bool,
                                      physx::PxPvd*);
void PxRegisterArticulations(physx::PxPhysics&);
void PxRegisterHeightFields(physx::PxPhysics&);
void PxRegisterCloth(physx::PxPhysics&);
void PxRegisterParticles(physx::PxPhysics&);
namespace physx {
Unk_c1d0_Self_78* PxDefaultCpuDispatcherCreate(u32, u32*);
}
extern u32 Unk_2771620;
extern u8 Unk_24ba768;
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    field_30 = 0;
    field_20 = 0;
    field_28 = 0;
    field_10 = 0;
    field_18 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    field_8 = v2;
    Unk_24ba768 = 1;
}

// 0x710000c1d0
Unk_236d7b8::Unk_236d7b8(u64 a0) : Unk_236d378() {
    void* p0 = field_50;
    new (reinterpret_cast<u8*>(this) + 0x50) Unk_236d808;
    field_58 = a0;
    new (reinterpret_cast<physx::PxDefaultErrorCallback*>(field_60))
        physx::PxDefaultErrorCallback();
    void* r1 = PxCreateFoundation(0x1000000, *static_cast<physx::PxAllocatorCallback*>(p0),
                                  *reinterpret_cast<physx::PxErrorCallback*>(
                                      reinterpret_cast<physx::PxDefaultErrorCallback*>(field_60)));
    field_68 = r1;
    field_78 = nullptr;
    field_70 = nullptr;
    Unk_c1d0_Local40 l0;
    l0.field_8 = 0x41200000;
    l0.field_0 = 0x447a000042c80000;
    Unk_c1d0_Self_70* r2 =
        PxCreateBasePhysics(0x3040200, *static_cast<physx::PxFoundation*>(r1),
                            *reinterpret_cast<physx::PxTolerancesScale*>(&l0), true, nullptr);
    if (r2 != nullptr) {
        PxRegisterArticulations(*reinterpret_cast<physx::PxPhysics*>(r2));
        PxRegisterHeightFields(*reinterpret_cast<physx::PxPhysics*>(r2));
        PxRegisterCloth(*reinterpret_cast<physx::PxPhysics*>(r2));
        PxRegisterParticles(*reinterpret_cast<physx::PxPhysics*>(r2));
    }
    Unk_c1d0_Self_70* p1 = field_70;
    field_70 = r2;
    if (p1 != nullptr) {
        p1->vf2();
    }
    Unk_c1d0_Self_78* r3 = physx::PxDefaultCpuDispatcherCreate(0, nullptr);
    Unk_c1d0_Self_78* p2 = field_78;
    field_78 = r3;
    if (p2 == nullptr) {
        return;
    }
    p2->vf4();
}
