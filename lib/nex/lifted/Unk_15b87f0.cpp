// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <atomic>
#include <new>
#include <types.h>

struct Unk_15bbc10;
namespace nn { namespace os { struct MutexType; } }
template <class T>
inline T Unk_CountBy(std::atomic<T>& count, T n) {
    T value = count.load();
    while (!count.compare_exchange_weak(value, value + n)) {
    }
    return value + n;
}
struct Unk_27f36c8_Data {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};
struct Unk_15bfdb0_Result {
    u64 field_0;
    u8 _8[0x8];
    u8 field_10[0x10];
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u8 _40[0x10];
    u8 field_50[0x28];
    bool field_78;
    u8 _79[0xb];
    u32 field_84;
};
PKMN_OFFSET_ASSERT(Unk_15bfdb0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15bfdb0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15bfdb0_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15bfdb0_Result, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_15bfdb0_Result, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_15bfdb0_Result, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_15bfdb0_Result, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_15bfdb0_Result, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_15bfdb0_Result, field_84, 0x84);
struct Unk_15bfdb0_Result2 {
    u64 field_0;
    u8 _8[0x8];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15bfdb0_Result2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_15bfdb0_Result2, field_10, 0x10);
struct Unk_244f1a0 {
    Unk_244f1a0();
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_244f1a0, field_8, 0x8);
struct Unk_244f578 {
    virtual void vf0();
    virtual void vf1();
    Unk_244f578() {}
};
struct Unk_244ee08 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_244ee08() {}
};
struct Unk_244ee50 {
    virtual void vf0();
    virtual void vf1();
    Unk_244ee50() {}
};
struct Unk_244eef0 {
    virtual void vf0();
    virtual void vf1();
    Unk_244eef0() {}
};
struct Unk_244f118 {
    virtual ~Unk_244f118();
    Unk_244f118() {}
};
struct Unk_244f438 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_244f438() {}
};
namespace nn { namespace util { void ReferSymbol(const void*); }}
extern "C" void* malloc(unsigned long);
namespace nn { namespace os { void InitializeMutex(nn::os::MutexType*, bool, s32); }}
extern Unk_27f36c8_Data Unk_27f36c8 __attribute__((visibility("hidden")));
extern Unk_244f1a0* Unk_27f35d8;
extern u64 Unk_27f2a70;
extern u64 Unk_27f2a78;
extern u8 D_27f35d0;
extern void* Unk_27f3628 __attribute__((visibility("hidden")));

// 0x71015b87f0
u32 Unk_15b87f0(const Unk_15bbc10* a0) {
    s32* self = reinterpret_cast<s32*>(const_cast<Unk_15bbc10*>(a0));
    s32 v0 = *self;
    if (v0 >= 0) {
        return 0;
    }
    u32 v1;
    u32 v3;
    u32 v2;
    switch (static_cast<u32>(v0) >> 0x10 & 0x7ff) {
    case 2: {
        v1 = 1;
        v2 = v0 + 0x7ffdffff;
        v3 = 0xc8;
        break;
    }
    case 3: {
        s32 v4 = v0 < static_cast<s32>(0x80030064) ? 0x12c : 0x12c;
        v1 = v0 < static_cast<s32>(0x80030064) ? true : true;
        v2 = v0 < static_cast<s32>(0x80030064) ? v0 + 0x7ffcffff : (v0 < static_cast<s32>(0x800300c8) ? 0x7ffcff9e : 0x7ffcff4d) + v0;
        v3 = v4;
        break;
    }
    case 4: {
        v1 = 1;
        v2 = v0 + 0x7ffbffff;
        v3 = 0x190;
        break;
    }
    case 5: {
        v1 = 1;
        v2 = v0 + 0x7ffaffff;
        v3 = 0x1f4;
        break;
    }
    case 6: {
        v1 = 2;
        v2 = v0 + 0x7ff9ffff;
        v3 = 0x258;
        break;
    }
    case 0x65: {
        v1 = 2;
        v2 = v0 + 0x7f9b0000;
        v3 = 0x2bc;
        break;
    }
    case 0x67: {
        v1 = 1;
        v2 = v0 + 0x7f98ffff;
        v3 = 0x44c;
        break;
    }
    case 0x68: {
        s32 v5 = v0 + 0x7f97ffff;
        v1 = 1;
        v2 = v5;
        v3 = 0x320;
        break;
    }
    case 0x69: {
        v1 = 1;
        v2 = v0 + 0x7f96ffff;
        v3 = 0x4b0;
        break;
    }
    case 0x6a: {
        v1 = 1;
        v2 = v0 + 0x7f95ffff;
        v3 = 0x514;
        break;
    }
    case 0x6c: {
        v1 = 0;
        v2 = v0 + 0x7f93ffff;
        v3 = 0x5dc;
        break;
    }
    case 0x6f: {
        v1 = 1;
        v2 = v0 + 0x7f90ffff;
        v3 = 0x708;
        break;
    }
    case 0x70: {
        v1 = 1;
        v2 = v0 + 0x7f8fffff;
        v3 = 0x76c;
        break;
    }
    case 0x71: {
        v1 = 1;
        v2 = v0 + 0x7f8effff;
        v3 = 0x7d0;
        break;
    }
    case 0x72: {
        v1 = 1;
        v2 = v0 + 0x7f8dffff;
        v3 = 0x834;
        break;
    }
    case 0x73: {
        v1 = 1;
        v2 = v0 + 0x7f8cffff;
        v3 = 0x898;
        break;
    }
    case 0x74: {
        v1 = 1;
        v2 = v0 + 0x7f8bffff;
        v3 = 0x1f40;
        break;
    }
    default:
        return static_cast<u32>(-1);
    case 1: {
        v1 = 2;
        v2 = v0 + 0x7ffeffff;
        v3 = 0x64;
        break;
    }
    }
    u32 v6 = v2 + v3 + v1;
    return v6;
}

