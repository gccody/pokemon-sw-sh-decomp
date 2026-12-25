// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_17e9010_Result;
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
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_14bb280_Local60;
struct Unk_d0c0_String {
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_d0c0_String(const char*);
    Unk_14bb280_Local60 Unk_5cfaf0() const;
    Unk_d0c0_String() {}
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
struct Unk_14bb280_Local60_18;
struct Unk_14bb280_Local60 {
    u64 _0[0x3];
    Unk_14bb280_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14bb280_Local60, field_18, 0x18);
struct Unk_14bb280_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14bb280_Self_0;
struct Unk_14bb280_Self {
    Unk_14bb280_Self_0* field_0;
    u8 _8[0x8];
    u8 field_10[0x8];
    void* field_18;
    u8 _20[0x100];
    u32 field_120;
    u8 _124[0x4];
    void* field_128;
    Unk_14bb280_Self_0* field_130;
    u64 field_138;
    u64 field_140;
    u8 _148[0x8];
    u64 field_150;
};
PKMN_OFFSET_ASSERT(Unk_14bb280_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14bb280_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14bb280_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_14bb280_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_14bb280_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_14bb280_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_14bb280_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_14bb280_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_14bb280_Self, field_150, 0x150);
struct Unk_14bb280_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_14bb280_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14bb280_Local60_18, field_48, 0x48);
extern u32 Unk_2771620;
void* Unk_5fda10(void*, u32);
class Unk_236d1d8;
struct Unk_5cf0f0_Name;
struct Unk_611bd0_Fields {
    Unk_611bd0_Fields(const Unk_236d1d8&, const Unk_5cf0f0_Name&);
};
inline void Unk_5fc600(void* self, void* callbacks, void* name) {
    new (self) Unk_611bd0_Fields(*static_cast<const Unk_236d1d8*>(callbacks),
                                 *static_cast<const Unk_5cf0f0_Name*>(name));
}
void Unk_682dd0(void*);
u64* Unk_5fd000(u64);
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

// 0x71014bb280
void Unk_14bb280(void* a0) {
    Unk_14bb280_Self* self = static_cast<Unk_14bb280_Self*>(a0);
    u32 v0 = self->field_120;
    void* p0 = self->field_18;
    void* r0 = Unk_5fda10(p0, v0);
    Unk_14bb280_Self_0* p1 = self->field_0;
    {
        Unk_14bb280_Local60 l1;
        Unk_d0c0_String l0(static_cast<const char*>(r0));
        void* r1 = p1->vf2(0x1f0, 0x10);
        {
            Unk_2771620_Scope s0(p1);
            void* p2 = self->field_10;
            new (&l1) Unk_14bb280_Local60((&l0)->Unk_5cfaf0());
            Unk_5fc600(r1, p2, &l1);
            Unk_14bb280_Local60_18* p3 = Unk_Get(l1.field_18);
            if (p3 != nullptr) {
                reinterpret_cast<Unk_14bb280_Local60_18_48*>(&p3->field_48)->vf3();
                l1.field_18 = nullptr;
            }
        }
        void* p4 = self->field_128;
        self->field_128 = r1;
        if (p4 != nullptr) {
            Unk_682dd0(p4);
            Unk_14bb280_Self_0* p5 = self->field_130;
            u64 v1 = self->field_138;
            u64 v2 = self->field_140;
            p5->vf3(p4, v1, v2);
        }
        *&self->field_130 = p1;
        *&self->field_138 = 0x1f0;
        *&self->field_140 = 0x10;
    }
    void* p6 = self->field_128;
    self->field_150 = static_cast<u64>(-1);
    u64 v3 = *Unk_5fd000(reinterpret_cast<u64>(p6));
    self->field_150 = v3;
}
