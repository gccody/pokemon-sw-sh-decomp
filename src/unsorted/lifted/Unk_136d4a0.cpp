// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1376530_T;
struct Unk_239a418_Allocator;
struct Unk_24ba4e0_Type;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <typename T>
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_136d4a0_Self_58;
struct Unk_136d4a0_Self {
    u64 _0[0x1];
    u64 field_8;
    u32* field_10;
    u8 _18[0x40];
    Unk_136d4a0_Self_58* field_58;
    u8 _60[0x18];
    u8 field_78[0x20];
    u8 field_98;
};
PKMN_OFFSET_ASSERT(Unk_136d4a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_136d4a0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_136d4a0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_136d4a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_136d4a0_Self, field_98, 0x98);
struct Unk_136d4a0_Self_58 {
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
struct Unk_136e0f0_Result2;
struct Unk_136e0f0_Result;
struct Unk_136e0f0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_136e0f0_Result2* vf2();
    virtual Unk_136e0f0_Result* vf3();
};
struct Unk_136e0f0_Result1;
struct Unk_136e0f0_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual Unk_136e0f0_Result1* vf5();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_136e0f0_Result, field_8, 0x8);
struct Unk_136e0f0_Result1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3(u64, u64);
};
struct Unk_136e0f0_Result3;
struct Unk_136e0f0_Result2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u32, u64);
    virtual void vf4();
    virtual Unk_136e0f0_Result3* vf5();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_136e0f0_Result2, field_8, 0x8);
struct Unk_136e0f0_Result3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3(u32, u64);
};
struct Unk_136e0f0_Result4 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_136e0f0_Result4, field_8, 0x8);
struct Unk_136e0f0_Result6;
struct Unk_136e0f0_Result5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u32, u64);
    virtual void vf4();
    virtual Unk_136e0f0_Result6* vf5();
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_136e0f0_Result5, field_8, 0x8);
struct Unk_136e0f0_Result6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual bool vf3(u32, u64);
};
struct Unk_136e0f0_Result7 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_136e0f0_Result7, field_8, 0x8);
struct Unk_13708c0_Local58 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_13708c0_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13708c0_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13708c0_Local58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13708c0_Local58, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13708c0_Local58, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13708c0_Local58, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13708c0_Local58, field_30, 0x30);
struct Unk_13708c0_Self {
    u64 _0[0xd06];
    struct {
        u8 field_6830[0x38];
    };
};
PKMN_OFFSET_ASSERT(Unk_13708c0_Self, field_6830, 0x6830);
struct Unk_13708c0_S0 {
    u64 _0[0x3];
};
struct Unk_236d888_Data_0 {
    u8 field_0;
    u8 field_1[0x8];
};
PKMN_OFFSET_ASSERT(Unk_236d888_Data_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_236d888_Data_0, field_1, 0x1);
struct Unk_1370f00_Arg1 {
    u64 _0[0x1];
    u8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1370f00_Arg1, field_8, 0x8);
