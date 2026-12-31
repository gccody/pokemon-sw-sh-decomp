// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5cfaf0_Name;
struct Unk_793990_Manager;
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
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
struct Unk_792870_Self_78;
struct Unk_23a80b0_0 {
    virtual ~Unk_23a80b0_0() {}
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_23a80b0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_23a80b0 : Unk_23a80b0_0, Unk_23a80b0_48 {
    ~Unk_23a80b0();
    static void operator delete(void*) {}
    u8 _50[0x20];
    void* field_70;
    Unk_792870_Self_78* field_78;
    u64 field_80;
    u64 field_88;
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23a80b0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23a80b0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23a80b0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23a80b0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23a80b0, field_90, 0x90);
struct Unk_792870_Self_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_793640_Local38_0;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_793640_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_793640_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_793640_Self {
    u8 _0[0x50];
    u64 field_50;
    u8 _58[0x18];
    void* field_70;
    u8 _78[0x18];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_793640_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_793640_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_793640_Self, field_90, 0x90);
struct Unk_793640_Local38_0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x8];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_793640_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_793640_Local38_0, field_58, 0x58);
struct Unk_795d10_Local28;
struct Unk_795d10_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_795d10_Local28 vf2();
};
struct Unk_795d10_Local28_0_60 {
    virtual void* vf0();
};
struct Unk_795d10_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_795d10_Self {
    u8 _0[0x2c8];
    Unk_795d10_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_795d10_Self, field_2c8, 0x2c8);
struct Unk_795d10_Local28_0;
struct Unk_795d10_Local28 {
    Unk_795d10_Local28() {}
    Unk_795d10_Local28(const Unk_795d10_Local28&);
    Unk_795d10_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_795d10_Local28, field_0, 0x0);
struct Unk_795d10_Local28_0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x10];
    Unk_795d10_Local28_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_795d10_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_795d10_Local28_0, field_60, 0x60);
struct Unk_23f4318_0 {
    virtual ~Unk_23f4318_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23f4318_48 {
    virtual ~Unk_23f4318_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4318_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4318_50() {}
};
struct Unk_23f4318 : Unk_23f4318_0, Unk_23f4318_48, Unk_23f4318_50 {
    ~Unk_23f4318();
    u8 _58[0x20];
};
struct Unk_799b20_Self_78;
struct Unk_799b20_Self_80;
struct Unk_799b20_Self_88;
struct Unk_799b20_Self_90;
struct Unk_799b20_Self_a0;
struct Unk_799b20_Self_a8;
struct Unk_799b20_Self_b0;
struct Unk_799b20_Self_b8;
struct Unk_799b20_Self_c0;
struct Unk_799b20_Self_c8;
struct Unk_799b20_Self_d0;
struct Unk_799b20_Self_d8;
struct Unk_799b20_Self_e0;
struct Unk_799b20_Self_e8;
struct Unk_799b20_Self_f0;
struct Unk_799b20_Self_f8;
struct Unk_799b20_Self_108;
struct Unk_799b20_Self_110;
struct Unk_799b20_Self_118;
struct Unk_23a8358 : Unk_23f4318 {
    ~Unk_23a8358();
    static void* Unk_GetType();
    static void operator delete(void*) {}
    Unk_799b20_Self_78* field_78;
    Unk_799b20_Self_80* field_80;
    Unk_799b20_Self_88* field_88;
    Unk_799b20_Self_90* field_90;
    u8 _98[0x8];
    Unk_799b20_Self_a0* field_a0;
    Unk_799b20_Self_a8* field_a8;
    Unk_799b20_Self_b0* field_b0;
    Unk_799b20_Self_b8* field_b8;
    Unk_799b20_Self_c0* field_c0;
    Unk_799b20_Self_c8* field_c8;
    Unk_799b20_Self_d0* field_d0;
    Unk_799b20_Self_d8* field_d8;
    Unk_799b20_Self_e0* field_e0;
    Unk_799b20_Self_e8* field_e8;
    Unk_799b20_Self_f0* field_f0;
    Unk_799b20_Self_f8* field_f8;
    u8 _100[0x8];
    Unk_799b20_Self_108* field_108;
    Unk_799b20_Self_110* field_110;
    Unk_799b20_Self_118* field_118;
};
PKMN_OFFSET_ASSERT(Unk_23a8358, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23a8358, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23a8358, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23a8358, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23a8358, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23a8358, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23a8358, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23a8358, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23a8358, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23a8358, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23a8358, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23a8358, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23a8358, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23a8358, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23a8358, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23a8358, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23a8358, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23a8358, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23a8358, field_118, 0x118);
struct Unk_799b20_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_799b20_Self_110_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_799b20_Self_108_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_799b20_Self_f8_3b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_799b20_Self_f0_3b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_799b20_Self_e8_58 {
    u8 _0[0x54];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_799b20_Self_e8_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_799b20_Self_e8_58, field_60, 0x60);
struct Unk_799b20_Self_e8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_799b20_Self_e8_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_799b20_Self_e8, field_58, 0x58);
struct Unk_799b20_Self_e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_799b20_Self_d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_799b20_Self_d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_799b20_Self_c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_799b20_Self_c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_799b20_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_799b20_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_799b20_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_799b20_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_799b20_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_799b20_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_799b20_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_799b20_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_799b20_Self_118 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_799b20_Self_118, field_48, 0x48);
struct Unk_799b20_Self_110 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_799b20_Self_110, field_48, 0x48);
struct Unk_799b20_Self_108 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_799b20_Self_108, field_48, 0x48);
struct Unk_799b20_Self_f8 {
    u8 _0[0x3b0];
    u64 field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_799b20_Self_f8, field_3b0, 0x3b0);
