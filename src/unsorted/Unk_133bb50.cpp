// Scope: common
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <memory>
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
struct Unk_133bb50_Items;
struct Unk_133bb50_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
};
struct Unk_133bb50_Self;
extern u32 Unk_2771620;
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

struct Unk_133bb50_Self {
    u8 _0[0x8];
    Unk_133bb50_Self_8* field_8;
    u8 _10[0xf0];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_133bb50_Self, field_100, 0x100);
struct Unk_2431008_Words {
    u32 field_0[27];
};
struct Unk_2431008_Bytes {
    u64 field_0[16];
};
class Unk_2431008_Base {
public:
    Unk_2431008_Base(Unk_133bb50_Self* owner, void* arg) : field_8(owner), field_10(arg) {}
    virtual void vf0();

    Unk_133bb50_Self* field_8;
    void* field_10;
};
class Unk_2431008 : public Unk_2431008_Base {
public:
    Unk_2431008(Unk_133bb50_Self* owner, void* arg)
        : Unk_2431008_Base(owner, arg), field_18(), field_88() {}
    void vf0() override;

    Unk_2431008_Words field_18;
    Unk_2431008_Bytes field_88;
};
PKMN_SIZE_ASSERT(Unk_2431008, 0x108);
struct Unk_133bb50_Items {
    explicit Unk_133bb50_Items(Unk_133bb50_Self* owner)
        : field_0{{owner, owner->field_100}, {owner, owner->field_100}, {owner, owner->field_100},
                  {owner, owner->field_100}, {owner, owner->field_100}, {owner, owner->field_100}} {
    }
    Unk_2431008 field_0[6];
};
PKMN_SIZE_ASSERT(Unk_133bb50_Items, 0x630);
struct Unk_133bb50_Freer {
    Unk_133bb50_Self_8* allocator;
    u64 size;
    u64 align;
    void operator()(Unk_133bb50_Items* object) const;
};
typedef std::unique_ptr<Unk_133bb50_Items, Unk_133bb50_Freer> Unk_133bb50_Owned;
// 0x710133bb50
Unk_133bb50_Owned Unk_133bb50(void* a0) {
    Unk_133bb50_Self* self = static_cast<Unk_133bb50_Self*>(a0);
    Unk_133bb50_Self_8* allocator = self->field_8;
    void* storage = allocator->vf2(sizeof(Unk_133bb50_Items), alignof(Unk_133bb50_Items));
    Unk_2771620_Scope scope(allocator);
    return Unk_133bb50_Owned(
        ::new (storage) Unk_133bb50_Items(self),
        Unk_133bb50_Freer{allocator, sizeof(Unk_133bb50_Items), alignof(Unk_133bb50_Items)});
}
