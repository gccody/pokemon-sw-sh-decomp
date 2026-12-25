// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

#include "unsorted/Unk_239a528_Load.h"

class Unk_2399fa8;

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
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    ~Unk_236d3d8() { Unk_Drop(this); }
    Unk_Kept field_8;
    Unk_Callable field_10;
    Unk_Callable field_90;
};
struct Unk_de8af0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_de8af0_Local48_0;
struct Unk_de8af0_Self_58 {
    u64 _0[0x1];
    Unk_de8af0_Local48_0* field_8;
    u64 field_10;
    u64 field_18;
    u8 _20[0x10];
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u8 _a0[0x10];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_de8af0_Self_58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_de8af0_Self_58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_de8af0_Self_58, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_de8af0_Self_58, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_de8af0_Self_58, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_de8af0_Self_58, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_de8af0_Self_58, field_b0, 0xb0);
struct Unk_de8af0_Self {
    u64 _0[0xb];
    Unk_de8af0_Self_58* field_58;
    Unk_Deleter<Unk_de8af0_Arg1*> field_60;
};
PKMN_OFFSET_ASSERT(Unk_de8af0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_de8af0_Self, field_60, 0x60);
struct Unk_de8af0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
template <>
class Unk_239a418_Ref<Unk_239a360> {
public:
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_de8af0_Local48_0* field_0;
};
using Unk_de8af0_Local48 = Unk_239a418_Ref<Unk_239a360>;
PKMN_OFFSET_ASSERT(Unk_de8af0_Local48, field_0, 0x0);
struct Unk_de8af0_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x140];
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_de8af0_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_de8af0_Local48_0, field_190, 0x190);
struct Unk_236d618 {
    virtual void vf0();
    virtual void vf1();
    u64 field_8;
    alignas(16) u8 field_10[0x100];
};
extern u32 Unk_2771620;
Unk_23f4660_Name Unk_9b4f10(const char*);
void Unk_de8e20(void*, void*);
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

// 0x7100de8af0
void Unk_de8af0(Unk_de8af0_Self* a0, void* a1, bool a2, u64 a3) {
    Unk_de8af0_Arg1* p1_ = static_cast<Unk_de8af0_Arg1*>(a1);
    void* r0 = p1_->vf2(0x110, 0x10);
    Unk_de8af0_Self_58* r1;
    {
        Unk_2771620_Scope s0(p1_);
        r1 = reinterpret_cast<Unk_de8af0_Self_58*>(new (r0) Unk_236d618());
    }
    Unk_de8af0_Self_58* p0 = a0->field_58;
    a0->field_58 = r1;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_236d3d8*>(p0)->~Unk_236d3d8();
        a0->field_60.field_0->vf3(p0, a0->field_60.field_8, a0->field_60.field_10);
    }
    a0->field_60 = Unk_Deleter<Unk_de8af0_Arg1*>{p1_, 0x110, 0x10};
    Unk_23f4660_Name l0 = Unk_9b4f10("bin/script_event_data/event_encount_data.bin");
    Unk_de8af0_Self_58* p6 = a0->field_58;
    if (a2) {
        Unk_de8af0_Local48_0* p8;
        {
            Unk_de8af0_Local48 l1 = Unk_239a528_LoadNamed<Unk_2399fa8>(Unk_24ba738, 1, l0, 0, p1_,
                                                                       reinterpret_cast<void*>(a3));
            Unk_de8af0_Local48_0* p7 = p6->field_8;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_de8af0_Local48_0_48*>(&p7->field_48)->vf3();
                p6->field_8 = nullptr;
            }
            p8 = l1.field_0;
        }
        p6->field_8 = p8;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_de8af0_Local48_0_48*>(&p8->field_48)->vf2();
            if (p6->field_10 != 0 || p6->field_90 != 0) {
                Unk_5e2930(reinterpret_cast<Unk_239a418*>(p8), p6, true);
            }
            reinterpret_cast<Unk_de8af0_Local48_0_48*>(&p8->field_48)->vf3();
        }
    } else {
        Unk_Load<true>(p6, Unk_239a528_LoadNamed<Unk_2399fa8>, Unk_24ba738, 0, l0, 0, p1_,
                       reinterpret_cast<void*>(a3));
        Unk_de8e20(a0, a0->field_58->field_8->field_190);
    }
}
