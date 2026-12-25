// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

#include "unsorted/Unk_239a528_Load.h"

class Unk_2399fa8;

struct Unk_11069b0_String;
struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
struct Unk_23f5d00;
struct Unk_b573d0_Name;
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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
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
void Unk_5e2930(Unk_239a418*, void*, u32);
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
struct Unk_b56ba0_Self_138;
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_b56ba0_Self_138* field_0;
};
using Unk_b56ba0_Local48 = Unk_239a418_Ref<Unk_239a360>;
PKMN_OFFSET_ASSERT(Unk_b56ba0_Local48, field_0, 0x0);
struct Unk_b56ba0_Self_138_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b56ba0_Self_120;
struct Unk_23d0770;
struct Unk_23d1938;
struct Unk_23d07e0;
struct Unk_23d0bd8;
struct Unk_23d0b68;
struct Unk_23d0850;
struct Unk_23d18c8;
struct Unk_23d1860;
struct Unk_b56ba0_Self {
    u32 field_0;
    u8 _4[0x11c];
    Unk_b56ba0_Self_120* field_120;
    u8 _128[0x8];
    u8 field_130[0x8];
    Unk_b56ba0_Self_138* field_138;
    u64 field_140;
    u8 _148[0x78];
    u64 field_1c0;
    u8 _1c8[0x78];
    Unk_23d0770* field_240;
    Unk_23d0770* field_248;
    Unk_23d1938* field_250;
    Unk_23d07e0* field_258;
    Unk_23d0bd8* field_260;
    Unk_23d0b68* field_268;
    Unk_23d0850* field_270;
    Unk_23d18c8* field_278;
    Unk_23d1860* field_280;
};
PKMN_OFFSET_ASSERT(Unk_b56ba0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b56ba0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_b56ba0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_b56ba0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_b56ba0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_b56ba0_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_b56ba0_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_b56ba0_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_b56ba0_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_b56ba0_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_b56ba0_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_b56ba0_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_b56ba0_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_b56ba0_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_b56ba0_Self, field_280, 0x280);
struct Unk_b56ba0_Self_120 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23d0770* vf2(u64, u64);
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
struct Unk_23d0770 {
    Unk_23d0770(const Unk_b573d0_Name&);
    u64 _0[0x1];
    Unk_b56ba0_Self_120* field_8;
    Unk_23d0770* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23d0770, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23d0770, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23d0770, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23d0770, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23d0770, field_48, 0x48);
struct Unk_b56ba0_Self_240_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23d1938 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23d1938, field_48, 0x48);
struct Unk_23d07e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23d07e0, field_48, 0x48);
struct Unk_23d0bd8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23d0bd8, field_48, 0x48);
struct Unk_23d0b68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23d0b68, field_48, 0x48);
struct Unk_23d0850 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23d0850, field_48, 0x48);
struct Unk_23d18c8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23d18c8, field_48, 0x48);
struct Unk_23d1860 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23d1860, field_48, 0x48);
struct Unk_b56ba0_Self_138 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b56ba0_Self_138, field_48, 0x48);
extern u32 Unk_2771620;
Unk_23f4660_Name Unk_8c2c10(const Unk_11069b0_String&);
void Unk_ead3a0(Unk_23f5d00*, void*, void*);
void Unk_b83100(void*, void*, void*);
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