struct Unk_1370f00_Self {
    u64 _0[0xd0d];
    u8 field_6868[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1370f00_Self, field_6868, 0x6868);
struct Unk_1370f00_Local28_0 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1370f00_Local28_0, field_60, 0x60);
struct Unk_13471e0_Store {
    template <class T0>
    bool Unk_13456e0(const u32&, T0* const&, const u64&);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_76f440;
struct Unk_1377ab0_Arg1 {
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
    Unk_76f440(Unk_239a418_Allocator*, u32, u32, void*);
    u64 _0[0x1];
    Unk_1377ab0_Arg1* field_8;
    Unk_76f440* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_76f440, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_76f440, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_76f440, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_76f440, field_20, 0x20);
struct Unk_1377ab0_Return {
    Unk_1377ab0_Return() {}
    Unk_1377ab0_Return(const Unk_1377ab0_Return&);
    Unk_76f440* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1377ab0_Return, field_0, 0x0);
struct Unk_1377ab0_Self {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1377ab0_Self, field_60, 0x60);
struct Unk_137f560_Self_98;
struct Unk_137f560_Self_138;
struct Unk_137f560_Self {
    u64 _0[0x13];
    Unk_137f560_Self_98* field_98;
    void* field_a0;
    u8 field_a8[0x90];
    Unk_137f560_Self_138* field_138;
    Unk_137f560_Self_98* field_140;
    u64 field_148;
    u64 field_150;
    u8 field_158[0x8];
};
PKMN_OFFSET_ASSERT(Unk_137f560_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_137f560_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_137f560_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_137f560_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_137f560_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_137f560_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_137f560_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_137f560_Self, field_158, 0x158);
struct Unk_137f560_Self_138_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_137f560_Self_138_8;
struct Unk_137f560_Self_138 {
    u64 _0[0x1];
    Unk_137f560_Self_138_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_137f560_Self_138, field_8, 0x8);
struct Unk_137f560_Self_98 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_137f560_Self_138* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_137f560_Self_138_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_137f560_Self_138_8, field_48, 0x48);
struct Unk_137f6b0_Self_98;
struct Unk_137f6b0_Self_178;
struct Unk_137f6b0_Self {
    u64 _0[0x13];
    Unk_137f6b0_Self_98* field_98;
    void* field_a0;
    u8 field_a8[0xd0];
    Unk_137f6b0_Self_178* field_178;
    Unk_137f6b0_Self_98* field_180;
    u64 field_188;
    u64 field_190;
    u8 field_198[0x8];
};
PKMN_OFFSET_ASSERT(Unk_137f6b0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_137f6b0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_137f6b0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_137f6b0_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_137f6b0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_137f6b0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_137f6b0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_137f6b0_Self, field_198, 0x198);
struct Unk_137f6b0_Self_178_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_137f6b0_Self_178_8;
struct Unk_137f6b0_Self_178 {
    u64 _0[0x1];
    Unk_137f6b0_Self_178_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_137f6b0_Self_178, field_8, 0x8);
struct Unk_137f6b0_Self_98 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_137f6b0_Self_178* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_137f6b0_Self_178_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_137f6b0_Self_178_8, field_48, 0x48);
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
bool Unk_136daf0(u64, void*);
bool Unk_136dc80(void*, void*, u64, void*);
bool Unk_136ded0(void*, void*, u64, void*);
bool Unk_136e270(void*, u64, u64);
extern "C" int memcmp(const void*, const void*, unsigned long);
void Unk_eaed70(void*);
Unk_239a418_Ref<Unk_1370f00_Local28_0> Unk_13710d0(void*, void*);
extern "C" void* memset(void*, int, unsigned long);
extern Unk_236d888_Data_0* Unk_236d888;
Unk_13471e0_Store* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
extern void* Unk_24ba4e0;
extern u8 Unk_1f3418c;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_76f7e0(void*, void*);
extern u32 Unk_2771620;
void Unk_139ea00(void*, void*, u32, void*);
void Unk_139ff60(void*, void*, u32, void*);

