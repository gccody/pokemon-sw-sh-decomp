// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_239a498;
struct Unk_239d280;
struct Unk_60ac80;
template <typename>
struct Unk_239a418_Ref2;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
void Unk_62c0b0(void*, void*, void*);
void Unk_62c160(void*, void*, void*);
void Unk_62c210(void*, void*);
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
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Get() const { return m_ptr; }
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
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
namespace nn {
namespace os {
struct LightEventType;
u64 GetCurrentThread();
}  // namespace os
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
struct Unk_ThreadMutex {
    void Lock() {
        u64 self = nn::os::GetCurrentThread();
        u64 expected = 0;
        while (!__atomic_compare_exchange_n(&m_owner, &expected, self, false, __ATOMIC_ACQUIRE,
                                            __ATOMIC_ACQUIRE)) {
            expected = 0;
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(m_event));
        }
    }
    void Unlock() {
        __atomic_exchange_n(&m_owner, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(m_event));
    }
    u32 field_0;
    u8 m_event[0xc];
    u64 m_owner;
};
struct Unk_ThreadLock {
    explicit Unk_ThreadLock(void* mutex) : m_mutex(static_cast<Unk_ThreadMutex*>(mutex)) {
        m_mutex->Lock();
    }
    ~Unk_ThreadLock() { m_mutex->Unlock(); }
    Unk_ThreadMutex* m_mutex;
};
struct Unk_d0c0_String;
struct Unk_5e20_Path {
    Unk_5e20_Path(const Unk_d0c0_String&, u32);
    Unk_5e20_Path() {}
    u64 field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    u64 field_20;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_5e20_Path, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5e20_Path, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5e20_Path, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5e20_Path, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5e20_Path, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5e20_Path, field_28, 0x28);
struct Unk_628a10_Self_0;
struct Unk_628a10_Self {
    Unk_628a10_Self_0* field_0;
    u8 _8[0x10];
    u64 field_18;
    u8 _20[0x8];
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_628a10_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_628a10_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_628a10_Self, field_28, 0x28);
struct Unk_628a10_Arg1_0 {
    u8 field_0;
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_628a10_Arg1_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_628a10_Arg1_0, field_1, 0x1);
struct Unk_628a10_Self_0 {
    u64 _0[0xc];
    u8 field_60[0x8];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_628a10_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_628a10_Self_0, field_68, 0x68);
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String(Unk_d0c0_String&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    ~Unk_d0c0_String() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    void* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, m_ptr, 0x0);
struct Unk_6434f0_Self_70;
struct Unk_6434f0_Self {
    u64 _0[0xd];
    u64 field_68;
    Unk_6434f0_Self_70* field_70;
    u8 _78[0x180];
    u32 field_1f8;
    u8 _1fc[0xd8];
    u8 field_2d4[0xc];
    u64 field_2e0;
    u32 field_2e8;
    u8 _2ec[0x4];
    void* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_6434f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_6434f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_6434f0_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_6434f0_Self, field_2d4, 0x2d4);
PKMN_OFFSET_ASSERT(Unk_6434f0_Self, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_6434f0_Self, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_6434f0_Self, field_2f0, 0x2f0);
struct Unk_6434f0_Local58;
struct Unk_6434f0_Arg1_70;
struct Unk_6434f0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_6434f0_Local58 vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(u64);
    virtual void vf9();
    virtual void vf10(void*);
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14(bool, u32);
    u8 _8[0x48];
    u64 field_50;
    u8 _58[0x18];
    Unk_6434f0_Arg1_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_6434f0_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_6434f0_Arg1, field_70, 0x70);
struct Unk_6434f0_Local58_0;
struct Unk_6434f0_Local58 {
    Unk_6434f0_Local58() {}
    Unk_6434f0_Local58(const Unk_6434f0_Local58&);
    Unk_6434f0_Local58_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_6434f0_Local58, field_0, 0x0);
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_60ac80>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_60ac80>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_6434f0_S1 {
    u64 _0[0x1];
    Unk_6434f0_Local58_0** field_8;
    Unk_6434f0_Local58_0** field_10;
    u8 _18[0x18];
};
PKMN_OFFSET_ASSERT(Unk_6434f0_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6434f0_S1, field_10, 0x10);
struct Unk_6434f0_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6434f0_Arg1_70 {
    u64 _0[0x27];
    union {
        u64 field_138;
        struct {
            u64 field_138_0 : 1, : 63;
        };
    };
    u8 _140[0xc];
    u8 field_14c[0xc];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_6434f0_Arg1_70, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_6434f0_Arg1_70, field_158, 0x158);
