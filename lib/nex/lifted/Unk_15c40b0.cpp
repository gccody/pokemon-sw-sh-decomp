// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_Core;
namespace nn { namespace crypto { namespace detail { struct Md5Impl; } } }
namespace nn { namespace nex { struct Buffer; } }
namespace nn { namespace nex { struct CriticalSection; } }
namespace nn { namespace nex { struct HMACChecksum; } }
namespace nn { namespace nex { struct Job; } }
namespace nn { namespace nex { struct ObjectThreadRoot; } }
namespace nn { namespace nex { struct StepSequenceJob; } }
namespace nn { namespace nex { struct WorkerThreads; } }
struct nn::nex::HMACChecksum {
    ~HMACChecksum();
    u64 _0[0x5];
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(nn::nex::HMACChecksum, field_28, 0x28);
PKMN_OFFSET_ASSERT(nn::nex::HMACChecksum, field_30, 0x30);
struct Unk_244f720 {
    virtual ~Unk_244f720();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    Unk_244f720() {}
};
struct Unk_244fb08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244fb08() {}
};
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08() {}
};
struct Unk_15c4110_Self {
    u64 _0[0x5];
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_15c4110_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_15c4110_Self, field_30, 0x30);
struct nn::crypto::detail::Md5Impl {
    void Update(const void*, u64);
    void GetHash(void*, u64);
    u64 _0[0xc];
    u8 field_60[0x10];
    u8 field_70;
};
PKMN_OFFSET_ASSERT(nn::crypto::detail::Md5Impl, field_60, 0x60);
PKMN_OFFSET_ASSERT(nn::crypto::detail::Md5Impl, field_70, 0x70);
struct Unk_15c5460_Self_c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15c5460_Self_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15c5460_Self {
    u64 _0[0x6];
    u64 field_30;
    u8 _38[0x88];
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_15c5460_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_15c5460_Self, field_c0, 0xc0);
struct nn::nex::Job {
    void Unk_15c5ee0();
    u64 _0[0x5];
    u64 field_28;
    u8 field_30[0x10];
    u32 field_40;
};
PKMN_OFFSET_ASSERT(nn::nex::Job, field_28, 0x28);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_30, 0x30);
PKMN_OFFSET_ASSERT(nn::nex::Job, field_40, 0x40);
struct Unk_15c6440_Self {
    u64 _0[0x5];
    u64 field_28;
    u64 field_30;
    u8 _38[0x8];
    u64 field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_15c6440_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_15c6440_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_15c6440_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_15c6440_Self, field_48, 0x48);
struct Unk_244f8c0 {
    virtual void vf0();
    virtual void vf1();
    Unk_244f8c0();
    bool field_8;
    u8 _9[0x7];
    nn::nex::Buffer* field_10;
    u64 field_18;
    u32 field_20;
    u8 _24[0x4];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_244f8c0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_244f8c0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_244f8c0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_244f8c0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_244f8c0, field_28, 0x28);
struct nn::nex::Buffer {
    u64 Unk_15c7e10(u64);
    u64 _0[0x1];
    u32 field_8;
    bool field_c;
    u8 _d[0x3];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    bool field_30;
};
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_c, 0xc);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_20, 0x20);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_28, 0x28);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_30, 0x30);
struct Unk_244f000_Data {
    u64 _0[0x11c];
    u64 field_8e0;
};
PKMN_OFFSET_ASSERT(Unk_244f000_Data, field_8e0, 0x8e0);
struct Unk_244f8e8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244f8e8() {}
};
struct Unk_15c81e0_Self {
    u64 _0[0x3];
    u64 field_18;
    u8 _20[0x8];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_15c81e0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15c81e0_Self, field_28, 0x28);
struct Unk_244f928 {
    ~Unk_244f928();
};
struct Unk_244f960 {
    ~Unk_244f960();
};
struct nn::nex::StepSequenceJob {
    ~StepSequenceJob();
};
struct Unk_15cc320_Self {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_15cc320_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15cc320_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15cc320_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15cc320_Self, field_28, 0x28);
struct Unk_15cc320_Local18 {
    Unk_15cc320_Local18() {}
    Unk_15cc320_Local18(const Unk_15cc320_Local18&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_15cc320_Local18, field_0, 0x0);
struct Unk_27f3840_Data {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15cc990_Self {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15cc990_Self, field_10, 0x10);
struct Unk_15ccdf0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u32);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual u64 vf10();
    virtual u64 vf11();
    virtual bool vf12(u32);
    u8 _8[0x30];
    u32 field_38;
    u32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_15ccdf0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_15ccdf0_Self, field_3c, 0x3c);