struct Unk_799b20_Self_f0 {
    u8 _0[0x3b0];
    u64 field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_799b20_Self_f0, field_3b0, 0x3b0);
struct Unk_799b20_Self_e0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_799b20_Self_e0, field_48, 0x48);
struct Unk_799b20_Self_d8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_799b20_Self_d8, field_48, 0x48);
struct Unk_799b20_Self_d0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_799b20_Self_d0, field_48, 0x48);
struct Unk_799b20_Self_c8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_799b20_Self_c8, field_48, 0x48);
struct Unk_799b20_Self_c0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_799b20_Self_c0, field_48, 0x48);
struct Unk_799b20_Self_b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_799b20_Self_b8, field_48, 0x48);
struct Unk_799b20_Self_b0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_799b20_Self_b0, field_48, 0x48);
struct Unk_799b20_Self_a8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_799b20_Self_a8, field_48, 0x48);
struct Unk_799b20_Self_a0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_799b20_Self_a0, field_48, 0x48);
struct Unk_799b20_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_799b20_Self_90, field_48, 0x48);
struct Unk_799b20_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_799b20_Self_88, field_48, 0x48);
struct Unk_799b20_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_799b20_Self_80, field_48, 0x48);
struct Unk_799b20_Self_78 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_799b20_Self_78, field_48, 0x48);
namespace nn {
namespace os {
void FinalizeMutex(nn::os::MutexType*);
}
}  // namespace nn
class Unk_673a80 {
public:
    ~Unk_673a80();
};
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
bool Unk_674f30(void*, u64, void*);
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
extern u64 Unk_1b14200;
void Unk_7a7980(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x7100792870
Unk_23a80b0::~Unk_23a80b0() {
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(field_90));
    void* p0 = field_70;
    field_70 = nullptr;
    if (p0 == nullptr) {
        return;
    }
    static_cast<Unk_673a80*>(p0)->~Unk_673a80();
    field_78->vf3(p0, field_80, field_88);
}

// 0x7100793640
bool Unk_793640(Unk_793990_Manager* a0, s64 a1, const Unk_5cfaf0_Name& a2) {
    Unk_793640_Self* self = reinterpret_cast<Unk_793640_Self*>(a0);
    Unk_d0c0_String l0("SourceGlobal");
    Unk_793640_Local38_0* p0 = l0.field_0;
    u64 v0 = *reinterpret_cast<u64*>(const_cast<Unk_5cfaf0_Name*>(&a2));
    u64 v1 = *(p0 == nullptr ? &Unk_1b14200 : reinterpret_cast<u64*>(p0->field_58));
    if (p0 != nullptr) {
        reinterpret_cast<Unk_793640_Local38_0_48*>(&p0->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    if (v0 == v1) {
        self->field_50 = a1;
    }
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_90));
    bool r0 = Unk_674f30(self->field_70, a1, const_cast<Unk_5cfaf0_Name*>(&a2));
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_90));
    return r0;
}