struct Unk_6434f0_S2 {
    u64 _0[0x3];
    u64 field_18;
    u8 _20[0x10];
};
PKMN_OFFSET_ASSERT(Unk_6434f0_S2, field_18, 0x18);
struct Unk_6434f0_S0 {
    u64 _0[0x44];
    s32 field_220;
};
PKMN_OFFSET_ASSERT(Unk_6434f0_S0, field_220, 0x220);
struct Unk_6434f0_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6434f0_Local58_0, field_48, 0x48);
struct Unk_6434f0_Self_70 {
    u64 _0[0x24];
    Unk_6434f0_Self_70* field_120;
    Unk_6434f0_Self_70* field_128;
};
PKMN_OFFSET_ASSERT(Unk_6434f0_Self_70, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_6434f0_Self_70, field_128, 0x128);
extern "C" unsigned long strlen(const char*);
extern "C" char* strcpy(char*, const char*);
extern "C" char* strrchr(const char*, int);
extern "C" char* strcat(char*, const char*);
template <auto T0, auto T1, auto T2>
Unk_5e20_Path Unk_d260(char* const&, const char*, u32);
extern void* Unk_236d888;
extern u32 Unk_2771620;
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_5d2010(void*, u64, u64);
void Unk_5cf8e0(nn::os::LightEventType*);
void Unk_60c0a0(void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
struct Unk_2771620_Scope {
    struct Stack {
        void* items[16];
        u64 count;
    };
    explicit Unk_2771620_Scope(void* allocator)
        : m_stack(reinterpret_cast<Stack*>(nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620}))) {
        if (m_stack->count >= 16)
            abort();
        m_stack->items[m_stack->count] = allocator;
        m_stack->count++;
    }
    ~Unk_2771620_Scope() { m_stack->count--; }
    Stack* m_stack;
};

// 0x7100628a10
Unk_5e20_Path Unk_628a10(void* a0, void* a1, void* a2) {
    Unk_628a10_Self* self = static_cast<Unk_628a10_Self*>(a0);
    Unk_628a10_Arg1_0** p1_ = static_cast<Unk_628a10_Arg1_0**>(a1);
    u8** p2_ = static_cast<u8**>(a2);
    Unk_5e20_Path result;
    if (self->field_18 != 0) {
        Unk_628a10_Self_0* p0 = self->field_0;
        u64 v1;
        if (p0 != nullptr) {
            u64 v0 = p0->field_68;
            v1 = v0;
        } else {
            v1 = 0;
        }
        u64 r0 = strlen(reinterpret_cast<const char*>(*p1_));
        bool* p1 = static_cast<bool*>(
            __builtin_alloca(v1 + r0 + strlen(reinterpret_cast<const char*>(*p2_)) + 1));
        bool* l0;
        l0 = p1;
        strcpy(reinterpret_cast<char*>(p1),
               static_cast<const char*>(
                   *(p0 == nullptr ? &Unk_236d888 : reinterpret_cast<void**>(p0->field_60))));
        if (reinterpret_cast<u8*>(p1)[v1 - 1] == 0x2f) {
            reinterpret_cast<u8*>(p1)[v1 - 1] = 0;
        } else {
            char* r1 = strrchr(reinterpret_cast<const char*>(p1), 0x2f);
            if (r1 != nullptr) {
                *reinterpret_cast<bool*>(r1) = false;
            } else {
                *p1 = false;
            }
        }
        Unk_628a10_Arg1_0* p2 = *p1_;
        Unk_628a10_Arg1_0* p3;
        if (p2->field_0 != 0x2e) {
            p3 = p2;
        } else {
            Unk_628a10_Arg1_0* p4 = p2;
            do {
                u32 v2;
                if (p4->field_1 == 0x2e) {
                    *reinterpret_cast<bool*>(strrchr(reinterpret_cast<const char*>(l0), 0x2f)) =
                        false;
                    v2 = 2;
                } else {
                    v2 = 1;
                }
                Unk_628a10_Arg1_0* p5 =
                    reinterpret_cast<Unk_628a10_Arg1_0*>(&p4->field_1 + static_cast<u64>(v2));
                p4 = p5;
            } while (p4->field_0 == 0x2e);
            p3 = p4;
        }
        bool* p6 = l0;
        *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p6) +
                                strlen(reinterpret_cast<const char*>(p6))) = 0x2f;
        bool* p7 = l0;
        strcat(reinterpret_cast<char*>(p7), reinterpret_cast<const char*>(p3));
        if (**p2_ != 0) {
            new (&result) Unk_5e20_Path(Unk_d260<&Unk_62c0b0, &Unk_62c160, &Unk_62c210>(
                *reinterpret_cast<char**>(&l0), reinterpret_cast<const char*>(p2_),
                self->field_28));
            return result;
        }
        new (&result)
            Unk_5e20_Path(Unk_d0c0_String(reinterpret_cast<const char*>(p7)), self->field_28);
        return result;
    }
    result.field_0 = 0;
    result.field_8 = 0xcbf29ce484222645;
    result.field_10 = "";
    result.field_18 = 0;
    result.field_20 = 0;
    result.field_28 = 0;
    return result;
}

