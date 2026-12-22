// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <atomic>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct Buffer; } }
namespace nn { namespace nex { struct ProtocolCallContext; } }
namespace nn { namespace os { struct MutexType; } }
void Unk_15b6e10(void*);
template <u32 N> struct Unk_Block { u32 words[N / 4]; };
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
template <typename T, typename F> using Unk_Member = F T::*;
struct Unk_15c5370_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15c5370_S1;
struct Unk_15c5370_S0 {
    u64 _0[0x2];
    Unk_15c5370_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15c5370_S0, field_10, 0x10);
struct Unk_15c5370_S2 {
    u64 _0[0xf];
    Unk_15c5370_S3 field_78;
};
PKMN_OFFSET_ASSERT(Unk_15c5370_S2, field_78, 0x78);
struct Unk_15c5370_S1 {
    u64 _0[0x2];
    Unk_15c5370_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15c5370_S1, field_10, 0x10);
struct nn::nex::Buffer {
    void* Unk_15c7e10(u64);
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x8];
    u64 field_20;
    u64 field_28;
    union { u8 field_30; struct { u8 : 2, field_30_2 : 1, : 5; }; };
};
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_10, 0x10);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_20, 0x20);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_28, 0x28);
PKMN_OFFSET_ASSERT(nn::nex::Buffer, field_30, 0x30);
struct Unk_15c74b0_Arg1;
struct Unk_244f8c0_Base {
    virtual void vf0();
    virtual void vf1();
    Unk_244f8c0_Base(void*);
    bool field_8;
    u8 _9[0x7];
    Unk_15c74b0_Arg1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_244f8c0_Base, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_244f8c0_Base, field_10, 0x10);
struct Unk_244f8c0 : Unk_244f8c0_Base {
    void vf0();
    Unk_244f8c0(void*);
    u64 field_18;
    u32 field_20;
    u8 _24[0x4];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_244f8c0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_244f8c0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_244f8c0, field_28, 0x28);
struct Unk_15c74b0_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0xc];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_15c74b0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15c74b0_Arg1, field_18, 0x18);
struct Unk_15cafb0_Self_80 {
    virtual void vf0();
    virtual Unk_15cafb0_Self_80* vf1();
    u32 field_8;
    u8 field_c;
    u8 _d[0x1b];
    u64 field_28;
    u8 field_30[0x10];
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_15cafb0_Self_80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15cafb0_Self_80, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_15cafb0_Self_80, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_15cafb0_Self_80, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_15cafb0_Self_80, field_40, 0x40);
struct Unk_15cafb0_Self {
    u64 _0[0x10];
    Unk_15cafb0_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_15cafb0_Self, field_80, 0x80);
struct Unk_15cafb0_S1;
struct Unk_15cafb0_S0 {
    u64 _0[0x2];
    Unk_15cafb0_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15cafb0_S0, field_10, 0x10);
struct Unk_15cafb0_S1 {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15cafb0_S1, field_10, 0x10);
struct Unk_244fa18 {
    Unk_244fa18();
};
struct Unk_15cd770_S2 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_15cd770_S2, field_8, 0x8);
struct Unk_15cd770_S0 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15cd770_S0, field_10, 0x10);
struct Unk_15cd770_S1 {
    u64 _0[0x2];
    Unk_15cd770_S2* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15cd770_S1, field_10, 0x10);
struct Unk_27f3840_Data {
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27f3840_Data, field_10, 0x10);
struct Unk_15cd920_S1 {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_15cd920_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15cd920_S1, field_c, 0xc);
struct Unk_15cd920_S0 {
    u64 _0[0x2];
    Unk_15cd920_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15cd920_S0, field_10, 0x10);
struct Unk_244fa58_0 {
    virtual ~Unk_244fa58_0() {}
};
struct Unk_244fa58 : Unk_244fa58_0 {
    ~Unk_244fa58();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    u8 _8[0x8];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_244fa58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_244fa58, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_244fa58, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_244fa58, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_244fa58, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_244fa58, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_244fa58, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_244fa58, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_244fa58, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_244fa58, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_244fa58, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_244fa58, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_244fa58, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_244fa58, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_244fa58, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_244fa58, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_244fa58, field_90, 0x90);
