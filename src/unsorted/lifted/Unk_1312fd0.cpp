// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
struct Unk_23f4660_Name;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_239a418;
void Unk_5e2bc0(Unk_239a418*, void*);
struct Unk_Kept {
    ~Unk_Kept() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    Unk_239a418* m_ptr;
};
template <class T>
inline void Unk_Drop(T* holder) {
    if (holder->field_8.m_ptr != nullptr)
        Unk_5e2bc0(holder->field_8.m_ptr, holder);
    Unk_239a418* object = holder->field_8.m_ptr;
    holder->field_8.m_ptr = nullptr;
    if (object != nullptr)
        Unk_CountOf(object)->vf3();
}
struct Unk_AnyHolder {
    void* field_0;
    Unk_Kept field_8;
};
void Unk_5e2930(Unk_239a418*, void*, bool);
void Unk_5e26a0(Unk_239a418*);
struct Unk_Loaded;
struct Unk_LoadedHolder {
    void* field_0;
    Unk_Loaded* field_8;
    u64 field_10;
    u64 _18[0xf];
    u64 field_90;
};
template <class T>
struct Unk_As {
    typedef T Type;
};
template <bool Wait, class R, class... P>
inline bool Unk_Load(void* holder,
                     R (*load)(void*, P...),
                     void*& loader,
                     typename Unk_As<P>::Type... args) {
    Unk_LoadedHolder* self = static_cast<Unk_LoadedHolder*>(holder);
    R object = load(loader, static_cast<typename Unk_As<P>::Type>(args)...);
    if (self->field_8 != nullptr) {
        Unk_CountOf(self->field_8)->vf3();
        self->field_8 = nullptr;
    }
    self->field_8 = reinterpret_cast<Unk_Loaded*>(object.field_0);
    if (Unk_Loaded* ptr = self->field_8) {
        Unk_CountOf(ptr)->vf2();
        if (self->field_10 != 0 || self->field_90 != 0)
            Unk_5e2930(reinterpret_cast<Unk_239a418*>(ptr), self, true);
        if (Wait)
            Unk_5e26a0(reinterpret_cast<Unk_239a418*>(ptr));
        Unk_CountOf(ptr)->vf3();
        return true;
    }
    return false;
}
struct Unk_1312fd0_Self_68;
struct Unk_1312fd0_Local48 {
    Unk_1312fd0_Local48() {}
    Unk_1312fd0_Local48(const Unk_1312fd0_Local48&);
    Unk_1312fd0_Self_68* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1312fd0_Local48, field_0, 0x0);
struct Unk_1312fd0_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1312fd0_Self_220;
struct Unk_1312fd0_Self {
    u64 _0[0xc];
    u8 field_60[0x8];
    Unk_1312fd0_Self_68* field_68;
    u64 field_70;
    u8 _78[0x78];
    u64 field_f0;
    u8 _f8[0x128];
    Unk_1312fd0_Self_220* field_220;
};
PKMN_OFFSET_ASSERT(Unk_1312fd0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1312fd0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1312fd0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1312fd0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1312fd0_Self, field_220, 0x220);
struct Unk_23a0ed0;
struct Unk_1312fd0_Self_220 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0ed0* vf2(u64, u64);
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
struct Unk_23a0ed0 {
    Unk_23a0ed0(void*);
    u64 _0[0x1];
    Unk_1312fd0_Self_220* field_8;
    Unk_23a0ed0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0ed0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0ed0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0ed0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0ed0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0ed0, field_48, 0x48);
struct Unk_1312fd0_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1312fd0_Self_68 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x140];
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_1312fd0_Self_68, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1312fd0_Self_68, field_190, 0x190);
extern u32 Unk_2771620;
void* Unk_1318b50(void*, void*);
u32 Unk_67d080(Unk_23a0ed0*, u32, void*);
Unk_1312fd0_Local48 Unk_5dd790(void*, u32, const Unk_23f4660_Name&, u32, void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern void* Unk_24ba688;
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

// 0x7101312fd0
u32 Unk_1312fd0(void* a0, void* a1, const Unk_23f4660_Name* a2, u32 a3) {
    Unk_1312fd0_Self* self = static_cast<Unk_1312fd0_Self*>(a0);
    void* r0 = Unk_1318b50(Unk_24ba688, a2);
    if (r0 != nullptr) {
        return Unk_67d080(r0, a3, a1);
    }
    Unk_1312fd0_Self_68* p3;
    Unk_Load<true>(self->field_60, Unk_5dd790, Unk_24ba738, 0, *static_cast<Unk_23f4660_Name*>(a2),
                   0, self->field_220, nullptr);
    p3 = self->field_68;
    Unk_1312fd0_Self_220* p4 = self->field_220;
    void* p5 = p3->field_190;
    Unk_23a0ed0* r1;
    {
        Unk_2771620_Scope s0(p4);
        r1 = p4->vf2(0x1d0, 0x10);
        if (r1 == nullptr) {
            p4->vf23();
        }
        new (r1) Unk_23a0ed0(p5);
        r1->field_8 = p4;
        r1->field_10 = r1;
        r1->field_18 = 0x1d0;
        r1->field_20 = 0x10;
    }
    if (r1 != nullptr) {
        reinterpret_cast<Unk_1312fd0_Result_48*>(&r1->field_48)->vf2();
    }
    u32 r2 = Unk_67d080(r1, a3, a1);
    if (r1 != nullptr) {
        reinterpret_cast<Unk_1312fd0_Result_48*>(&r1->field_48)->vf3();
    }
    return r2;
}
