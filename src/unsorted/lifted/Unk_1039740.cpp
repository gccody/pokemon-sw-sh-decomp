// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>
#include <string>

struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
struct Unk_762d50;
template <typename>
struct Unk_239a418_Ref;
namespace net_contents {
namespace trade {
namespace common {
namespace pokemon_trade {
namespace protocol_buffers {
struct Pokemon;
}
}  // namespace pokemon_trade
}  // namespace common
}  // namespace trade
}  // namespace net_contents
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
namespace google {
namespace protobuf {
namespace internal {
extern std::string* empty_string_;
struct ArenaStringPtr {
    void CreateInstanceNoArena(const std::string*);
};
}  // namespace internal
}  // namespace protobuf
}  // namespace google
inline void Unk_SetBytes(std::string*& field, const void* data, u64 size) {
    const std::string* none = google::protobuf::internal::empty_string_;
    const std::string value(static_cast<const char*>(data), size);
    if (field != none)
        *field = value;
    else
        reinterpret_cast<google::protobuf::internal::ArenaStringPtr*>(&field)
            ->CreateInstanceNoArena(&value);
}
struct Unk_1039740_Self_10;
struct Unk_240a028_0 {
    virtual void vf0();
    virtual ~Unk_240a028_0() {}
    virtual void vf3(u16);
};
struct Unk_240a028_8 {
    virtual void vf3(u16);
    virtual void vf8_1();
    virtual void vf8_2();
    virtual void vf8_3();
    virtual void vf8_4();
    virtual void vf8_5();
    virtual void vf8_6();
    virtual void vf8_7();
};
struct Unk_240a028 : Unk_240a028_0, Unk_240a028_8 {
    virtual void vf3(u16);
    ~Unk_240a028();
    Unk_1039740_Self_10* field_10;
    void* field_18;
    u8 _20[0x20];
    u8 field_40[0x158];
    void* field_198;
    u32 field_1a0;
    u32 field_1a4;
};
PKMN_OFFSET_ASSERT(Unk_240a028, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_240a028, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_240a028, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_240a028, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_240a028, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_240a028, field_1a4, 0x1a4);
struct Unk_27d1078 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_240a200 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x38];
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_240a200, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_240a200, field_88, 0x88);
struct Unk_240a200_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1039740_Self_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct net_contents::trade::common::pokemon_trade::protocol_buffers::Pokemon {
    virtual void vf0();
    Pokemon();
    u8 _8[0x10];
    std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>* field_18;
};
PKMN_OFFSET_ASSERT(net_contents::trade::common::pokemon_trade::protocol_buffers::Pokemon,
                   field_18,
                   0x18);
struct Unk_1039740_Local78 {
    net_contents::trade::common::pokemon_trade::protocol_buffers::Pokemon* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1039740_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1039740_Local78, field_8, 0x8);
struct Unk_65da00_Scope {
    Unk_65da00_Scope(Unk_239a418_Allocator*, bool, bool);
    ~Unk_65da00_Scope();
    Unk_65da00_Scope() {}
    u64 _0[0x1];
};
struct Unk_1039740_Local68_10 {
    u64 _0[0x2b];
    bool field_158;
};
PKMN_OFFSET_ASSERT(Unk_1039740_Local68_10, field_158, 0x158);
struct Unk_1039740_Local68 {
    u8 field_0;
    u8 _1[0x7];
    u64 field_8;
    Unk_1039740_Local68_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1039740_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1039740_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1039740_Local68, field_10, 0x10);
extern u32 Unk_2771620;
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_1039a20(void*, void*, u16);
u8 Unk_172bdd0(void*);
class Unk_23a7aa8;
void Unk_76f7e0(Unk_23a7aa8*, void*);
bool Unk_762d50_call(const Unk_762d50*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
namespace google {
namespace protobuf {
namespace internal {
extern std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>*
    empty_string_;
}
}  // namespace protobuf
}  // namespace google
extern void* Unk_27fc0a8;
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

// 0x7101039740
void Unk_240a028::vf3(u16 a0) {
    u32 v0 = a0;
    if (v0 == 0) {
        Unk_1039740_Self_10* p0 = field_10;
        void* r0 = p0->vf2(0x28, 8);
        net_contents::trade::common::pokemon_trade::protocol_buffers::Pokemon* r1;
        {
            Unk_2771620_Scope s0(p0);
            r1 = new (r0) net_contents::trade::common::pokemon_trade::protocol_buffers::Pokemon();
        }
        Unk_1039740_Local78 l0;
        {
            l0.field_0 = r1;
            new (reinterpret_cast<Unk_65da00_Scope*>(l0.field_8))
                Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
            net_contents::trade::common::pokemon_trade::protocol_buffers::Pokemon* p1 = l0.field_0;
            void* p3 = field_40;
            Unk_SetBytes(p1->field_18, p3, 0x158);
        }
        reinterpret_cast<Unk_65da00_Scope*>(l0.field_8)->~Unk_65da00_Scope();
        Unk_1039a20(field_18, r1, 1);
        {
            Unk_65da00_Scope l2(reinterpret_cast<Unk_239a418_Allocator*>(p0), false, true);
            r1->vf0();
            p0->vf3(r1, 0x28, 8);
        }
        return;
    }
    if (v0 != 1) {
        return;
    }
    u8 r3 = Unk_172bdd0(Unk_27fc0a8);
    void* p6 = field_198;
    void* p7 =
        reinterpret_cast<void**>(reinterpret_cast<u8*>(this) + 0x30)[1 - static_cast<u64>(r3)];
    Unk_240a200* p8;
    if (p7 != nullptr) {
        Unk_240a200* r4 = Unk_LockAs<Unk_240a200>(p7).Release();
        p8 = r4;
    } else {
        p8 = nullptr;
    }
    Unk_76f7e0(reinterpret_cast<Unk_23a7aa8*>(p6), p8->field_88);
    if (p8 != nullptr) {
        reinterpret_cast<Unk_240a200_Object_48*>(&p8->field_48)->vf3();
    }
    if (Unk_762d50_call(static_cast<const Unk_762d50*>(field_198))) {
        field_1a4 = 2;
    }
    field_1a0 = 1;
}
