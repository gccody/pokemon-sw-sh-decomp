// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_139ea50;
struct Unk_239a418_Allocator;
namespace nn {
struct TimeSpan {
    s64 nanoseconds;
};
}  // namespace nn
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
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
struct Unk_136e270_Result2;
struct Unk_136e270_Result;
struct Unk_136e270_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_136e270_Result2* vf2();
    virtual Unk_136e270_Result* vf3();
};
struct Unk_136e270_Result1;
struct Unk_136e270_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual Unk_136e270_Result1* vf5();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_136e270_Result, field_8, 0x8);
struct Unk_136e270_Result1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3(u64, u64);
};
struct Unk_136e270_Result3;
struct Unk_136e270_Result2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u32, u64);
    virtual void vf4();
    virtual Unk_136e270_Result3* vf5();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_136e270_Result2, field_8, 0x8);
struct Unk_136e270_Result3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3(u32, u64);
};
struct Unk_136e270_Result4 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_136e270_Result4, field_8, 0x8);
struct Unk_136e270_Result6;
struct Unk_136e270_Result5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
    virtual void vf4();
    virtual Unk_136e270_Result6* vf5();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_136e270_Result5, field_8, 0x8);
struct Unk_136e270_Result6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3(u64, u64);
};
struct Unk_136e270_Result7 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_136e270_Result7, field_8, 0x8);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23a7aa8;
struct Unk_1377be0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a7aa8* vf2(u64, u64);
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
struct Unk_23a7aa8 {
    Unk_23a7aa8(Unk_239a418_Allocator*, u32, u32, void*);
    u64 _0[0x1];
    Unk_1377be0_Arg1* field_8;
    Unk_23a7aa8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_20, 0x20);
struct Unk_1377be0_Return {
    Unk_1377be0_Return() {}
    Unk_1377be0_Return(const Unk_1377be0_Return&);
    Unk_23a7aa8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1377be0_Return, field_0, 0x0);
struct Unk_1377be0_Self {
    u64 _0[0x37];
    u8 field_1b8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1377be0_Self, field_1b8, 0x1b8);
struct Unk_137faa0_Self_138;
struct Unk_137faa0_Self_140;
struct Unk_137faa0_Self {
    u64 _0[0x27];
    Unk_137faa0_Self_138* field_138;
    Unk_137faa0_Self_140* field_140;
    u64 field_148;
    u64 field_150;
    u8 field_158[0x8];
};
PKMN_OFFSET_ASSERT(Unk_137faa0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_137faa0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_137faa0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_137faa0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_137faa0_Self, field_158, 0x158);
struct Unk_137faa0_Self_138_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_137faa0_Self_138_8;
struct Unk_137faa0_Self_138 {
    u64 _0[0x1];
    Unk_137faa0_Self_138_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_137faa0_Self_138, field_8, 0x8);
struct Unk_137faa0_Self_140 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_137faa0_Self_138_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_137faa0_Self_138_8, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_76f7e0(Unk_23a7aa8*, void*);
extern u32 Unk_2771620;
bool Unk_137f560(void*, u32);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
u32 Unk_139ea50_getField0(const Unk_139ea50*);
void Unk_139ea60(void*);
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn
bool Unk_139ea80(void*);
namespace nn {
namespace os {
void SleepThread(nn::TimeSpan);
}
}  // namespace nn
u32 Unk_139eaa0(void*);
void Unk_139eae0(void*);

// 0x710136e270
bool Unk_136e270(void* a0, u64 a1, u64 a2) {
    Unk_136e270_Self* self = static_cast<Unk_136e270_Self*>(a0);
    u64 v0 = 1 | (a2 & 0x1fffffffffffffff) << 3;
    Unk_136e270_Result* r0 = self->vf3();
    Unk_136e270_Result1* r1 = r0->vf5();
    if (!r1->vf3(v0, r0->field_8)) {
        return false;
    }
    u8 l0;
    l0 = 0xb;
    Unk_136e270_Result2* r2 = self->vf2();
    Unk_136e270_Result3* r3 = r2->vf5();
    if (r3->vf3(1, r2->field_8)) {
        r2->vf3(&l0, 1, 0);
    }
    u64 v1 = a2 << 3;
    Unk_136e270_Result4* r4 = reinterpret_cast<Unk_136e270_Result4*>(self->vf2());
    ++r4->field_8;
    Unk_136e270_Result5* r5 = reinterpret_cast<Unk_136e270_Result5*>(self->vf2());
    if (a1 != 0) {
        Unk_136e270_Result6* r6 = r5->vf5();
        if (r6->vf3(v1, r5->field_8)) {
            r5->vf3(a1, v1, 0);
        }
    }
    Unk_136e270_Result7* r7 = reinterpret_cast<Unk_136e270_Result7*>(self->vf2());
    r7->field_8 += v1;
    return true;
}

// 0x7101377be0
Unk_1377be0_Return Unk_1377be0(void* a0, void* a1) {
    Unk_1377be0_Self* self = static_cast<Unk_1377be0_Self*>(a0);
    Unk_1377be0_Arg1* p1_ = static_cast<Unk_1377be0_Arg1*>(a1);
    Unk_1377be0_Return result;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23a7aa8* r1 = p1_->vf2(0xb8, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23a7aa8(reinterpret_cast<Unk_239a418_Allocator*>(p1_), 0, 0, nullptr);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xb8;
    r1->field_20 = 8;
    --r0->field_80;
    Unk_Retain(result.field_0, r1);
    Unk_76f7e0(reinterpret_cast<Unk_23a7aa8*>(r1), self->field_1b8);
    return result;
}

// 0x710137faa0
u32 Unk_137faa0(void* a0, u32 a1) {
    Unk_137faa0_Self* self = static_cast<Unk_137faa0_Self*>(a0);
    if (!Unk_137f560(self, a1)) {
        return 0;
    }
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_158));
    Unk_137faa0_Self_138* p0 = self->field_138;
    if (p0 != nullptr && Unk_139ea50_getField0(reinterpret_cast<const Unk_139ea50*>(p0)) == a1) {
        Unk_139ea60(self->field_138);
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_158));
    for (;;) {
        nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_158));
        Unk_137faa0_Self_138* p1 = self->field_138;
        if (p1 != nullptr &&
            Unk_139ea50_getField0(reinterpret_cast<const Unk_139ea50*>(p1)) == a1) {
            bool r0 = Unk_139ea80(self->field_138);
            nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_158));
            if (r0) {
                break;
            }
        } else {
            nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_158));
        }
        nn::os::SleepThread(nn::TimeSpan{0x989680});
    }
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_158));
    Unk_137faa0_Self_138* p2 = self->field_138;
    u32 v0;
    if (p2 != nullptr && Unk_139ea50_getField0(reinterpret_cast<const Unk_139ea50*>(p2)) == a1) {
        v0 = Unk_139eaa0(self->field_138);
    } else {
        v0 = 0;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_158));
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_158));
    Unk_137faa0_Self_138* p3 = self->field_138;
    if (p3 != nullptr && Unk_139ea50_getField0(reinterpret_cast<const Unk_139ea50*>(p3)) == a1) {
        Unk_139eae0(self->field_138);
        Unk_137faa0_Self_138* p4 = self->field_138;
        self->field_138 = nullptr;
        if (p4 != nullptr) {
            Unk_137faa0_Self_138_8* p5 = p4->field_8;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_137faa0_Self_138_8_48*>(&p5->field_48)->vf3();
                p4->field_8 = nullptr;
            }
            self->field_140->vf3(p4, self->field_148, self->field_150);
        }
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_158));
    return v0;
}
