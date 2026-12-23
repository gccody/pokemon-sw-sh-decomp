// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_239a418;
struct Unk_239a418_Handle;
struct Unk_23f4660_Deleter;
struct Unk_bee500;
struct Unk_bee540;
struct Unk_bee540_arg1;
struct Unk_bee550;
struct Unk_bee550_arg1;
struct Unk_bee810;
struct Unk_bee810_arg1;
struct Unk_bee820;
struct Unk_bee820_arg1;
struct Unk_bee830;
struct Unk_bee850;
struct Unk_bee850_arg1;
struct Unk_bee860;
struct Unk_bee860_arg1;
struct Unk_bee870;
struct Unk_bee890;
struct Unk_bee890_arg1;
struct Unk_bee8a0;
struct Unk_bee8a0_arg1;
struct Unk_beee20;
struct Unk_beee20_arg1;
struct Unk_beee30;
struct Unk_beee30_arg1;
struct Unk_bff150_Entry;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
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
struct unique_ptr;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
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
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
template <class... T>
struct Unk_Holds;
template <class A>
struct Unk_Holds<A> {
    A a;
};
template <class A, class B>
struct Unk_Holds<A, B> {
    A a;
    B b;
};
template <class A, class B, class C>
struct Unk_Holds<A, B, C> {
    A a;
    B b;
    C c;
};
template <class... T>
inline void Unk_Hold(Unk_Callable* self,
                     void* call,
                     void* dispose,
                     void* copy,
                     void* move,
                     T... held) {
    self->~Unk_Callable();
    new (self->field_20) Unk_Holds<T...>{held...};
    self->field_0 = reinterpret_cast<u64>(call);
    self->field_8 = reinterpret_cast<void (*)(void*)>(dispose);
    self->field_10 = reinterpret_cast<u64>(copy);
    self->field_18 = reinterpret_cast<u64>(move);
}
// An object with what frees it, three words that are copied whole.
struct Unk_Owner {
    void* field_0;
    struct {
        u64 words[3];
    } field_8;
};
struct Unk_bedb90_Self_398;
struct Unk_bedb90_Local80_8;
struct Unk_bedb90_Local80 {
    Unk_bedb90_Self_398* field_0;
    struct {
        Unk_bedb90_Local80_8* field_8;
        u64 field_10;
        u64 field_18;
    };
};
PKMN_OFFSET_ASSERT(Unk_bedb90_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bedb90_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bedb90_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bedb90_Local80, field_18, 0x18);
struct Unk_bedb90_Self_398_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bedb90_Self_340;
struct Unk_bedb90_Self {
    u64 _0[0x12];
    void* field_90;
    u8 _98[0x28];
    Unk_Callable field_c0;
    u8 _140[0x100];
    Unk_Callable field_240;
    Unk_Callable field_2c0;
    Unk_bedb90_Self_340* field_340;
    u8 field_348[0x48];
    u8 field_390[0x8];
    Unk_bedb90_Self_398* field_398;
    u64 field_3a0;
    u8 _3a8[0x78];
    u64 field_420;
};
PKMN_OFFSET_ASSERT(Unk_bedb90_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self, field_420, 0x420);
struct Unk_bedb90_Self_398_8;
struct Unk_bedb90_Self_398_28;
struct Unk_bedb90_Self_398 {
    bool field_0;
    u8 _1[0x7];
    Unk_bedb90_Self_398_8* field_8;
    Unk_bedb90_Local80_8* field_10;
    u64 field_18;
    u64 field_20;
    Unk_bedb90_Self_398_28* field_28;
    Unk_bedb90_Local80_8* field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398, field_48, 0x48);
struct Unk_bedb90_Local80_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_bedb90_Self_398* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
template <>
struct std::__1::vector<
    std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>,
    Unk_2771620_Allocator<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_bedb90_Self_340_68 {
    Unk_bedb90_Self_398* field_0;
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_340_68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_340_68, field_8, 0x8);
struct Unk_bedb90_Self_340 {
    u64 _0[0x1];
    Unk_bedb90_Local80_8* field_8;
    u8 _10[0x38];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60[0x8];
    Unk_bedb90_Self_340_68* field_68;
    Unk_bedb90_Self_340_68* field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_340, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_340, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_340, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_340, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_340, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_340, field_78, 0x78);
