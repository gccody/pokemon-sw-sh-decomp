// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

#include "unsorted/Unk_239a528_Load.h"

class Unk_2399fa8;

struct Unk_17e9010_Result;
struct Unk_239a418;
struct Unk_239a418_Allocator;
struct Unk_de8710;
struct Unk_deb6b0;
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
template <typename>
struct equal_to;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename>
struct hash;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename>
struct pair;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename, typename, typename, typename>
struct unordered_map;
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
struct Unk_23f4660_Name {
    static void Release(void*& ref) {
        if (ref != nullptr) {
            Unk_CountOf(ref)->vf3();
            ref = nullptr;
        }
    }
    void Reset() {
        if (field_18 != 0)
            Release(field_0);
        field_0 = nullptr;
        field_8 = 0xcbf29ce484222645;
        field_10 = "";
        field_18 = 0;
        Release(field_20);
        field_20 = nullptr;
        field_28 = 0;
    }
    ~Unk_23f4660_Name() { Reset(); }
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    void* field_20;
    u32 field_28;
};
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <class T>
inline void* Unk_AddressOf(const T& object) {
    return const_cast<T*>(&object);
}
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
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
template <class A>
struct Unk_Deleter {
    Unk_Deleter& operator=(const Unk_Deleter& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        return *this;
    }

    A field_0;
    u64 field_8;
    u64 field_10;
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
struct Unk_de7580_Table;
struct Unk_de7580_Table_4;
struct Unk_de7580_Table_4 : flatbuffers::Table {
    u64 field_e() const { return GetField<u64>(14, 0); }
};
struct Unk_de7580_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_de7580_Table_4>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_de7580_Table_4>>*>(4);
    }
};
struct Unk_dea490_Table;
struct Unk_dea490_Table_4;
struct Unk_dea490_Table_4 : flatbuffers::Table {
    u64 field_c() const { return GetField<u64>(12, 0); }
};
struct Unk_dea490_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_dea490_Table_4>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_dea490_Table_4>>*>(4);
    }
};
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    ~Unk_236d3d8() { Unk_Drop(this); }
    Unk_Kept field_8;
    Unk_Callable field_10;
    Unk_Callable field_90;
};
template <>
struct std::__1::unordered_map<u64,
                               Unk_de8710,
                               std::__1::hash<u64>,
                               std::__1::equal_to<u64>,
                               Unk_2771620_Allocator<std::__1::pair<const u64, Unk_de8710>>> {
    u64* operator[](u64&&);
};
struct Unk_de7580_Self_58;
struct Unk_de7580_Self {
    u64 _0[0xb];
    Unk_de7580_Self_58* field_58;
    u8 _60[0x18];
    void* field_78;
    u8 field_80[0x48];
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_de7580_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_de7580_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_de7580_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_de7580_Self, field_c8, 0xc8);
struct Unk_de7580_Self_58_8;
struct Unk_de7580_Self_58 {
    u64 _0[0x1];
    Unk_de7580_Self_58_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_de7580_Self_58, field_8, 0x8);
struct Unk_de7580_Self_58_8_190;
struct Unk_de7580_Self_58_8 {
    u64 _0[0x2e];
    u8 field_170;
    u8 _171[0x1f];
    Unk_de7580_Self_58_8_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_de7580_Self_58_8, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_de7580_Self_58_8, field_190, 0x190);