// 0x7100b56ba0
void Unk_b56ba0(void* a0, void* a1) {
    Unk_b56ba0_Self* self = static_cast<Unk_b56ba0_Self*>(a0);
    Unk_5cfaf0_Name l0(("bin/chara/table/chara_model_data_nx64.bin"));
    Unk_Load<true>(self->field_130, Unk_239a528_LoadNamed<Unk_2399fa8>, Unk_24ba738, 0,
                   Unk_8c2c10(*reinterpret_cast<Unk_11069b0_String*>(&l0)), 0, self->field_120, a1);
    Unk_b56ba0_Self_120* p2 = self->field_120;
    {
        Unk_5cfaf0_Name l3(("bin/chara/table/orion_dressup_p2_table.bin"));
        Unk_23d0770* r0;
        {
            Unk_2771620_Scope s0(p2);
            r0 = p2->vf2(0x1a0, 0x10);
            if (r0 == nullptr) {
                p2->vf23();
            }
            new (r0) Unk_23d0770(*reinterpret_cast<Unk_b573d0_Name*>(&l3));
            r0->field_8 = p2;
            r0->field_10 = r0;
            r0->field_18 = 0x1a0;
            r0->field_20 = 0x10;
        }
        if (r0 != nullptr) {
            reinterpret_cast<Unk_b56ba0_Self_240_48*>(&r0->field_48)->vf2();
        }
        Unk_23d0770* p3 = self->field_240;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_b56ba0_Self_240_48*>(&p3->field_48)->vf3();
            self->field_240 = nullptr;
        }
        self->field_240 = r0;
    }
    Unk_ead3a0(reinterpret_cast<Unk_23f5d00*>(self->field_240), self->field_120, a1);
    Unk_b56ba0_Self_120* p4 = self->field_120;
    {
        Unk_5cfaf0_Name l4(("bin/chara/table/orion_dressup_p1_table.bin"));
        Unk_23d0770* r1;
        {
            Unk_2771620_Scope s1(p4);
            r1 = p4->vf2(0x1a0, 0x10);
            if (r1 == nullptr) {
                p4->vf23();
            }
            new (r1) Unk_23d0770(*reinterpret_cast<Unk_b573d0_Name*>(&l4));
            r1->field_8 = p4;
            r1->field_10 = r1;
            r1->field_18 = 0x1a0;
            r1->field_20 = 0x10;
        }
        if (r1 != nullptr) {
            reinterpret_cast<Unk_b56ba0_Self_240_48*>(&r1->field_48)->vf2();
        }
        Unk_23d0770* p5 = self->field_248;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_b56ba0_Self_240_48*>(&p5->field_48)->vf3();
            self->field_248 = nullptr;
        }
        self->field_248 = r1;
    }
    Unk_ead3a0(reinterpret_cast<Unk_23f5d00*>(self->field_248), self->field_120, a1);
    Unk_Assign(self->field_250, Unk_239a418_Ref<Unk_23d1938>(Unk_New().Create<Unk_23d1938>(
                                    reinterpret_cast<Unk_239a418_Allocator*>(self->field_120))));
    Unk_ead3a0(reinterpret_cast<Unk_23f5d00*>(self->field_250), self->field_120, a1);
    Unk_Assign(self->field_258, Unk_239a418_Ref<Unk_23d07e0>(Unk_New().Create<Unk_23d07e0>(
                                    reinterpret_cast<Unk_239a418_Allocator*>(self->field_120))));
    Unk_ead3a0(reinterpret_cast<Unk_23f5d00*>(self->field_258), self->field_120, a1);
    Unk_Assign(self->field_260, Unk_239a418_Ref<Unk_23d0bd8>(Unk_New().Create<Unk_23d0bd8>(
                                    reinterpret_cast<Unk_239a418_Allocator*>(self->field_120))));
    Unk_ead3a0(reinterpret_cast<Unk_23f5d00*>(self->field_260), self->field_120, a1);
    Unk_Assign(self->field_268, Unk_239a418_Ref<Unk_23d0b68>(Unk_New().Create<Unk_23d0b68>(
                                    reinterpret_cast<Unk_239a418_Allocator*>(self->field_120))));
    Unk_ead3a0(reinterpret_cast<Unk_23f5d00*>(self->field_268), self->field_120, a1);
    Unk_Assign(self->field_270, Unk_239a418_Ref<Unk_23d0850>(Unk_New().Create<Unk_23d0850>(
                                    reinterpret_cast<Unk_239a418_Allocator*>(self->field_120))));
    Unk_ead3a0(reinterpret_cast<Unk_23f5d00*>(self->field_270), self->field_120, a1);
    Unk_Assign(self->field_278, Unk_239a418_Ref<Unk_23d18c8>(Unk_New().Create<Unk_23d18c8>(
                                    reinterpret_cast<Unk_239a418_Allocator*>(self->field_120))));
    Unk_ead3a0(reinterpret_cast<Unk_23f5d00*>(self->field_278), self->field_120, a1);
    Unk_Assign(self->field_280, Unk_239a418_Ref<Unk_23d1860>(Unk_New().Create<Unk_23d1860>(
                                    reinterpret_cast<Unk_239a418_Allocator*>(self->field_120))));
    Unk_b83100(self->field_280, self->field_120, a1);
    self->field_0 = 3;
}