struct Unk_244fa18 {
    ~Unk_244fa18();
};
struct Unk_15cdbc0_Self_78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15cdbc0_Self {
    u64 _0[0xc];
    u64 field_60;
    u64 field_68;
    u8 _70[0x8];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_15cdbc0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_15cdbc0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_15cdbc0_Self, field_78, 0x78);
struct Unk_15ce0f0_Self {
    u64 _0[0x5];
    u64 field_28;
    u8 field_30[0x10];
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_15ce0f0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_15ce0f0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_15ce0f0_Self, field_40, 0x40);
struct Unk_15ce610_Self {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_15ce610_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15ce610_Self, field_18, 0x18);
struct Unk_244fbf8 {
    virtual ~Unk_244fbf8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_244fbf8();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_244fbf8, field_8, 0x8);
struct Unk_244fc88 {
    ~Unk_244fc88();
};
struct Unk_15d06f0_Self {
    u64 _0[0x4];
    u8 field_20[0x1b0];
    u8 field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_15d06f0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15d06f0_Self, field_1d0, 0x1d0);
struct Unk_15d29a0_Result_8 {
    u32 _0[0x9];
    u32 field_24;
    u16 field_28;
};
PKMN_OFFSET_ASSERT(Unk_15d29a0_Result_8, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_15d29a0_Result_8, field_28, 0x28);
struct Unk_15d29a0_Result {
    u64 _0[0x1];
    Unk_15d29a0_Result_8* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15d29a0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15d29a0_Result, field_10, 0x10);
struct Unk_15d2c30_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15d2c30_Self, field_8, 0x8);
struct Unk_15d2c80_Self {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15d2c80_Self, field_8, 0x8);
struct Unk_15d2ce0_Self {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15d2ce0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15d2ce0_Self, field_10, 0x10);
struct Unk_15d2d40_Self {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15d2d40_Self, field_10, 0x10);
struct Unk_15d2db0_Self;
struct Unk_244fdf0 {
    ~Unk_244fdf0();
};
struct Unk_244ff10 {
    ~Unk_244ff10();
};
struct nn::nex::WorkerThreads {
    ~WorkerThreads();
    u64 _0[0x18];
    u8 field_c0[0x10];
    u8 field_d0[0x8];
};
PKMN_OFFSET_ASSERT(nn::nex::WorkerThreads, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(nn::nex::WorkerThreads, field_d0, 0xd0);
struct nn::nex::CriticalSection {
    ~CriticalSection();
};
struct Unk_15bbdb0 {
    ~Unk_15bbdb0();
};
struct Unk_2450618 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_2450618() {}
};
struct Unk_244fba8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    Unk_244fba8() {}
};
struct Unk_244f9f0 {
    virtual void vf0();
    virtual void vf1();
    Unk_244f9f0() {}
};
struct Unk_15d4ee0_Self;
struct nn::nex::ObjectThreadRoot {
    ~ObjectThreadRoot();
};
void Unk_15b9390(u64);
void Unk_15b6e10(void*);
void Unk_15d0500(u64, void*, u32);
extern u8 Unk_244fa11;
nn::nex::Buffer* Unk_15b6dc0(u64);
extern Unk_244f000_Data Unk_244f000 __attribute__((visibility("hidden")));
void Unk_15c77d0(void*, void*, u64);
void Unk_15c7970(void*, void*, u64);
void Unk_15cacf0(void*);
void Unk_15cafb0(void*);
Unk_15cc320_Local18 Unk_15bde80(u32);
Unk_15cc320_Local18 Unk_15be030();
extern u8 Unk_244f0f0;
extern u64 Unk_27f3570;
extern Unk_27f3840_Data Unk_27f3840;
void Unk_15aa220(void*, u64);
void Unk_15bbef0_signal(Unk_15bbdb0*);
Unk_15d29a0_Result* Unk_15d29a0(void*);
u64 Unk_15ba080();

// 0x71015c40b0
nn::nex::HMACChecksum::~HMACChecksum() {
    new (this) Unk_244f720;
    new (reinterpret_cast<u8*>(this) + 0x18) Unk_244fb08;
    u64 v0 = field_28;
    if (v0 != 0) {
        field_30 = v0;
        Unk_15b9390(v0);
    }
    new (reinterpret_cast<u8*>(this) + 0x18) Unk_244dc08;
}