// 0x71006434f0
void Unk_6434f0(void* a0, void* a1) {
    Unk_6434f0_Self* self = static_cast<Unk_6434f0_Self*>(a0);
    Unk_6434f0_Arg1* p1_ = static_cast<Unk_6434f0_Arg1*>(a1);
    Unk_ThreadLock s90(self->field_2d4 - 4);
    void* p0 = &p1_->field_50;
    if (Unk_61a530<Unk_239d280>(static_cast<Unk_239a498*>(p0))) {
        s32 v0 = reinterpret_cast<Unk_6434f0_S0*>(reinterpret_cast<u64>(p0) - 0x50)->field_220;
        if (static_cast<u32>(v0) < self->field_2e8) {
            Unk_6434f0_Local58_0* l1;
            Unk_6434f0_Local58 l0 = p1_->vf2();
            Unk_6434f0_Local58_0* p1 = l0.field_0;
            l0.field_0 = nullptr;
            l1 = p1;
            Unk_6434f0_S1* p2 =
                &reinterpret_cast<Unk_ItemsAt<Unk_6434f0_S1, 0x210>*>(self)->Unk_At(v0);
            Unk_6434f0_Local58_0** p3 = p2->field_8;
            if (p3 < p2->field_10) {
                {
                    Unk_2771620_Scope s0(reinterpret_cast<void*>(
                        reinterpret_cast<Unk_ItemsAt<Unk_6434f0_S2, 0x210>*>(self)
                            ->Unk_At(v0)
                            .field_18));
                    Unk_6434f0_Local58_0* p4 = l1;
                    l1 = nullptr;
                    *p3 = p4;
                }
                ++p2->field_8;
            } else {
                reinterpret_cast<
                    std::__1::vector<Unk_239a418_Ref2<Unk_60ac80>,
                                     Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_60ac80>>>*>(
                    reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x30>*>(self) + v0) + 0x210)
                    ->__push_back_slow_path<Unk_239a418_Ref2<Unk_60ac80>>(
                        static_cast<Unk_239a418_Ref2<Unk_60ac80>&&>(
                            *reinterpret_cast<Unk_239a418_Ref2<Unk_60ac80>*>(&l1)));
            }
            Unk_6434f0_Local58_0* p5 = l1;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_6434f0_Local58_0_48*>(&p5->field_48)->vf3();
                l1 = nullptr;
            }
            Unk_6434f0_Local58_0* p6 = l0.field_0;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_6434f0_Local58_0_48*>(&p6->field_48)->vf3();
                l0.field_0 = nullptr;
            }
            p1_->vf8(self->field_68);
            p1_->vf14(static_cast<u32>(v0) < self->field_1f8, 3);
            Unk_6434f0_Arg1_70* p7 = p1_->field_70;
            if (p7 != nullptr) {
                {
                    Unk_ThreadLock s91(p7->field_14c - 4);
                    Unk_6434f0_Self_70* p8 = self->field_70;
                    Unk_6434f0_Self_70* p9 = p8->field_120;
                    Unk_6434f0_Self_70* p10 = p8->field_128;
                    Unk_5d2010(p7, reinterpret_cast<u64>(p9 == nullptr ? p8 : p9),
                               reinterpret_cast<u64>(p10 == nullptr ? p8 : p10));
                    p7->field_138_0 = false;
                }
            } else {
                Unk_60c0a0(self->field_2f0, p1_);
            }
        }
        p1_->vf10(self);
    }
}