struct Unk_de7580_Self_58_8_190;
struct Unk_dea190_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_dea190_Local80_0;
struct Unk_dea190_Self_58 {
    u64 _0[0x1];
    Unk_dea190_Local80_0* field_8;
    u64 field_10;
    u64 field_18;
    u8 _20[0x10];
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u8 _a0[0x10];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_dea190_Self_58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_dea190_Self_58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_dea190_Self_58, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_dea190_Self_58, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_dea190_Self_58, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_dea190_Self_58, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_dea190_Self_58, field_b0, 0xb0);
struct Unk_242f498;
struct Unk_dea190_Self {
    u64 _0[0x1];
    Unk_dea190_Self_8* field_8;
    u8 _10[0x48];
    Unk_dea190_Self_58* field_58;
    Unk_Deleter<Unk_dea190_Self_8*> field_60;
    Unk_242f498* field_78;
};
PKMN_OFFSET_ASSERT(Unk_dea190_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_dea190_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_dea190_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_dea190_Self, field_78, 0x78);
struct Unk_dea190_Local80_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_dea190_Local80_0* field_0;
    u8 _8[0x18];
};
using Unk_dea190_Local80 = Unk_239a418_Ref<Unk_239a360>;
PKMN_OFFSET_ASSERT(Unk_dea190_Local80, field_0, 0x0);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_242f498 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_242f498, field_48, 0x48);
struct Unk_dea190_Local80_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dea190_Local80_0, field_48, 0x48);
struct Unk_236d618 {
    virtual void vf0();
    virtual void vf1();
    u64 field_8;
    alignas(16) u8 field_10[0x100];
};
template <>
struct std::__1::unordered_map<u64,
                               Unk_deb6b0,
                               std::__1::hash<u64>,
                               std::__1::equal_to<u64>,
                               Unk_2771620_Allocator<std::__1::pair<const u64, Unk_deb6b0>>> {
    u64* operator[](u64&&);
};
struct Unk_dea490_Self_58;
struct Unk_dea490_Self {
    u64 _0[0xb];
    Unk_dea490_Self_58* field_58;
    u8 _60[0x18];
    void* field_78;
    u8 field_80[0x48];
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_dea490_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_dea490_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_dea490_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_dea490_Self, field_c8, 0xc8);
struct Unk_dea490_Self_58_8;
struct Unk_dea490_Self_58 {
    u64 _0[0x1];
    Unk_dea490_Self_58_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_dea490_Self_58, field_8, 0x8);
struct Unk_dea490_Self_58_8_190;
struct Unk_dea490_Self_58_8 {
    u64 _0[0x2e];
    u8 field_170;
    u8 _171[0x1f];
    Unk_dea490_Self_58_8_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_dea490_Self_58_8, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_dea490_Self_58_8, field_190, 0x190);
struct Unk_dea490_Self_58_8_190;
bool Unk_1308340(void*);
extern u32 Unk_2771620;
Unk_23f4660_Name Unk_e87dd0(const char*);
void Unk_5e2930(Unk_239a418*, void*, u32);
void Unk_1307dd0_call(void*, void*, bool);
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

// 0x7100de7580
bool Unk_de7580(void* a0) {
    Unk_de7580_Self* self = static_cast<Unk_de7580_Self*>(a0);
    if (self->field_c8 != 0) {
        return true;
    }
    if (Unk_1308340(self->field_78)) {
        Unk_de7580_Self_58_8* p0 = self->field_58->field_8;
        if (p0 != nullptr && p0->field_170 != 0) {
            const flatbuffers::Vector<flatbuffers::Offset<Unk_de7580_Table_4>>* p1 =
                flatbuffers::GetRoot<Unk_de7580_Table>(p0->field_190)->field_4();
            flatbuffers::Vector<flatbuffers::Offset<Unk_de7580_Table_4>>::const_iterator v0 =
                p1->begin();
            flatbuffers::Vector<flatbuffers::Offset<Unk_de7580_Table_4>>::const_iterator v1 = v0;
            while (v1 != p1->end()) {
                u64 l0;
                l0 = (*v1)->field_e();
                *reinterpret_cast<std::__1::unordered_map<
                    u64, Unk_de8710, std::__1::hash<u64>, std::__1::equal_to<u64>,
                    Unk_2771620_Allocator<std::__1::pair<const u64, Unk_de8710>>>*>(self->field_80)
                     ->operator[](static_cast<u64&&>(l0)) = reinterpret_cast<u64>(*v1);
                flatbuffers::Vector<flatbuffers::Offset<Unk_de7580_Table_4>>::const_iterator v2 =
                    v1 + 1;
                v1 = v2;
            }
            return true;
        }
    }
    return false;
}