// 0x71015c4110
void Unk_15c4110(void* a0) {
    Unk_15c4110_Self* self = static_cast<Unk_15c4110_Self*>(a0);
    new (self) Unk_244f720;
    new (reinterpret_cast<u8*>(self) + 0x18) Unk_244fb08;
    u64 v0 = self->field_28;
    if (v0 != 0) {
        self->field_30 = v0;
        Unk_15b9390(v0);
    }
    new (reinterpret_cast<u8*>(self) + 0x18) Unk_244dc08;
    Unk_15b6e10(self);
}

// 0x71015c42c0
void Unk_15c42c0(void* a0, u64 a1, u64 a2) {
    if (static_cast<nn::crypto::detail::Md5Impl*>(a0)->field_70 != 0) {
        return;
    }
    static_cast<nn::crypto::detail::Md5Impl*>(a0)->Update(reinterpret_cast<const void*>(a1), a2);
}

// 0x71015c42d0
void Unk_15c42d0(void* a0) {
    if (static_cast<nn::crypto::detail::Md5Impl*>(a0)->field_70 != 0) {
        return;
    }
    static_cast<nn::crypto::detail::Md5Impl*>(a0)->GetHash(static_cast<nn::crypto::detail::Md5Impl*>(a0)->field_60, 0x10);
    static_cast<nn::crypto::detail::Md5Impl*>(a0)->field_70 = 1;
}

// 0x71015c5460
void Unk_15c5460(Unk_Core* a0, nn::nex::Job* a1, bool a2) {
    Unk_15c5460_Self* self = reinterpret_cast<Unk_15c5460_Self*>(a0);
    if (Unk_244fa11 != 0) {
        reinterpret_cast<Unk_15c5460_Self_c0*>(&self->field_c0)->vf2();
        reinterpret_cast<Unk_15c5460_Self_30*>(&self->field_30)->vf2();
        Unk_15d0500(reinterpret_cast<u64>(self), a1, a2 & 1);
        reinterpret_cast<Unk_15c5460_Self_30*>(&self->field_30)->vf4();
        reinterpret_cast<Unk_15c5460_Self_c0*>(&self->field_c0)->vf4();
        return;
    }
    Unk_15d0500(reinterpret_cast<u64>(self), a1, a2 & 1);
}

// 0x71015c5ee0
void nn::nex::Job::Unk_15c5ee0() {
    u64 v0 = field_28;
    field_40 = 5;
    if (v0 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*, void*)>(v0)(this, field_30);
}

// 0x71015c6440
bool Unk_15c6440(void* a0) {
    Unk_15c6440_Self* self = static_cast<Unk_15c6440_Self*>(a0);
    u64 v0 = self->field_30 - self->field_28;
    if (v0 < self->field_40) {
        return false;
    }
    return v0 <= self->field_48;
}

// 0x71015c7400
Unk_244f8c0::Unk_244f8c0() {
    nn::nex::Buffer* r0 = Unk_15b6dc0(0x38);
    if (r0 != nullptr) {
        new (r0) Unk_244dc08;
        __atomic_store_n(&r0->field_8, 1, __ATOMIC_RELEASE);
        new (r0) Unk_244f8e8;
        r0->field_c = false;
        u64 v0 = Unk_244f000.field_8e0;
        r0->field_18 = 0;
        r0->field_20 = v0;
        r0->field_28 = 0;
        r0->field_30 = false;
        r0->field_10 = r0->Unk_15c7e10(v0);
        *reinterpret_cast<u16*>(reinterpret_cast<u8*>(r0) + 0x31) = 0;
    }
    field_8 = false;
    field_28 = 0;
    field_10 = r0;
    field_18 = 0;
    field_20 = 7;
}

// 0x71015c7bc0
void Unk_15c7bc0(void* a0, void* a1, u64 a2, u64 a3) {
    Unk_15c77d0(a0, a1, a2 * a3 << 3);
}

// 0x71015c7bd0
void Unk_15c7bd0(void* a0, void* a1, u64 a2, u64 a3) {
    Unk_15c7970(a0, a1, a2 * a3 << 3);
}

// 0x71015c81e0
void Unk_15c81e0(void* a0, u64 a1) {
    Unk_15c81e0_Self* self = static_cast<Unk_15c81e0_Self*>(a0);
    u64 v0 = self->field_18;
    u64 v1 = self->field_28;
    self->field_28 = a1;
    self->field_18 = v0 - a1 + v1;
}

// 0x71015c9320
void Unk_15c9320(void* a0) {
    static_cast<Unk_244f928*>(a0)->~Unk_244f928();
    Unk_15b6e10(a0);
}

// 0x71015caca0
void Unk_15caca0(void* a0) {
    static_cast<Unk_244f960*>(a0)->~Unk_244f960();
    Unk_15b6e10(a0);
}