struct Unk_23d9690 {
    u64 _0[0x12];
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_23d9690, field_90, 0x90);
struct Unk_bedb90_Self_398_8 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398_8, field_20, 0x20);
struct Unk_bedb90_Self_398_28 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398_28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398_28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398_28, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398_28, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_bedb90_Self_398_28, field_20, 0x20);
extern u32 Unk_2771620;
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
Unk_bedb90_Local80 Unk_c4a100(void*, u32, void*, u32, u64, u64);
void Unk_5e2930(Unk_239a418*, void*, bool);
void Unk_bee500_check(const Unk_bee500*) __attribute__((visibility("hidden")));
void Unk_bee530_update() __attribute__((visibility("hidden")));
void Unk_bee540_set(const Unk_bee540*, Unk_bee540_arg1*) __attribute__((visibility("hidden")));
void Unk_bee550_set(const Unk_bee550*, Unk_bee550_arg1*) __attribute__((visibility("hidden")));
void Unk_bee560(void*) __attribute__((visibility("hidden")));
void Unk_bee800_update() __attribute__((visibility("hidden")));
void Unk_bee810_set(const Unk_bee810*, Unk_bee810_arg1*) __attribute__((visibility("hidden")));
void Unk_bee820_set(const Unk_bee820*, Unk_bee820_arg1*) __attribute__((visibility("hidden")));
void Unk_bee830_call(const Unk_bee830*) __attribute__((visibility("hidden")));
void Unk_bee840_update() __attribute__((visibility("hidden")));
void Unk_bee850_set(const Unk_bee850*, Unk_bee850_arg1*) __attribute__((visibility("hidden")));
void Unk_bee860_set(const Unk_bee860*, Unk_bee860_arg1*) __attribute__((visibility("hidden")));
void Unk_bee870_call(const Unk_bee870*) __attribute__((visibility("hidden")));
void Unk_bee880_update() __attribute__((visibility("hidden")));
void Unk_bee890_set(const Unk_bee890*, Unk_bee890_arg1*) __attribute__((visibility("hidden")));
void Unk_bee8a0_set(const Unk_bee8a0*, Unk_bee8a0_arg1*) __attribute__((visibility("hidden")));
void Unk_bee8b0(void*) __attribute__((visibility("hidden")));
void Unk_beed40_update() __attribute__((visibility("hidden")));
void Unk_beee20_set(const Unk_beee20*, Unk_beee20_arg1*) __attribute__((visibility("hidden")));
void Unk_beee30_set(const Unk_beee30*, Unk_beee30_arg1*) __attribute__((visibility("hidden")));
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern void* Unk_24ba738;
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

