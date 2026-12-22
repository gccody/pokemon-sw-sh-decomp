// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_239a418_Allocator;
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_1347af0_Result2;
struct Unk_1347af0_Result;
struct Unk_24319f0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1347af0_Result2* vf2();
    virtual Unk_1347af0_Result* vf3();
    bool Unk_1347af0(const void*, u64);
};
struct Unk_1347af0_Result1;
struct Unk_1347af0_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual Unk_1347af0_Result1* vf5();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1347af0_Result, field_8, 0x8);
struct Unk_1347af0_Result1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3(u64, u64);
};
struct Unk_1347af0_Result3;
struct Unk_1347af0_Result2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u32, u64);
    virtual void vf4();
    virtual Unk_1347af0_Result3* vf5();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1347af0_Result2, field_8, 0x8);
struct Unk_1347af0_Result3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3(u32, u64);
};
struct Unk_1347af0_Result4 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1347af0_Result4, field_8, 0x8);
struct Unk_1347af0_Result6;
struct Unk_1347af0_Result5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u32, u64);
    virtual void vf4();
    virtual Unk_1347af0_Result6* vf5();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1347af0_Result5, field_8, 0x8);
struct Unk_1347af0_Result6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3(u32, u64);
};
struct Unk_1347af0_Result7 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1347af0_Result7, field_8, 0x8);
struct Unk_1347af0_Result9;
struct Unk_1347af0_Result8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
    virtual void vf4();
    virtual Unk_1347af0_Result9* vf5();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1347af0_Result8, field_8, 0x8);
struct Unk_1347af0_Result9 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3(u64, u64);
};
struct Unk_1347af0_Result10 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1347af0_Result10, field_8, 0x8);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_76f440;
struct Unk_134f490_Arg3 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_76f440* vf2(u64, u64);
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
    virtual void vf23();
};
struct Unk_76f440 {
    Unk_76f440(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_134f490_Arg3* field_8;
    Unk_76f440* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_76f440, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_76f440, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_76f440, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_76f440, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_76f440, field_48, 0x48);
struct Unk_134f490_Return {
    Unk_134f490_Return() {}
    Unk_134f490_Return(const Unk_134f490_Return&);
    Unk_76f440* field_0;
};
PKMN_OFFSET_ASSERT(Unk_134f490_Return, field_0, 0x0);
struct Unk_134f490_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1352f70_Self_58;
struct Unk_1352f70_Self {
    u64 _0[0x1];
    u64 field_8;
    u32* field_10;
    u8 _18[0x40];
    Unk_1352f70_Self_58* field_58;
    u8 _60[0x18];
    u8 field_78[0x20];
    u8 field_98;
};
PKMN_OFFSET_ASSERT(Unk_1352f70_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1352f70_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1352f70_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1352f70_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1352f70_Self, field_98, 0x98);
struct Unk_1352f70_Self_58 {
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
    virtual void vf11(void*);
    virtual void vf12();
};
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
struct Unk_13533f0_Self {
    u8 _0[0x56d];
    u8 field_56d;
};
PKMN_OFFSET_ASSERT(Unk_13533f0_Self, field_56d, 0x56d);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
struct Unk_13547b0_Self {
    u8 _0[0x56d];
    u8 field_56d;
    u8 field_56e;
};
PKMN_OFFSET_ASSERT(Unk_13547b0_Self, field_56d, 0x56d);
PKMN_OFFSET_ASSERT(Unk_13547b0_Self, field_56e, 0x56e);
struct Unk_1355a60_Result2;
struct Unk_1355a60_Result;
struct Unk_1355a60_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1355a60_Result2* vf2();
    virtual Unk_1355a60_Result* vf3();
};
struct Unk_1355a60_Result1;
struct Unk_1355a60_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual Unk_1355a60_Result1* vf5();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1355a60_Result, field_8, 0x8);
struct Unk_1355a60_Result1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3(u64, u64);
};
struct Unk_1355a60_Result3;
struct Unk_1355a60_Result2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u32, u64);
    virtual void vf4();
    virtual Unk_1355a60_Result3* vf5();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1355a60_Result2, field_8, 0x8);