// 0x71015cacd0
bool Unk_15cacd0(void* a0) {
    Unk_15cacf0(a0);
    return true;
}

// 0x71015caf90
bool Unk_15caf90(void* a0) {
    Unk_15cafb0(a0);
    return true;
}

// 0x71015cc040
nn::nex::StepSequenceJob::~StepSequenceJob() {
    new (this) Unk_244dc08;
}

// 0x71015cc320
u64 Unk_15cc320(void* a0) {
    Unk_15cc320_Self* self = static_cast<Unk_15cc320_Self*>(a0);
    if (self->field_28 != 0) {
        return self->field_20;
    }
    Unk_15cc320_Local18 l0;
    if (Unk_244f0f0 != 0) {
        new (&l0) Unk_15cc320_Local18(Unk_15bde80(0));
    } else {
        new (&l0) Unk_15cc320_Local18(Unk_15be030());
    }
    u64 v0 = l0.field_0;
    Unk_27f3570 = v0;
    return v0 - self->field_10 - self->field_18 + self->field_20;
}

// 0x71015cc990
void Unk_15cc990(void* a0, u64 a1) {
    Unk_15cc990_Self* self = static_cast<Unk_15cc990_Self*>(a0);
    (&Unk_27f3840)->vf2();
    self->field_10 = a1;
    (&Unk_27f3840)->vf4();
}

// 0x71015ccdf0
u32 Unk_15ccdf0(void* a0) {
    Unk_15ccdf0_Self* self = static_cast<Unk_15ccdf0_Self*>(a0);
    self->vf7();
    u32 v0 = self->field_38;
    u64 v1;
    switch (v0) {
    case 8:
        if (!self->vf12(0x20)) {
            break;
        }
        self->vf5(0x20);
        self->field_38 = 0x20;
        return 0x20;
    default:
        if (v0 != 0x80 && v0 != 0x100) {
            return v0;
        }
    case 1:
    case 2:
    case 4: {
        self->vf5(0x10);
        self->field_38 = 0x10;
        u64 r0 = self->vf10();
        v1 = r0;
        if (!(static_cast<u32>(v1) & 1) || !self->vf12(0x40)) {
            break;
        }
        self->vf5(0x40);
        self->field_38 = 0x40;
        break;
    }
    case 0x10: {
        u64 r1 = self->vf11();
        v1 = r1;
        if (!(static_cast<u32>(v1) & 1) || !self->vf12(0x40)) {
            break;
        }
        self->vf5(0x40);
        self->field_38 = 0x40;
        break;
    }
    case 0x20: {
        if (self->field_3c != 0) {
            break;
        }
        if (self->vf12(0x10)) {
            self->vf5(0x10);
            self->field_38 = 0x10;
        }
        u64 r2 = self->vf10();
        v1 = r2;
        if (!(static_cast<u32>(v1) & 1) || !self->vf12(0x40)) {
            break;
        }
        self->vf5(0x40);
        self->field_38 = 0x40;
        break;
    }
    case 3:
    case 5:
    case 6:
    case 7:
    case 9:
    case 0xa:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
        return v0;
    }
    return self->field_38;
}

// 0x71015cd740
void Unk_15cd740(void* a0) {
    static_cast<Unk_244fa18*>(a0)->~Unk_244fa18();
    Unk_15b6e10(a0);
}

// 0x71015cdbc0
void Unk_15cdbc0(void* a0) {
    Unk_15cdbc0_Self* self = static_cast<Unk_15cdbc0_Self*>(a0);
    reinterpret_cast<Unk_15cdbc0_Self_78*>(&self->field_78)->vf2();
    self->field_60 = 0;
    self->field_68 = 0;
    reinterpret_cast<Unk_15cdbc0_Self_78*>(&self->field_78)->vf4();
}

// 0x71015ce0f0
void Unk_15ce0f0(u64 a0, u32 a1) {
    reinterpret_cast<Unk_15ce0f0_Self*>(a0)->field_40 = a1;
    if (a1 != 5) {
        return;
    }
    u64 v0 = reinterpret_cast<Unk_15ce0f0_Self*>(a0)->field_28;
    if (v0 == 0) {
        return;
    }
    reinterpret_cast<void (*)(u64, void*)>(v0)(a0, reinterpret_cast<Unk_15ce0f0_Self*>(a0)->field_30);
}