// 0x710136d4a0
bool Unk_136d4a0(void* a0, void* a1, u64 a2, void* a3) {
    Unk_136d4a0_Self* self = static_cast<Unk_136d4a0_Self*>(a0);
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
            if (!Unk_136daf0(reinterpret_cast<u64>(self), p1)) {
                Unk_136d4a0_Self_58* p5 = self->field_58;
                if (p5 != nullptr) {
                    p5->vf11(p1_);
                }
            }
            v8 = Unk_136dc80(self, p1, a2, a3);
        } else {
            v8 = Unk_136ded0(self, p1_, a2, a3);
        }
        v9 = v8;
    } else {
        Unk_136d4a0_Self_58* p6 = self->field_58;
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

// 0x710136e0f0
bool Unk_136e0f0(void* a0, u64 a1, u64 a2) {
    Unk_136e0f0_Self* self = static_cast<Unk_136e0f0_Self*>(a0);
    bool v2;
    if (a1 != 0) {
        u64 v0 = 1 | (a2 & 0x1fffffffffffffff) << 3;
        u64 v1 = v0 + 5;
        Unk_136e0f0_Result* r0 = self->vf3();
        Unk_136e0f0_Result1* r1 = r0->vf5();
        if (r1->vf3(v1, r0->field_8)) {
            u32 l1;
            u8 l0;
            l0 = 5;
            Unk_136e0f0_Result2* r2 = self->vf2();
            Unk_136e0f0_Result3* r3 = r2->vf5();
            if (r3->vf3(1, r2->field_8)) {
                r2->vf3(&l0, 1, 0);
            }
            Unk_136e0f0_Result4* r4 = reinterpret_cast<Unk_136e0f0_Result4*>(self->vf2());
            ++r4->field_8;
            l1 = static_cast<u32>(a2);
            Unk_136e0f0_Result5* r5 = reinterpret_cast<Unk_136e0f0_Result5*>(self->vf2());
            Unk_136e0f0_Result6* r6 = r5->vf5();
            if (r6->vf3(4, r5->field_8)) {
                r5->vf3(&l1, 4, 0);
            }
            Unk_136e0f0_Result7* r7 = reinterpret_cast<Unk_136e0f0_Result7*>(self->vf2());
            r7->field_8 += 4;
            v2 = Unk_136e270(self, a1, a2);
        } else {
            v2 = false;
        }
    } else {
        v2 = false;
    }
    return v2;
}

// 0x71013708c0
Unk_13708c0_S0 Unk_13708c0(void* a0) {
    Unk_13708c0_Self* self = static_cast<Unk_13708c0_Self*>(a0);
    Unk_13708c0_S0 result;
    Unk_13708c0_Local58 l0;
    l0.field_0 = 0;
    void* p0 = self->field_6830;
    l0.field_28 = 0;
    l0.field_30 = 0;
    l0.field_18 = 0;
    l0.field_20 = 0;
    l0.field_8 = 0;
    l0.field_10 = 0;
    if (memcmp(reinterpret_cast<const void*>(&l0), static_cast<const void*>(p0), 0x38) != 0) {
        *reinterpret_cast<Unk_Block<0x38>*>(&result) =
            *reinterpret_cast<Unk_Block<0x38>*>(self->field_6830);
        return result;
    }
    Unk_eaed70(&l0);
    *reinterpret_cast<Unk_Block<0x38>*>(&result) = *reinterpret_cast<Unk_Block<0x38>*>(&l0);
    return result;
}

// 0x7101370f00
void Unk_1370f00(void* a0, void* a1) {
    Unk_1370f00_Self* self = static_cast<Unk_1370f00_Self*>(a0);
    Unk_1370f00_Arg1* p1_ = static_cast<Unk_1370f00_Arg1*>(a1);
    if (*p1_->field_8 != 0) {
        u32 v5;
        {
            Unk_239a418_Ref<Unk_1370f00_Local28_0> l0 =
                Unk_13710d0(const_cast<char*>("PokeCampSave_NPCKey_"), p1_);
            Unk_1370f00_Local28_0* p0 = l0.m_ptr;
            Unk_236d888_Data_0* p1 =
                *(p0 == nullptr ? &Unk_236d888
                                : reinterpret_cast<Unk_236d888_Data_0**>(p0->field_60));
            u8 v0 = p1->field_0;
            if (v0 != 0) {
                u8* p2 = p1->field_1;
                u32 v1 = 0x811c9dc5;
                u32 v2 = v0;
                do {
                    u32 v3 = (v1 ^ static_cast<u8>(v2)) * 0x1000193;
                    u8 v4 = *p2;
                    p2 = p2 + 1;
                    v1 = v3;
                    v2 = v4;
                } while (v2 != 0);
                v5 = v1;
            } else {
                v5 = 0x811c9dc5;
            }
        }
        u64 v6;
        switch (v5) {
            case 0x944481dd: {
                v6 = 7;
                break;
            }
            case 0x20fa6183: {
                v6 = 3;
                break;
            }
            case 0xc87219f6: {
                v6 = 0;
                break;
            }
            case 0x718621a5: {
                v6 = 6;
                break;
            }
            case 0x84fd4f59: {
                v6 = 5;
                break;
            }
            case 0xd105027a: {
                v6 = 4;
                break;
            }
            case 0x9ce5cdb5: {
                v6 = 1;
                break;
            }
            case 0x6a09346c: {
                v6 = 2;
                break;
            }
            default:
                return;
        }
        memset(reinterpret_cast<void*>(
                   reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x132>*>(self) + v6) + 0x6868),
               0, 0x132);
        return;
    }
    memset(self->field_6868, 0, 0x990);
}

