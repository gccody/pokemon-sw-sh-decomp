// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_15baa10;
struct Unk_27f9810_t;
namespace nn { namespace crypto { namespace detail { struct Md5Impl; } } }
namespace nn { namespace nex { struct Buffer; } }
namespace nn { namespace nex { struct Key; } }
namespace nn { namespace nex { class Job { public: bool Unk_15ce010(u32); }; } }
// A result code: success when it isn't negative. It tests as a pointer to an empty member function.
struct Unk_ResultCode {
    typedef void (Unk_ResultCode::*SafeBool)() const;
    void Unk_6a5220() const;
    operator SafeBool() const { return field_0 >= 0 ? &Unk_ResultCode::Unk_6a5220 : nullptr; }

    s32 field_0;
};
struct nn::crypto::detail::Md5Impl {
    void Initialize();
    void Update(const void*, u64);
    void GetHash(void*, u64);
    ~Md5Impl();
    u64 _0[0xb];
    u32 field_58;
    u8 _5c[0x4];
    u8 field_60[0x10];
    u8 field_70;
    u8 _71[0x7];
};
PKMN_OFFSET_ASSERT(nn::crypto::detail::Md5Impl, field_58, 0x58);
PKMN_OFFSET_ASSERT(nn::crypto::detail::Md5Impl, field_60, 0x60);
PKMN_OFFSET_ASSERT(nn::crypto::detail::Md5Impl, field_70, 0x70);
struct Unk_15c4170_S0 {
    u64 _0[0xa];
    u8 field_50;
    u8 _51[0x40];
    u8 field_91;
};
PKMN_OFFSET_ASSERT(Unk_15c4170_S0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_15c4170_S0, field_91, 0x91);
struct Unk_15c4170_Self {
    u64 _0[0x5];
    void* field_28;
    void* field_30;
    u8 _38[0x18];
    u8 field_50[0x41];
    u8 field_91[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15c4170_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_15c4170_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_15c4170_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_15c4170_Self, field_91, 0x91);
struct Unk_15c4310_Self {
    u64 _0[0xa];
    u8 field_50[0x41];
    u8 field_91[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15c4310_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_15c4310_Self, field_91, 0x91);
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
    u8 _31[0x7];
};
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_c, 0xc);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_18, 0x18);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_20, 0x20);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_28, 0x28);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_30, 0x30);
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08() {}
};
struct Unk_244f8e8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244f8e8() {}
};
struct Unk_15c6c50_Self {
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2(void*, void*);
};
struct Unk_244f0b0 {
    Unk_244f0b0(u32, u32);
    ~Unk_244f0b0();
    Unk_244f0b0() {}
    u32 _0[0xf];
};
struct Unk_15ce010_Self {
    u64 _0[0x8];
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_15ce010_Self, field_40, 0x40);
struct Unk_15d3370_Local28 {
    s32 field_0;
    u8 _4[0x14];
};
PKMN_OFFSET_ASSERT(Unk_15d3370_Local28, field_0, 0x0);
extern "C" void* memset(void*, int, unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_15c3ee0(nn::nex::Buffer*, void*, u64, u64);
extern "C" unsigned long strlen(const char*);
bool Unk_15c5fd0(Unk_27f9810_t*, u64, const nn::nex::Buffer&, nn::nex::Key*);
void Unk_15b9390(void*);
extern u64 Unk_244f8e0 __attribute__((visibility("hidden")));
void Unk_15c4e00(nn::nex::Buffer*, const nn::nex::Buffer&);
bool Unk_15ca6e0(bool, u32, bool, u64, u64, void*);
void Unk_15ce000_call(void*, u32);
void Unk_15baa10_set(Unk_15baa10*);
bool Unk_15baa20(void*, u64, u32, u64);
Unk_15d3370_Local28 Unk_15ccf50(void*, u32);

// 0x71015c4170
void Unk_15c4170(void* a0) {
    Unk_15c4170_Self* self = static_cast<Unk_15c4170_Self*>(a0);
    void* p0 = self->field_28 == self->field_30 ? nullptr : self->field_28;
    void* p1 = self->field_28;
    void* p2 = self->field_30;
    u64 v0 = reinterpret_cast<u64>(p2) - reinterpret_cast<u64>(p1);
    void* p3;
    u64 v1;
    if (v0 < 0x41) {
        p3 = p0;
        v1 = v0;
    } else {
        nn::crypto::detail::Md5Impl l0;
        l0.field_58 = 0;
        l0.field_70 = 0;
        (&l0)->Initialize();
        if (l0.field_70 == 0) {
            (&l0)->Update(static_cast<const void*>(p0), v0);
            if (l0.field_70 == 0) {
                (&l0)->GetHash(l0.field_60, 0x10);
                l0.field_70 = 1;
            }
        }
        p3 = l0.field_60;
        v1 = 0x10;
    }
    memset(self->field_50, 0, 0x41);
    memset(self->field_91, 0, 0x41);
    memcpy(self->field_50, static_cast<const void*>(p3), v1);
    memcpy(self->field_91, static_cast<const void*>(p3), v1);
    u64 v2 = 0;
    do {
        Unk_15c4170_S0* p4 = reinterpret_cast<Unk_15c4170_S0*>(reinterpret_cast<u64>(self) + v2);
        p4->field_50 ^= 0x36;
        p4->field_91 ^= 0x5c;
        v2 = v2 + 1;
    } while (v2 != 0x40);
}

// 0x71015c4310
void Unk_15c4310(void* a0, void* a1, void* a2, u64 a3, void* a4) {
    Unk_15c4310_Self* self = static_cast<Unk_15c4310_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    nn::crypto::detail::Md5Impl l0;
    l0.field_58 = 0;
    l0.field_70 = 0;
    (&l0)->Initialize();
    if (l0.field_70 == 0) {
        (&l0)->Update(reinterpret_cast<const void*>(self->field_50), 0x40);
    }
    void** p0 = p1_;
    u64* p1 = p2_;
    u64 v0 = a3;
    while (v0 != 0) {
        void* p2 = *p0;
        if (p2 != nullptr) {
            u64 v1 = *p1;
            if (v1 != 0 && l0.field_70 == 0) {
                (&l0)->Update(static_cast<const void*>(p2), v1);
            }
        }
        p0 = p0 + 1;
        p1 = p1 + 1;
        v0 = v0 - 1;
    }
    if (l0.field_70 == 0) {
        (&l0)->GetHash(l0.field_60, 0x10);
        l0.field_70 = 1;
    }
    if (static_cast<nn::crypto::detail::Md5Impl*>(a4)->field_70 == 0) {
        static_cast<nn::crypto::detail::Md5Impl*>(a4)->Update(reinterpret_cast<const void*>(self->field_91), 0x40);
        if (static_cast<nn::crypto::detail::Md5Impl*>(a4)->field_70 == 0) {
            static_cast<nn::crypto::detail::Md5Impl*>(a4)->Update(reinterpret_cast<const void*>(l0.field_60), 0x10);
            if (static_cast<nn::crypto::detail::Md5Impl*>(a4)->field_70 == 0) {
                static_cast<nn::crypto::detail::Md5Impl*>(a4)->GetHash(static_cast<nn::crypto::detail::Md5Impl*>(a4)->field_60, 0x10);
                static_cast<nn::crypto::detail::Md5Impl*>(a4)->field_70 = 1;
            }
        }
    }
}

// 0x71015c5f00
bool Unk_15c5f00(Unk_27f9810_t* a0, u64 a1, const char* a2, nn::nex::Key* a3) {
    nn::nex::Buffer l0;
    new (&l0) Unk_244dc08;
    __atomic_store_n(&l0.field_8, 1, __ATOMIC_RELEASE);
    l0.field_c = false;
    new (&l0) Unk_244f8e8;
    l0.field_18 = 0;
    l0.field_28 = 0;
    l0.field_20 = Unk_244f8e0;
    l0.field_30 = false;
    u64 v0 = Unk_244f8e0;
    l0.field_10 = (&l0)->Unk_15c7e10(v0);
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x31) = 0;
    Unk_15c3ee0(reinterpret_cast<nn::nex::Buffer*>(&l0), const_cast<char*>(a2), strlen(a2), static_cast<u64>(-1));
    bool r0 = Unk_15c5fd0(a0, a1, l0, a3);
    Unk_15b9390(reinterpret_cast<void*>(l0.field_10));
    return r0;
}