// 0x7100dea190
void Unk_dea190(Unk_dea190_Self* a0) {
    Unk_dea190_Self_8* p0 = a0->field_8;
    void* r0 = p0->vf2(0x110, 0x10);
    Unk_dea190_Self_58* r1;
    {
        Unk_2771620_Scope s0(p0);
        r1 = reinterpret_cast<Unk_dea190_Self_58*>(new (r0) Unk_236d618());
    }
    Unk_dea190_Self_58* p1 = a0->field_58;
    a0->field_58 = r1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_236d3d8*>(p1)->~Unk_236d3d8();
        Unk_dea190_Self_8* p7 = a0->field_60.field_0;
        u64 v2 = a0->field_60.field_8;
        u64 v3 = a0->field_60.field_10;
        p7->vf3(p1, v2, v3);
    }
    a0->field_60 = Unk_Deleter<Unk_dea190_Self_8*>{p0, 0x110, 0x10};
    Unk_23f4660_Name l0 = Unk_e87dd0("bin/script_event_data/field_trade.bin");
    Unk_dea190_Self_58* p8 = a0->field_58;
    Unk_dea190_Self_8* p9 = a0->field_8;
    void* p10 = Unk_24ba738;
    Unk_dea190_Local80_0* p12;
    {
        Unk_dea190_Local80 l1 = Unk_239a528_LoadNamed<Unk_2399fa8>(p10, 1, l0, 0, p9, nullptr);
        Unk_dea190_Local80_0* p11 = p8->field_8;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_dea190_Local80_0_48*>(&p11->field_48)->vf3();
            p8->field_8 = nullptr;
        }
        p12 = l1.field_0;
    }
    p8->field_8 = p12;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_dea190_Local80_0_48*>(&p12->field_48)->vf2();
        u64 v4 = p8->field_10;
        if (v4 != 0 || p8->field_90 != 0) {
            Unk_5e2930(reinterpret_cast<Unk_239a418*>(p12), p8, true);
        }
        reinterpret_cast<Unk_dea190_Local80_0_48*>(&p12->field_48)->vf3();
    }
    Unk_dea190_Self_8* p13 = a0->field_8;
    Unk_Assign(a0->field_78, Unk_239a418_Ref<Unk_242f498>(Unk_New().Create<Unk_242f498>(
                                 reinterpret_cast<Unk_239a418_Allocator*>(p13))));
    Unk_1307dd0_call(a0->field_78, Unk_AddressOf(Unk_5cfaf0_Name("script/field_trade.dat")), true);
}

// 0x7100dea490
bool Unk_dea490(void* a0) {
    Unk_dea490_Self* self = static_cast<Unk_dea490_Self*>(a0);
    if (self->field_c8 != 0) {
        return true;
    }
    if (Unk_1308340(self->field_78)) {
        Unk_dea490_Self_58_8* p0 = self->field_58->field_8;
        if (p0 != nullptr && p0->field_170 != 0) {
            const flatbuffers::Vector<flatbuffers::Offset<Unk_dea490_Table_4>>* p1 =
                flatbuffers::GetRoot<Unk_dea490_Table>(p0->field_190)->field_4();
            flatbuffers::Vector<flatbuffers::Offset<Unk_dea490_Table_4>>::const_iterator v0 =
                p1->begin();
            flatbuffers::Vector<flatbuffers::Offset<Unk_dea490_Table_4>>::const_iterator v1 = v0;
            while (v1 != p1->end()) {
                u64 l0;
                l0 = (*v1)->field_c();
                *reinterpret_cast<std::__1::unordered_map<
                    u64, Unk_deb6b0, std::__1::hash<u64>, std::__1::equal_to<u64>,
                    Unk_2771620_Allocator<std::__1::pair<const u64, Unk_deb6b0>>>*>(self->field_80)
                     ->operator[](static_cast<u64&&>(l0)) = reinterpret_cast<u64>(*v1);
                flatbuffers::Vector<flatbuffers::Offset<Unk_dea490_Table_4>>::const_iterator v2 =
                    v1 + 1;
                v1 = v2;
            }
            return true;
        }
    }
    return false;
}