// 0x71015ce610
u64 Unk_15ce610(void* a0, u64 a1) {
    Unk_15ce610_Self* self = static_cast<Unk_15ce610_Self*>(a0);
    u64 v0 = self->field_10;
    u64 v1 = self->field_18 - v0;
    if (v1 < a1) {
        Unk_15aa220(&self->field_10, a1 - v1);
        return self->field_10;
    }
    if (v1 > a1) {
        self->field_18 = v0 + a1;
        return v0;
    }
    return v0;
}

// 0x71015cef80
Unk_244fbf8::Unk_244fbf8() {
    field_8 = 0;
}

// 0x71015d0320
void Unk_15d0320(void* a0) {
    static_cast<Unk_244fc88*>(a0)->~Unk_244fc88();
    Unk_15b6e10(a0);
}

// 0x71015d06f0
void Unk_15d06f0(Unk_Core* a0, bool a1) {
    Unk_15d06f0_Self* self = reinterpret_cast<Unk_15d06f0_Self*>(a0);
    if (a1 & 1) {
        self->field_1d0 = 1;
    }
    Unk_15bbef0_signal(reinterpret_cast<Unk_15bbdb0*>(self->field_20));
}

// 0x71015d2c30
u32 Unk_15d2c30(void* a0) {
    Unk_15d2c30_Self* self = static_cast<Unk_15d2c30_Self*>(a0);
    if (Unk_15d29a0(self->field_8)->field_10 == 0) {
        return 0;
    }
    return Unk_15d29a0(self->field_8)->field_8->field_24;
}

// 0x71015d2c80
u16 Unk_15d2c80(void* a0) {
    Unk_15d2c80_Self* self = static_cast<Unk_15d2c80_Self*>(a0);
    if (Unk_15d29a0(self->field_8)->field_10 == 0) {
        return 0;
    }
    return Unk_15d29a0(self->field_8)->field_8->field_28;
}

// 0x71015d2ce0
bool Unk_15d2ce0(void* a0) {
    Unk_15d2ce0_Self* self = static_cast<Unk_15d2ce0_Self*>(a0);
    u32 v0 = self->field_8;
    u32 v2;
    if (v0 == 0) {
        u64 r0 = Unk_15ba080();
        u32 v1 = self->field_8;
        self->field_10 = r0;
        v2 = v1;
    } else {
        v2 = v0;
    }
    self->field_8 = v2 + 1;
    return true;
}

// 0x71015d2d40
bool Unk_15d2d40(void* a0) {
    Unk_15d2d40_Self* self = static_cast<Unk_15d2d40_Self*>(a0);
    u64 v0 = self->field_10;
    return v0 == Unk_15ba080();
}

// 0x71015d2db0
void Unk_15d2db0(void* a0) {
    Unk_15d2db0_Self* self = static_cast<Unk_15d2db0_Self*>(a0);
    new (self) Unk_244dc08;
    Unk_15b6e10(self);
}

// 0x71015d3530
void Unk_15d3530(void* a0) {
    static_cast<Unk_244fdf0*>(a0)->~Unk_244fdf0();
    Unk_15b6e10(a0);
}

// 0x71015d3dd0
void Unk_15d3dd0(void* a0) {
    static_cast<Unk_244fdf0*>(a0)->~Unk_244fdf0();
    Unk_15b6e10(a0);
}

// 0x71015d40f0
void Unk_15d40f0(void* a0) {
    static_cast<Unk_244ff10*>(a0)->~Unk_244ff10();
    Unk_15b6e10(a0);
}

// 0x71015d4c30
void Unk_15d4c30(void* a0) {
    new (a0) Unk_2450618;
    new (static_cast<u8*>(a0) + 0x78) Unk_244fba8;
    reinterpret_cast<nn::nex::CriticalSection*>(static_cast<nn::nex::WorkerThreads*>(a0)->field_d0)->~CriticalSection();
    reinterpret_cast<Unk_15bbdb0*>(static_cast<nn::nex::WorkerThreads*>(a0)->field_c0)->~Unk_15bbdb0();
    new (static_cast<u8*>(a0) + 0x88) Unk_244f9f0;
    static_cast<nn::nex::WorkerThreads*>(a0)->~WorkerThreads();
    Unk_15b6e10(a0);
}

// 0x71015d4ee0
void Unk_15d4ee0(void* a0) {
    Unk_15d4ee0_Self* self = static_cast<Unk_15d4ee0_Self*>(a0);
    new (self) Unk_244dc08;
    Unk_15b6e10(self);
}

// 0x71015d57f0
void Unk_15d57f0(void* a0) {
    static_cast<nn::nex::ObjectThreadRoot*>(a0)->~ObjectThreadRoot();
    Unk_15b6e10(a0);
}