struct Unk_1355a60_Result3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3(u32, u64);
};
struct Unk_1355a60_Result4 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1355a60_Result4, field_8, 0x8);
struct Unk_1355a60_Result6;
struct Unk_1355a60_Result5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u32, u64);
    virtual void vf4();
    virtual Unk_1355a60_Result6* vf5();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1355a60_Result5, field_8, 0x8);
struct Unk_1355a60_Result6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3(u32, u64);
};
struct Unk_1355a60_Result7 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1355a60_Result7, field_8, 0x8);
struct Unk_1356340_Result2;
struct Unk_1356340_Result;
struct Unk_1356340_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1356340_Result2* vf2();
    virtual Unk_1356340_Result* vf3();
};
struct Unk_1356340_Result1;
struct Unk_1356340_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual Unk_1356340_Result1* vf5();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1356340_Result, field_8, 0x8);
struct Unk_1356340_Result1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3(u64, u64);
};
struct Unk_1356340_Result3;
struct Unk_1356340_Result2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u32, u64);
    virtual void vf4();
    virtual Unk_1356340_Result3* vf5();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1356340_Result2, field_8, 0x8);
struct Unk_1356340_Result3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3(u32, u64);
};
struct Unk_1356340_Result4 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1356340_Result4, field_8, 0x8);
struct Unk_1356340_Result6;
struct Unk_1356340_Result5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u32, u64);
    virtual void vf4();
    virtual Unk_1356340_Result6* vf5();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1356340_Result5, field_8, 0x8);
struct Unk_1356340_Result6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3(u32, u64);
};
struct Unk_1356340_Result7 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1356340_Result7, field_8, 0x8);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_76f7e0(void*, void*);
extern u32 Unk_2771620;
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
bool Unk_1355d50(u64, void*);
bool Unk_1355ee0(void*, void*, u64, void*);
bool Unk_1356130(void*, void*, u64, void*);
bool Unk_135a1a0(Unk_239a418*, u64);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
bool Unk_1355be0(void*, u64, u64);
bool Unk_13564c0(void*, u64, u64);

// 0x7101347af0
bool Unk_24319f0::Unk_1347af0(const void* a0, u64 a1) {
    if (a0 != nullptr) {
        u64 v0 = a1 + 5;
        Unk_1347af0_Result* r0 = vf3();
        Unk_1347af0_Result1* r1 = r0->vf5();
        if (r1->vf3(v0, r0->field_8)) {
            u32 l1;
            u8 l0;
            l0 = 4;
            Unk_1347af0_Result2* r2 = vf2();
            Unk_1347af0_Result3* r3 = r2->vf5();
            if (r3->vf3(1, r2->field_8)) {
                r2->vf3(&l0, 1, 0);
            }
            Unk_1347af0_Result4* r4 = reinterpret_cast<Unk_1347af0_Result4*>(vf2());
            ++r4->field_8;
            l1 = static_cast<u32>(a1);
            Unk_1347af0_Result5* r5 = reinterpret_cast<Unk_1347af0_Result5*>(vf2());
            Unk_1347af0_Result6* r6 = r5->vf5();
            if (r6->vf3(4, r5->field_8)) {
                r5->vf3(&l1, 4, 0);
            }
            Unk_1347af0_Result7* r7 = reinterpret_cast<Unk_1347af0_Result7*>(vf2());
            r7->field_8 += 4;
            Unk_1347af0_Result8* r8 = reinterpret_cast<Unk_1347af0_Result8*>(vf2());
            Unk_1347af0_Result9* r9 = r8->vf5();
            if (r9->vf3(a1, r8->field_8)) {
                r8->vf3(const_cast<void*>(a0), a1, 0);
            }
            Unk_1347af0_Result10* r10 = reinterpret_cast<Unk_1347af0_Result10*>(vf2());
            r10->field_8 += a1;
            return true;
        }
    }
    return false;
}