struct Unk_244fa78 {
    virtual void vf0();
    virtual void vf1();
    Unk_244fa78() {}
};
struct Unk_15d1850_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u64);
    virtual void vf6();
    virtual void vf7();
    u32 field_8;
    u8 field_c;
    u8 _d[0x33];
    u32 field_40;
    u8 _44[0x4];
    u32 field_48;
    u8 _4c[0x4];
    u64 field_50;
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_15d1850_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15d1850_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_15d1850_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_15d1850_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_15d1850_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_15d1850_Arg1, field_58, 0x58);
struct Unk_15d1850_Self_c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15d1850_Self_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15d1850_Self {
    u64 _0[0x6];
    u64 field_30;
    u8 _38[0x88];
    u64 field_c0;
    u8 _c8[0x100];
    u8 field_1c8;
};
PKMN_OFFSET_ASSERT(Unk_15d1850_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_15d1850_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_15d1850_Self, field_1c8, 0x1c8);
struct Unk_15d2340_S1 {
    u64 _0[0x5];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_15d2340_S1, field_28, 0x28);
struct Unk_15d2340_S0 {
    u64 _0[0x2];
    Unk_15d2340_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15d2340_S0, field_10, 0x10);
struct Unk_15d29a0_Result_8 {
    u64 _0[0x3];
    u64 field_18;
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_15d29a0_Result_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15d29a0_Result_8, field_20, 0x20);
struct Unk_15d2780_S1;
struct Unk_15d2780_S0 {
    u64 _0[0x2];
    Unk_15d2780_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15d2780_S0, field_10, 0x10);
struct Unk_15d2780_S2;
struct Unk_15d2780_S1 {
    u64 _0[0x5];
    Unk_15d2780_S2* field_28;
};
PKMN_OFFSET_ASSERT(Unk_15d2780_S1, field_28, 0x28);
struct Unk_15d29a0_Result {
    u64 _0[0x1];
    Unk_15d29a0_Result_8* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_15d29a0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15d29a0_Result, field_10, 0x10);