// 0x7100795d10
void Unk_795d10(void* a0) {
    Unk_795d10_Self* self = static_cast<Unk_795d10_Self*>(a0);
    Unk_795d10_Local28 l0 = self->field_2c8->vf2();
    Unk_795d10_Local28_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        Unk_795d10_Local28_0_60* p1 = p0->field_60;
        Unk_795d10_Local28_0_60* p2;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_23a8358::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_795d10_Local28_0_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
        reinterpret_cast<Unk_795d10_Local28_0_48*>(&p0->field_48)->vf3();
        if (p2 != nullptr) {
            Unk_7a7980(p2);
            return;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x7100799b20
Unk_23a8358::~Unk_23a8358() {
    Unk_799b20_Self_118* p0 = field_118;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_799b20_Self_118_48*>(&p0->field_48)->vf3();
        field_118 = nullptr;
    }
    Unk_799b20_Self_110* p1 = field_110;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_799b20_Self_110_48*>(&p1->field_48)->vf3();
        field_110 = nullptr;
    }
    Unk_799b20_Self_108* p2 = field_108;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_799b20_Self_108_48*>(&p2->field_48)->vf3();
        field_108 = nullptr;
    }
    Unk_799b20_Self_f8* p3 = field_f8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_799b20_Self_f8_3b0*>(&p3->field_3b0)->vf3();
        field_f8 = nullptr;
    }
    Unk_799b20_Self_f0* p4 = field_f0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_799b20_Self_f0_3b0*>(&p4->field_3b0)->vf3();
        field_f0 = nullptr;
    }
    Unk_799b20_Self_e8* p5 = field_e8;
    if (p5 != nullptr) {
        Unk_799b20_Self_e8_58* p6 = p5->field_58;
        if (__atomic_fetch_sub(&p6->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p6->field_60 = 0;
            p5->vf3();
        }
        field_e8 = nullptr;
    }
    Unk_799b20_Self_e0* p7 = field_e0;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_799b20_Self_e0_48*>(&p7->field_48)->vf3();
        field_e0 = nullptr;
    }
    Unk_799b20_Self_d8* p8 = field_d8;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_799b20_Self_d8_48*>(&p8->field_48)->vf3();
        field_d8 = nullptr;
    }
    Unk_799b20_Self_d0* p9 = field_d0;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_799b20_Self_d0_48*>(&p9->field_48)->vf3();
        field_d0 = nullptr;
    }
    Unk_799b20_Self_c8* p10 = field_c8;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_799b20_Self_c8_48*>(&p10->field_48)->vf3();
        field_c8 = nullptr;
    }
    Unk_799b20_Self_c0* p11 = field_c0;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_799b20_Self_c0_48*>(&p11->field_48)->vf3();
        field_c0 = nullptr;
    }
    Unk_799b20_Self_b8* p12 = field_b8;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_799b20_Self_b8_48*>(&p12->field_48)->vf3();
        field_b8 = nullptr;
    }
    Unk_799b20_Self_b0* p13 = field_b0;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_799b20_Self_b0_48*>(&p13->field_48)->vf3();
        field_b0 = nullptr;
    }
    Unk_799b20_Self_a8* p14 = field_a8;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_799b20_Self_a8_48*>(&p14->field_48)->vf3();
        field_a8 = nullptr;
    }
    Unk_799b20_Self_a0* p15 = field_a0;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_799b20_Self_a0_48*>(&p15->field_48)->vf3();
        field_a0 = nullptr;
    }
    Unk_799b20_Self_90* p16 = field_90;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_799b20_Self_90_48*>(&p16->field_48)->vf3();
        field_90 = nullptr;
    }
    Unk_799b20_Self_88* p17 = field_88;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_799b20_Self_88_48*>(&p17->field_48)->vf3();
        field_88 = nullptr;
    }
    Unk_799b20_Self_80* p18 = field_80;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_799b20_Self_80_48*>(&p18->field_48)->vf3();
        field_80 = nullptr;
    }
    Unk_799b20_Self_78* p19 = field_78;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_799b20_Self_78_48*>(&p19->field_48)->vf3();
        field_78 = nullptr;
    }
}