// 0x710134f490
Unk_134f490_Return Unk_134f490(u64 a0, u32 a1, u32 a2, void* a3) {
    Unk_134f490_Arg3* p3_ = static_cast<Unk_134f490_Arg3*>(a3);
    Unk_134f490_Return result;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p3_);
    ++r0->field_80;
    Unk_76f440* r1 = p3_->vf2(0xb8, 8);
    if (r1 == nullptr) {
        p3_->vf23();
    }
    new (r1) Unk_76f440(reinterpret_cast<Unk_239a418_Allocator*>(p3_));
    r1->field_8 = p3_;
    r1->field_10 = r1;
    r1->field_18 = 0xb8;
    r1->field_20 = 8;
    --r0->field_80;
    result.field_0 = r1;
    bool v1;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_134f490_Return_0_48*>(&r1->field_48)->vf2();
        reinterpret_cast<Unk_134f490_Return_0_48*>(&r1->field_48)->vf2();
        v1 = false;
    } else {
        v1 = true;
    }
    if (a1 <= 0x1f && a2 <= 0x1d) {
        Unk_76f7e0(r1,
                   reinterpret_cast<void*>(
                       reinterpret_cast<u64>(
                           reinterpret_cast<Unk_Stride<0x158>*>(
                               static_cast<Unk_Stride<0x2850>*>(reinterpret_cast<void*>(a0)) + a1) +
                           a2) +
                       0x60));
    }
    if (v1) {
        return result;
    }
    reinterpret_cast<Unk_134f490_Return_0_48*>(&r1->field_48)->vf3();
    return result;
}

// 0x7101352f70
bool Unk_1352f70(void* a0, void* a1, u64 a2, void* a3) {
    Unk_1352f70_Self* self = static_cast<Unk_1352f70_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_78));
    bool v9;
    if (!(__atomic_load_n(&self->field_98, __ATOMIC_ACQUIRE) & 1)) {
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_78));
        u64 v0 = self->field_8;
        u32* p0 = self->field_10;
        u64 v1 = reinterpret_cast<u64>(p0) - v0;
        u32* p1;
        if (static_cast<s64>(v1) < 1) {
            p1 = p0;
        } else {
            u32 v2 = *p1_;
            u64 v3 = v0;
            u32* p2 = p0;
            s64 v4 = v1;
            do {
                u32* p3 = reinterpret_cast<u32*>(static_cast<u8*>(reinterpret_cast<void*>(v3)) +
                                                 (static_cast<u64>(v4) >> 1 & 0x7fffffffffffffe0));
                u32 v5 = *p3;
                if (v5 == v2) {
                    p1 = p3;
                    break;
                }
                u32* p4 = v5 < v2 ? p2 : p3;
                u64 v6 = v5 < v2 ? reinterpret_cast<u64>(reinterpret_cast<u8*>(p3) + 0x20) : v3;
                u64 v7 = reinterpret_cast<u64>(p4) - v6;
                p1 = p0;
                v3 = v6;
                p2 = p4;
                v4 = v7;
            } while (v4 > 0);
        }
        nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_78));
        bool v8;
        if (p1 != p0 && p1 != nullptr) {
            if (!Unk_1355d50(reinterpret_cast<u64>(self), p1)) {
                Unk_1352f70_Self_58* p5 = self->field_58;
                if (p5 != nullptr) {
                    p5->vf11(p1_);
                }
            }
            v8 = Unk_1355ee0(self, p1, a2, a3);
        } else {
            v8 = Unk_1356130(self, p1_, a2, a3);
        }
        v9 = v8;
    } else {
        Unk_1352f70_Self_58* p6 = self->field_58;
        if (p6 != nullptr) {
            p6->vf12();
            v9 = false;
        } else {
            v9 = false;
        }
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_78));
    return v9;
}

// 0x71013533f0
u32 Unk_13533f0(void* a0) {
    Unk_13533f0_Self* self = static_cast<Unk_13533f0_Self*>(a0);
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_1b8* p1 = Unk_24ba4e0->field_1b8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf2();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
    bool r0 = Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p1), 0x973fe0e132a339e9);
    u8 v0 = self->field_56d;
    u32 v1 = (r0 | v0 != 0x20) != 0 ? v0 : 0x1f;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf3();
        return v1;
    }
    return v1;
}

