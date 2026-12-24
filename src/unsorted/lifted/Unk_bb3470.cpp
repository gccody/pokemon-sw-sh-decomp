// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>
#include <string>

struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
template <typename>
struct Unk_239a418_Ref;
namespace contents {
namespace comp_organize {
namespace protocol_buffers {
struct Regulation;
}
}  // namespace comp_organize
}  // namespace contents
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
struct Unk_bb3470_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct contents::comp_organize::protocol_buffers::Regulation {
    virtual void vf0();
    Regulation();
    u8 _8[0x10];
    std::__1::basic_string<char, std::__1::char_traits<char>, std::__1::allocator<char>>* field_18;
};
PKMN_OFFSET_ASSERT(contents::comp_organize::protocol_buffers::Regulation, field_18, 0x18);
struct Unk_bb3470_Local29e8 {
    contents::comp_organize::protocol_buffers::Regulation* field_0;
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bb3470_Local29e8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bb3470_Local29e8, field_8, 0x8);
struct Unk_65da00_Scope {
    Unk_65da00_Scope(Unk_239a418_Allocator*, bool, bool);
    ~Unk_65da00_Scope();
    Unk_65da00_Scope() {}
    u64 _0[0x1];
};
struct Unk_bb3470_Local80_10 {
    u32 _0[0xa51];
    bool field_2944;
};
PKMN_OFFSET_ASSERT(Unk_bb3470_Local80_10, field_2944, 0x2944);
struct Unk_bb3470_Local80 {
    u8 field_0;
    u8 _1[0x7];
    u64 field_8;
    Unk_bb3470_Local80_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_bb3470_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bb3470_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bb3470_Local80, field_10, 0x10);
struct Unk_bb3470_Self_1d0;
struct Unk_bb3470_Self {
    u64 _0[0x1];
    Unk_bb3470_Self_8* field_8;
    u8 _10[0x1c0];
    Unk_bb3470_Self_1d0* field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_bb3470_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bb3470_Self, field_1d0, 0x1d0);
struct Unk_bb3470_Local29d8 {
    u8 field_0;
    u8 field_1[0x2957];
};
PKMN_OFFSET_ASSERT(Unk_bb3470_Local29d8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bb3470_Local29d8, field_1, 0x1);
struct Unk_bb3470_Self_1d0 {
    u64 _0[0x1a];
    u8 field_d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bb3470_Self_1d0, field_d0, 0xd0);
extern u32 Unk_2771620;
bool Unk_6d1070(void*);
extern "C" void* memset(void*, int, unsigned long);
void Unk_138cb20(u64);
extern "C" void* memcpy(void*, const void*, unsigned long);
bool Unk_bb3e90(void*, void*, u16);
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

// 0x7100bb3470
bool Unk_bb3470(void* a0) {
    Unk_bb3470_Self* self = static_cast<Unk_bb3470_Self*>(a0);
    Unk_bb3470_Self_1d0* p0 = self->field_1d0;
    bool v0;
    if (p0 != nullptr && Unk_6d1070(p0->field_d0)) {
        Unk_bb3470_Local29d8 l0;
        memset(&l0, 0, 0x2955);
        Unk_138cb20(reinterpret_cast<u64>(&l0));
        if (l0.field_0 != 0) {
            Unk_bb3470_Self_8* p1 = self->field_8;
            void* r0 = p1->vf2(0x28, 8);
            contents::comp_organize::protocol_buffers::Regulation* r1;
            {
                Unk_2771620_Scope s0(p1);
                r1 = new (r0) contents::comp_organize::protocol_buffers::Regulation();
            }
            Unk_bb3470_Local29e8 l1;
            l1.field_0 = r1;
            new (reinterpret_cast<Unk_65da00_Scope*>(l1.field_8))
                Unk_65da00_Scope(reinterpret_cast<Unk_239a418_Allocator*>(p1), false, true);
            void* p2 = l0.field_1;
            contents::comp_organize::protocol_buffers::Regulation* p3 = l1.field_0;
            {
                Unk_SetBytes(p3->field_18, p2, 0x2944);
            }
            reinterpret_cast<Unk_65da00_Scope*>(l1.field_8)->~Unk_65da00_Scope();
            bool r3 = Unk_bb3e90(self->field_1d0, r1, 1);
            {
                Unk_65da00_Scope l3(reinterpret_cast<Unk_239a418_Allocator*>(p1), false, true);
                r1->vf0();
                p1->vf3(r1, 0x28, 8);
            }
            v0 = r3;
        } else {
            v0 = false;
        }
    } else {
        v0 = false;
    }
    return v0;
}