struct Unk_15d2780_S2 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15d2780_S2, field_8, 0x8);
struct Unk_15d2890_S1;
struct Unk_15d2890_S0 {
    u64 _0[0x2];
    Unk_15d2890_S1* field_10;
};
PKMN_OFFSET_ASSERT(Unk_15d2890_S0, field_10, 0x10);
struct Unk_15d2890_S2;
struct Unk_15d2890_S1 {
    u64 _0[0x5];
    Unk_15d2890_S2* field_28;
};
PKMN_OFFSET_ASSERT(Unk_15d2890_S1, field_28, 0x28);
struct Unk_15d2890_S2 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15d2890_S2, field_8, 0x8);
struct Unk_15d2dd0_Self {
    virtual void vf0();
    virtual void vf1();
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
    u8 _8[0x38];
    u32 field_40;
    u8 _44[0x2c];
    u32 field_70;
    u8 _74[0xc];
    Unk_Member<Unk_15d2dd0_Self, void ()> field_80;
};
PKMN_OFFSET_ASSERT(Unk_15d2dd0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_15d2dd0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_15d2dd0_Self, field_80, 0x80);
struct Unk_15d2eb0_Self {
    virtual void vf0();
    virtual void vf1();
    u32 field_8;
    u8 field_c;
    u8 _d[0x33];
    u32 field_40;
    u8 _44[0x24];
    u64 field_68;
    u8 _70[0x10];
    struct {
        u8 field_80[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_15d2eb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15d2eb0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_15d2eb0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_15d2eb0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_15d2eb0_Self, field_80, 0x80);
struct Unk_15d2eb0_Local28 {
    Unk_15d2eb0_Local28() {}
    Unk_15d2eb0_Local28(const Unk_15d2eb0_Local28&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_15d2eb0_Local28, field_0, 0x0);
struct Unk_15d2eb0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_15d2eb0_Arg1, field_8, 0x8);
bool Unk_15c9de0(void*);
void Unk_15c98c0(void*);
u32* Unk_6a5230(void*);
void Unk_15b8dc0(const char*, u32, u32, u32);
extern u8 Unk_27f3770;
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_15b9390(u64);
bool Unk_15cb8d0(void*, void*);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
void Unk_15bfdb0();
Unk_244fa18* Unk_15b6dc0(u64);
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}
extern Unk_27f3840_Data Unk_27f3840;
void Unk_15bffa0();
extern u32 Unk_27f373c;
extern bool Unk_27f2ad0;
void Unk_15d0500(u64, void*, u32);
extern u8 Unk_244fa11;
Unk_15d29a0_Result* Unk_15d29a0(void*);
Unk_15d2eb0_Local28 Unk_15b8d60();
template <class T, u32 N>
inline T* Unk_GetInstance() {
    u8* slot = reinterpret_cast<u8*>(&Unk_27f3770) + N;
    if (Unk_27f3838 != 0) {
        u32 index = *Unk_6a5230(reinterpret_cast<void*>(Unk_27f3830));
        if (index != 0) {
            struct Threads {
                u8** begin;
                u8** end;
            };
            Threads* threads = *reinterpret_cast<Threads**>(reinterpret_cast<u8*>(&Unk_27f3770) + 0xa0);
            if (index >= static_cast<size_t>(threads->end - threads->begin)) {
                Unk_15b8dc0("..\\..\\..\\..\\.\\OnlineCore/src/Core/InstanceTable.h", 71, 0xe0000003, 0);
                return nullptr;
            }
            slot = threads->begin[index] + (N - 8);
        }
    }
    return *reinterpret_cast<T**>(slot);
}
inline Unk_244f8c0_Base::Unk_244f8c0_Base(void* a0) {
    Unk_15c74b0_Arg1* p1_ = static_cast<Unk_15c74b0_Arg1*>(a0);
    field_10 = p1_;
}

// 0x71015c5370
bool Unk_15c5370(nn::nex::ProtocolCallContext* a0) {
    Unk_15c5370_S0* p0 = Unk_GetInstance<Unk_15c5370_S0, 0x28>();
    Unk_15c5370_S2* p3;
    if (p0 != nullptr) {
        Unk_15c5370_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            Unk_15c5370_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    (&p3->field_78)->vf2();
    bool v0;
    if (Unk_15c9de0(a0)) {
        Unk_15c98c0(a0);
        v0 = true;
    } else {
        v0 = false;
    }
    (&p3->field_78)->vf4();
    return v0;
}

// 0x71015c6ab0
void Unk_15c6ab0(void* a0, u64 a1) {
    u64 v0 = static_cast<nn::nex::Buffer*>(a0)->field_28 + a1;
    if (static_cast<nn::nex::Buffer*>(a0)->field_20 == v0) {
        return;
    }
    void* r0 = static_cast<nn::nex::Buffer*>(a0)->Unk_15c7e10(v0);
    void* p0;
    if (r0 == nullptr) {
        static_cast<nn::nex::Buffer*>(a0)->field_30_2 = false;
        void* r1 = static_cast<nn::nex::Buffer*>(a0)->Unk_15c7e10(v0);
        p0 = r1;
    } else {
        p0 = r0;
    }
    u64 v1 = static_cast<nn::nex::Buffer*>(a0)->field_20;
    void* p1 = static_cast<nn::nex::Buffer*>(a0)->field_10;
    u64 v2;
    if (v1 >= v0) {
        v2 = v0;
        memcpy(p0, static_cast<const void*>(p1), v2);
        Unk_15b9390(reinterpret_cast<u64>(static_cast<nn::nex::Buffer*>(a0)->field_10));
        static_cast<nn::nex::Buffer*>(a0)->field_20 = v0;
        static_cast<nn::nex::Buffer*>(a0)->field_10 = p0;
        return;
    }
    v2 = v1;
    memcpy(p0, static_cast<const void*>(p1), v2);
    Unk_15b9390(reinterpret_cast<u64>(static_cast<nn::nex::Buffer*>(a0)->field_10));
    static_cast<nn::nex::Buffer*>(a0)->field_20 = v0;
    static_cast<nn::nex::Buffer*>(a0)->field_10 = p0;
}

// 0x71015c74b0
Unk_244f8c0::Unk_244f8c0(void* a0) : Unk_244f8c0_Base(a0) {
    Unk_15c74b0_Arg1* p1_ = static_cast<Unk_15c74b0_Arg1*>(a0);
    Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1_->field_8), 1);
    field_20 = 7;
    field_8 = false;
    field_18 = 0;
    field_28 = field_10->field_18 << 3;
}