// 0x71015bfdb0
void Unk_15bfdb0() {
    (&Unk_27f36c8)->vf2();
    nn::util::ReferSymbol(reinterpret_cast<const void*>("SDK MW+Nintendo+NEX-4_6_8-appor"));
    Unk_244f1a0* p0 = Unk_27f35d8;
    if (p0 != nullptr) {
        Unk_CountBy<u32>(reinterpret_cast<std::atomic<u32>&>(p0->field_8), 1);
        (&Unk_27f36c8)->vf4();
    } else {
        u64 v0 = Unk_27f2a70;
        Unk_15bfdb0_Result* p1;
        if (v0 != 0) {
            Unk_15bfdb0_Result* r0 = reinterpret_cast<Unk_15bfdb0_Result* (*)(u32)>(v0)(0x88);
            p1 = r0;
        } else {
            void* r1 = malloc(0x88);
            p1 = static_cast<Unk_15bfdb0_Result*>(r1);
        }
        p1->field_0 = Unk_27f2a78;
        new (reinterpret_cast<u8*>(p1) + 0x10) Unk_244f118;
        p1->field_38 = 0;
        new (reinterpret_cast<u8*>(p1) + 0x18) Unk_244f578;
        p1->field_20 = 0;
        new (reinterpret_cast<u8*>(p1) + 0x40) Unk_244ee08;
        new (reinterpret_cast<u8*>(p1) + 0x48) Unk_244eef0;
        p1->field_28 = 0;
        p1->field_30 = 0;
        nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(p1->field_50), true, 0);
        new (reinterpret_cast<u8*>(p1) + 0x70) Unk_244ee50;
        p1->field_78 = false;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + 0x7c) = 1;
        new (reinterpret_cast<u8*>(p1) + 0x40) Unk_244f438;
        p1->field_84 = 0;
        D_27f35d0 = 1;
        Unk_27f3628 = p1->field_10;
        u64 v1 = Unk_27f2a70;
        Unk_15bfdb0_Result2* p2;
        if (v1 != 0) {
            Unk_15bfdb0_Result2* r2 = reinterpret_cast<Unk_15bfdb0_Result2* (*)(u32)>(v1)(0x238);
            p2 = r2;
        } else {
            void* r3 = malloc(0x238);
            p2 = static_cast<Unk_15bfdb0_Result2*>(r3);
        }
        p2->field_0 = Unk_27f2a78;
        new (reinterpret_cast<Unk_244f1a0*>(p2->field_10)) Unk_244f1a0();
        Unk_27f35d8 = reinterpret_cast<Unk_244f1a0*>(p2->field_10);
        (&Unk_27f36c8)->vf4();
    }
}