// 0x71015c6c50
u32 Unk_15c6c50(void* a0, void* a1) {
    Unk_15c6c50_Self* self = static_cast<Unk_15c6c50_Self*>(a0);
    nn::nex::Buffer l0;
    new (&l0) Unk_244dc08;
    __atomic_store_n(&l0.field_8, 1, __ATOMIC_RELEASE);
    new (&l0) Unk_244f8e8;
    l0.field_c = false;
    u64 v0 = Unk_244f8e0;
    l0.field_18 = 0;
    l0.field_28 = 0;
    l0.field_30 = false;
    l0.field_20 = v0;
    l0.field_10 = (&l0)->Unk_15c7e10(v0);
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x31) = 0;
    u32 r0 = self->vf2(a1, &l0);
    if (r0 == 0) {
        Unk_15c4e00(static_cast<nn::nex::Buffer*>(a1), *&l0);
    }
    u64 v1 = l0.field_10;
    new (&l0) Unk_244f8e8;
    Unk_15b9390(reinterpret_cast<void*>(v1));
    return r0;
}

// 0x71015ce010
bool nn::nex::Job::Unk_15ce010(u32 a1) {
    Unk_15ce010_Self* self = reinterpret_cast<Unk_15ce010_Self*>(this);
    u8 l0;
    l0 = 0;
    if (Unk_15ca6e0(a1 != 0, a1, false, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_15ce000_call)), reinterpret_cast<u64>(self), &l0)) {
        u32 v0 = l0 != 0;
        return v0 != 0;
    }
    Unk_244f0b0 l1(0xa, a1);
    Unk_15baa10_set(reinterpret_cast<Unk_15baa10*>(&l1));
    bool v1;
    do {
        if (self->field_40 == 5) {
            v1 = true;
            return v1;
        }
    } while (Unk_15baa20(&l1, reinterpret_cast<u64>("C:/home/ws/hac-appor/Pack/7923402a/OnlineCore/src/Core/Job.cpp"), 0xd0, reinterpret_cast<u64>("GetState()!=Complete")));
    v1 = self->field_40 == 5;
    return v1;
}

// 0x71015d3370
bool Unk_15d3370(void* a0, u32 a1) {
    Unk_15d3370_Local28 l0 = Unk_15ccf50(a0, a1);
    return static_cast<bool>(Unk_ResultCode{l0.field_0});
}