// 0x7100bedb90
bool Unk_bedb90(void* a0) {
    Unk_bedb90_Self* self = static_cast<Unk_bedb90_Self*>(a0);
    void* p0 = self->field_348;
    Unk_bedb90_Local80 l1;
    {
        Unk_239a418_Ref<Unk_23d9690> l0 =
            Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(self->field_90));
        u64 v0 = l0.m_ptr->field_90;
        new (&l1) Unk_bedb90_Local80(Unk_c4a100(Unk_24ba738, 1, p0, 0, v0, 0));
        Unk_bedb90_Self_398* p1 = self->field_398;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_bedb90_Self_398_48*>(&p1->field_48)->vf3();
            self->field_398 = nullptr;
        }
        Unk_bedb90_Self_398* p2 = l1.field_0;
        self->field_398 = p2;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_bedb90_Self_398_48*>(&p2->field_48)->vf2();
            if (self->field_3a0 != 0 || self->field_420 != 0) {
                Unk_5e2930(reinterpret_cast<Unk_239a418*>(p2), self->field_390, true);
            }
            reinterpret_cast<Unk_bedb90_Self_398_48*>(&p2->field_48)->vf3();
        }
    }
    {
        Unk_239a418_Ref<Unk_bedb90_Self_340> p3(
            reinterpret_cast<const Unk_239a418_Ref<Unk_bedb90_Self_340>&>(self->field_340));
        Unk_bedb90_Local80_8* p4 = p3.m_ptr->field_8;
        Unk_bedb90_Self_398* r0 = p4->vf2(0x48, 8);
        {
            Unk_2771620_Scope s0(p4);
            *reinterpret_cast<u64*>(r0) = 0;
            r0->field_38 = 0;
            r0->field_40 = 0;
            memset(&r0->field_8, 0, 0x30);
            l1.field_0 = r0;
            l1.field_8 = p4;
            l1.field_10 = 0x48;
            l1.field_18 = 8;
        }
        r0->field_0 = false;
        Unk_bedb90_Local80_8* p5 = p3.m_ptr->field_8;
        Unk_bedb90_Self_398_8* r1 = reinterpret_cast<Unk_bedb90_Self_398_8*>(p5->vf2(0x80, 0x10));
        {
            Unk_2771620_Scope s1(p5);
            memset(r1, 0, 0x80);
        }
        Unk_bedb90_Self_398* p6 = l1.field_0;
        Unk_bedb90_Self_398_8* p7 = p6->field_8;
        p6->field_8 = r1;
        u64* p10;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_Callable*>(p7)->~Unk_Callable();
            u64 v2 = p6->field_20;
            Unk_bedb90_Local80_8* p9 = p6->field_10;
            p9->vf3(p7, p6->field_18, v2);
            p10 = &p6->field_20;
        } else {
            p10 = &p6->field_20;
        }
        Unk_bedb90_Self_398_8* p11 = p6->field_8;
        *&p6->field_10 = p5;
        *&p6->field_18 = 0x80;
        *p10 = 0x10;
        Unk_Hold(reinterpret_cast<Unk_Callable*>(p11), reinterpret_cast<void*>(&Unk_bee500_check),
                 reinterpret_cast<void*>(&Unk_bee530_update),
                 reinterpret_cast<void*>(&Unk_bee540_set), reinterpret_cast<void*>(&Unk_bee550_set),
                 self);
        Unk_bedb90_Local80_8* p13 = p3.m_ptr->field_8;
        Unk_bedb90_Self_398_28* r2 =
            reinterpret_cast<Unk_bedb90_Self_398_28*>(p13->vf2(0x80, 0x10));
        {
            Unk_2771620_Scope s2(p13);
            memset(r2, 0, 0x80);
        }
        Unk_bedb90_Self_398* p14 = l1.field_0;
        Unk_bedb90_Self_398_28* p15 = p14->field_28;
        p14->field_28 = r2;
        u64* p18;
        if (p15 != nullptr) {
            reinterpret_cast<Unk_Callable*>(p15)->~Unk_Callable();
            u64 v5 = p14->field_40;
            Unk_bedb90_Local80_8* p17 = p14->field_30;
            p17->vf3(p15, p14->field_38, v5);
            p18 = &p14->field_40;
        } else {
            p18 = &p14->field_40;
        }
        Unk_bedb90_Self_398_28* p19 = p14->field_28;
        *&p14->field_30 = p13;
        *&p14->field_38 = 0x80;
        *p18 = 0x10;
        Unk_Hold(reinterpret_cast<Unk_Callable*>(p19), reinterpret_cast<void*>(&Unk_bee560),
                 reinterpret_cast<void*>(&Unk_bee800_update),
                 reinterpret_cast<void*>(&Unk_bee810_set), reinterpret_cast<void*>(&Unk_bee820_set),
                 self);
        Unk_bedb90_Self_340_68* p21 = p3.m_ptr->field_68;
        if (p21 < p3.m_ptr->field_70) {
            {
                Unk_2771620_Scope s3(reinterpret_cast<void*>(p3.m_ptr->field_78));
                Unk_bedb90_Self_398* p22 = l1.field_0;
                l1.field_0 = nullptr;
                p21->field_0 = p22;
                reinterpret_cast<Unk_Owner*>(p21)->field_8 =
                    reinterpret_cast<Unk_Owner*>(&l1)->field_8;
            }
            ++p3.m_ptr->field_68;
        } else {
            reinterpret_cast<
                std::__1::vector<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>,
                                 Unk_2771620_Allocator<std::__1::unique_ptr<
                                     Unk_bff150_Entry, Unk_23f4660_Deleter>>>*>(p3.m_ptr->field_60)
                ->__push_back_slow_path<
                    std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>>(
                    static_cast<std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>&&>(
                        *reinterpret_cast<
                            std::__1::unique_ptr<Unk_bff150_Entry, Unk_23f4660_Deleter>*>(&l1)));
        }
        Unk_bedb90_Self_398* p23 = l1.field_0;
        l1.field_0 = nullptr;
        if (p23 != nullptr) {
            Unk_bedb90_Self_398_28* p24 = p23->field_28;
            p23->field_28 = nullptr;
            if (p24 != nullptr) {
                reinterpret_cast<Unk_Callable*>(p24)->~Unk_Callable();
                Unk_bedb90_Local80_8* p26 = p23->field_30;
                p26->vf3(p24, p23->field_38, p23->field_40);
            }
            Unk_bedb90_Self_398_8* p27 = p23->field_8;
            p23->field_8 = nullptr;
            if (p27 != nullptr) {
                reinterpret_cast<Unk_Callable*>(p27)->~Unk_Callable();
                Unk_bedb90_Local80_8* p29 = p23->field_10;
                p29->vf3(p27, p23->field_18, p23->field_20);
            }
            Unk_bedb90_Local80_8* p30 = l1.field_8;
            p30->vf3(p23, l1.field_10, l1.field_18);
        }
    }
    Unk_Hold(&self->field_c0, reinterpret_cast<void*>(&Unk_bee830_call),
             reinterpret_cast<void*>(&Unk_bee840_update), reinterpret_cast<void*>(&Unk_bee850_set),
             reinterpret_cast<void*>(&Unk_bee860_set), self);
    Unk_Hold(&self->field_240, reinterpret_cast<void*>(&Unk_bee870_call),
             reinterpret_cast<void*>(&Unk_bee880_update), reinterpret_cast<void*>(&Unk_bee890_set),
             reinterpret_cast<void*>(&Unk_bee8a0_set), self);
    Unk_Hold(&self->field_2c0, reinterpret_cast<void*>(&Unk_bee8b0),
             reinterpret_cast<void*>(&Unk_beed40_update), reinterpret_cast<void*>(&Unk_beee20_set),
             reinterpret_cast<void*>(&Unk_beee30_set), self);
    return true;
}