// 0x71015cafb0
Unk_15cafb0_Self_80* Unk_15cafb0(void* a0) {
    Unk_15cafb0_Self* self = static_cast<Unk_15cafb0_Self*>(a0);
    Unk_15cafb0_S0* p0 = Unk_GetInstance<Unk_15cafb0_S0, 0x28>();
    void* p3;
    if (p0 != nullptr) {
        Unk_15cafb0_S1* p1 = p0->field_10;
        if (p1 != nullptr) {
            void* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    if (!Unk_15cb8d0(p3, self->field_80)) {
        Unk_15cafb0_Self_80* p4 = self->field_80;
        p4->field_40 = 5;
        u64 v0 = p4->field_28;
        if (v0 != 0) {
            reinterpret_cast<void (*)(void*, void*)>(v0)(p4, p4->field_30);
        }
    }
    Unk_15cafb0_Self_80* p5 = self->field_80;
    u32 v1 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p5->field_8), -1);
    Unk_15cafb0_Self_80* p6;
    if (v1 == 0 && p5->field_c == 0) {
        p5->field_c = 1;
        Unk_15cafb0_Self_80* r0 = p5->vf1();
        p6 = r0;
    } else {
        p6 = p5;
    }
    self->field_80 = nullptr;
    return p6;
}

// 0x71015cd770
void Unk_15cd770() {
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(Unk_27f3840.field_10));
    Unk_15bfdb0();
    Unk_15cd770_S0* p0 = Unk_GetInstance<Unk_15cd770_S0, 0x28>();
    if (p0 == nullptr || p0->field_10 == 0) {
        Unk_244fa18* r0 = Unk_15b6dc0(0xc0);
        if (r0 != nullptr) {
            new (r0) Unk_244fa18();
        }
    } else {
        Unk_15cd770_S1* p1 = Unk_GetInstance<Unk_15cd770_S1, 0x28>();
        Unk_15cd770_S2* p3;
        if (p1 != nullptr) {
            Unk_15cd770_S2* p2 = p1->field_10;
            p3 = p2;
        } else {
            p3 = nullptr;
        }
        Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p3->field_8), 1);
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(Unk_27f3840.field_10));
}

// 0x71015cd920
void Unk_15cd920() {
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(Unk_27f3840.field_10));
    Unk_15cd920_S0* p0 = Unk_GetInstance<Unk_15cd920_S0, 0x28>();
    Unk_15cd920_S1* p2;
    if (p0 != nullptr) {
        Unk_15cd920_S1* p1 = p0->field_10;
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p2->field_8), -1);
    if (v0 == 0 && p2->field_c == 0) {
        p2->field_c = 1;
        p2->vf1();
    }
    if (Unk_27f373c == 0) {
        Unk_27f2ad0 = false;
    }
    Unk_15bffa0();
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(Unk_27f3840.field_10));
}

// 0x71015cde80
Unk_244fa58::~Unk_244fa58() {
    field_10 = 0;
    field_18 = 0;
    new (reinterpret_cast<u8*>(this) + 0x8) Unk_244fa78;
    field_20 = 0;
    field_28 = 0;
    field_30 = 0;
    field_38 = 0;
    field_40 = 0;
    field_48 = 0;
    field_50 = 0;
    field_58 = 0;
    field_60 = 0;
    field_68 = 0;
    field_70 = 0;
    field_78 = 0;
    field_80 = 0;
    field_88 = 0;
    field_90 = 0;
}