// 0x7101354700
u32 Unk_1354700(u64) {
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_1b8* p1 = Unk_24ba4e0->field_1b8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf2();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
    s32 v0 = Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p1), 0x973fe0e132a339e9) ? 0x20 : 0x1f;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf3();
        return v0;
    }
    return v0;
}

// 0x71013547b0
void Unk_13547b0(void* a0, u32 a1) {
    Unk_13547b0_Self* self = static_cast<Unk_13547b0_Self*>(a0);
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_1b8* p1 = Unk_24ba4e0->field_1b8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf2();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
    bool r0 = Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p1), 0x973fe0e132a339e9);
    u8 v0 = self->field_56d;
    u32 v1 = (r0 | v0 != 0x20) != 0 ? v0 : 0x1f;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf3();
    }
    self->field_56e = v1 > a1 ? a1 : 0;
}

// 0x7101355a60
bool Unk_1355a60(void* a0, u64 a1, u64 a2) {
    Unk_1355a60_Self* self = static_cast<Unk_1355a60_Self*>(a0);
    bool v2;
    if (a1 != 0) {
        u64 v0 = 1 | (a2 & 0x7fffffffffffffff) << 1;
        u64 v1 = v0 + 5;
        Unk_1355a60_Result* r0 = self->vf3();
        Unk_1355a60_Result1* r1 = r0->vf5();
        if (r1->vf3(v1, r0->field_8)) {
            u32 l1;
            u8 l0;
            l0 = 5;
            Unk_1355a60_Result2* r2 = self->vf2();
            Unk_1355a60_Result3* r3 = r2->vf5();
            if (r3->vf3(1, r2->field_8)) {
                r2->vf3(&l0, 1, 0);
            }
            Unk_1355a60_Result4* r4 = reinterpret_cast<Unk_1355a60_Result4*>(self->vf2());
            ++r4->field_8;
            l1 = static_cast<u32>(a2);
            Unk_1355a60_Result5* r5 = reinterpret_cast<Unk_1355a60_Result5*>(self->vf2());
            Unk_1355a60_Result6* r6 = r5->vf5();
            if (r6->vf3(4, r5->field_8)) {
                r5->vf3(&l1, 4, 0);
            }
            Unk_1355a60_Result7* r7 = reinterpret_cast<Unk_1355a60_Result7*>(self->vf2());
            r7->field_8 += 4;
            v2 = Unk_1355be0(self, a1, a2);
        } else {
            v2 = false;
        }
    } else {
        v2 = false;
    }
    return v2;
}

// 0x7101356340
bool Unk_1356340(void* a0, u64 a1, u64 a2) {
    Unk_1356340_Self* self = static_cast<Unk_1356340_Self*>(a0);
    bool v1;
    if (a1 != 0) {
        u64 v0 = a2 + 6;
        Unk_1356340_Result* r0 = self->vf3();
        Unk_1356340_Result1* r1 = r0->vf5();
        if (r1->vf3(v0, r0->field_8)) {
            u32 l1;
            u8 l0;
            l0 = 5;
            Unk_1356340_Result2* r2 = self->vf2();
            Unk_1356340_Result3* r3 = r2->vf5();
            if (r3->vf3(1, r2->field_8)) {
                r2->vf3(&l0, 1, 0);
            }
            Unk_1356340_Result4* r4 = reinterpret_cast<Unk_1356340_Result4*>(self->vf2());
            ++r4->field_8;
            l1 = static_cast<u32>(a2);
            Unk_1356340_Result5* r5 = reinterpret_cast<Unk_1356340_Result5*>(self->vf2());
            Unk_1356340_Result6* r6 = r5->vf5();
            if (r6->vf3(4, r5->field_8)) {
                r5->vf3(&l1, 4, 0);
            }
            Unk_1356340_Result7* r7 = reinterpret_cast<Unk_1356340_Result7*>(self->vf2());
            r7->field_8 += 4;
            v1 = Unk_13564c0(self, a1, a2);
        } else {
            v1 = false;
        }
    } else {
        v1 = false;
    }
    return v1;
}