// 0x71013764c0
bool Unk_13764c0(u32 a0, u64 a1) {
    u64 l0;
    l0 = a1;
    return Unk_137e480(static_cast<Unk_24ba4e0_Type*>(Unk_24ba4e0), 0)
        ->Unk_13456e0<Unk_1376530_T>(
            *reinterpret_cast<u32*>(reinterpret_cast<Unk_Stride<0x4>*>(&Unk_1f3418c) + a0),
            *reinterpret_cast<Unk_1376530_T* const*>(&l0), 0x880);
}

// 0x7101377ab0
Unk_1377ab0_Return Unk_1377ab0(void* a0, void* a1) {
    Unk_1377ab0_Self* self = static_cast<Unk_1377ab0_Self*>(a0);
    Unk_1377ab0_Arg1* p1_ = static_cast<Unk_1377ab0_Arg1*>(a1);
    Unk_1377ab0_Return result;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_76f440* r1 = p1_->vf2(0xb8, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_76f440(reinterpret_cast<Unk_239a418_Allocator*>(p1_), 0, 0, nullptr);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xb8;
    r1->field_20 = 8;
    --r0->field_80;
    Unk_Retain(result.field_0, r1);
    Unk_76f7e0(r1, self->field_60);
    return result;
}

// 0x710137f560
bool Unk_137f560(void* a0, u32 a1) {
    Unk_137f560_Self* self = static_cast<Unk_137f560_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_158));
    bool v0;
    if (self->field_138 != nullptr) {
        v0 = false;
    } else {
        Unk_137f560_Self_98* p0 = self->field_98;
        Unk_137f560_Self_138* r0 = p0->vf2(0x10, 8);
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v1 = r1->field_80;
        if (v1 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r1)[v1] = reinterpret_cast<u64>(p0);
        ++r1->field_80;
        Unk_139ea00(r0, self->field_a0, a1, self->field_a8);
        --r1->field_80;
        Unk_137f560_Self_138* p1 = self->field_138;
        self->field_138 = r0;
        Unk_137f560_Self_98** p3;
        u64* p4;
        u64* p5;
        if (p1 != nullptr) {
            Unk_137f560_Self_138_8* p2 = p1->field_8;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_137f560_Self_138_8_48*>(&p2->field_48)->vf3();
                p1->field_8 = nullptr;
            }
            self->field_140->vf3(p1, self->field_148, self->field_150);
            p3 = &self->field_140;
            p4 = &self->field_148;
            p5 = &self->field_150;
        } else {
            p3 = &self->field_140;
            p4 = &self->field_148;
            p5 = &self->field_150;
        }
        Unk_137f560_Self_138* p6 = self->field_138;
        *p3 = p0;
        *p4 = 0x10;
        *p5 = 8;
        v0 = p6 != nullptr;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_158));
    return v0;
}

// 0x710137f6b0
bool Unk_137f6b0(void* a0, u32 a1) {
    Unk_137f6b0_Self* self = static_cast<Unk_137f6b0_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_198));
    bool v0;
    if (self->field_178 != nullptr) {
        v0 = false;
    } else {
        Unk_137f6b0_Self_98* p0 = self->field_98;
        Unk_137f6b0_Self_178* r0 = p0->vf2(0x10, 8);
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v1 = r1->field_80;
        if (v1 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r1)[v1] = reinterpret_cast<u64>(p0);
        ++r1->field_80;
        Unk_139ff60(r0, self->field_a0, a1, self->field_a8);
        --r1->field_80;
        Unk_137f6b0_Self_178* p1 = self->field_178;
        self->field_178 = r0;
        Unk_137f6b0_Self_98** p3;
        u64* p4;
        u64* p5;
        if (p1 != nullptr) {
            Unk_137f6b0_Self_178_8* p2 = p1->field_8;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_137f6b0_Self_178_8_48*>(&p2->field_48)->vf3();
                p1->field_8 = nullptr;
            }
            self->field_180->vf3(p1, self->field_188, self->field_190);
            p3 = &self->field_180;
            p4 = &self->field_188;
            p5 = &self->field_190;
        } else {
            p3 = &self->field_180;
            p4 = &self->field_188;
            p5 = &self->field_190;
        }
        Unk_137f6b0_Self_178* p6 = self->field_178;
        *p3 = p0;
        *p4 = 0x10;
        *p5 = 8;
        v0 = p6 != nullptr;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_198));
    return v0;
}