// 0x71015d1850
void Unk_15d1850(void* a0, void* a1, void* a2, void* a3) {
    Unk_15d1850_Self* self = static_cast<Unk_15d1850_Self*>(a0);
    Unk_15d1850_Arg1* p1_ = static_cast<Unk_15d1850_Arg1*>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    u64* p3_ = static_cast<u64*>(a3);
    u32 v0 = p1_->field_40;
    u32 v3;
    if (v0 == 3) {
        p1_->field_40 = 4;
        if (self->field_1c8 != 0) {
            p1_->vf5(0);
        }
        u64 v1 = *p3_;
        p1_->field_50 = *p2_;
        p1_->field_58 = v1;
        p1_->vf2();
        if (p1_->field_40 == 4) {
            p1_->vf7();
        }
        u32 v2 = p1_->field_40;
        ++p1_->field_48;
        v3 = v2;
    } else {
        v3 = v0;
    }
    if (v3 == 5) {
        u32 v4 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p1_->field_8), -1);
        if (v4 != 0) {
            return;
        }
        if (p1_->field_c != 0) {
            return;
        }
        p1_->field_c = 1;
        p1_->vf1();
        return;
    }
    if (Unk_244fa11 != 0) {
        reinterpret_cast<Unk_15d1850_Self_c0*>(&self->field_c0)->vf2();
        reinterpret_cast<Unk_15d1850_Self_30*>(&self->field_30)->vf2();
        Unk_15d0500(reinterpret_cast<u64>(self), p1_, 0);
        reinterpret_cast<Unk_15d1850_Self_30*>(&self->field_30)->vf4();
        reinterpret_cast<Unk_15d1850_Self_c0*>(&self->field_c0)->vf4();
        return;
    }
    Unk_15d0500(reinterpret_cast<u64>(self), p1_, 0);
}

// 0x71015d2340
u64 Unk_15d2340() {
    Unk_15d2340_S0* p0 = Unk_GetInstance<Unk_15d2340_S0, 0x28>();
    if (p0 == nullptr) {
        return 0;
    }
    Unk_15d2340_S1* p1 = p0->field_10;
    if (p1 == nullptr) {
        return 0;
    }
    return p1->field_28;
}

// 0x71015d2780
u64 Unk_15d2780() {
    Unk_15d2780_S0* p0 = Unk_GetInstance<Unk_15d2780_S0, 0x28>();
    if (p0 == nullptr) {
        return 0;
    }
    Unk_15d2780_S1* p1 = p0->field_10;
    if (p1 == nullptr) {
        return 0;
    }
    Unk_15d2780_S2* p2 = p1->field_28;
    if (p2 == nullptr) {
        return 0;
    }
    if (Unk_15d29a0(p2->field_8)->field_10 == 0) {
        return 0;
    }
    return Unk_15d29a0(p2->field_8)->field_8->field_18;
}

// 0x71015d2890
u32 Unk_15d2890() {
    Unk_15d2890_S0* p0 = Unk_GetInstance<Unk_15d2890_S0, 0x28>();
    if (p0 == nullptr) {
        return 0;
    }
    Unk_15d2890_S1* p1 = p0->field_10;
    if (p1 == nullptr) {
        return 0;
    }
    Unk_15d2890_S2* p2 = p1->field_28;
    if (p2 == nullptr) {
        return 0;
    }
    if (Unk_15d29a0(p2->field_8)->field_10 == 0) {
        return 0;
    }
    return Unk_15d29a0(p2->field_8)->field_8->field_20;
}

// 0x71015d2dd0
void Unk_15d2dd0(void* a0) {
    Unk_15d2dd0_Self* self = static_cast<Unk_15d2dd0_Self*>(a0);
    for (;;) {
        self->vf12();
        if (self->field_40 != 4) {
            break;
        }
        Unk_GetInstance<void, 0x18>();
        (self->*self->field_80)();
        ++self->field_70;
        if (self->field_40 != 4) {
            return;
        }
    }
}

// 0x71015d2eb0
void Unk_15d2eb0(void* a0, void* a1) {
    Unk_15d2eb0_Self* self = static_cast<Unk_15d2eb0_Self*>(a0);
    Unk_15d2eb0_Arg1* p1_ = static_cast<Unk_15d2eb0_Arg1*>(a1);
    self->field_40 = 3;
    Unk_15d2eb0_Local28 l0 = Unk_15b8d60();
    self->field_68 = l0.field_0;
    *reinterpret_cast<Unk_Block<0x18>*>(self->field_80) = *reinterpret_cast<Unk_Block<0x18>*>(p1_->field_8);
    p1_->vf1();
    u32 v0 = Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(self->field_8), -1);
    if (v0 != 0) {
        return;
    }
    if (self->field_c != 0) {
        return;
    }
    self->field_c = 1;
    self->vf1();
}
