// Scope: common
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>
struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
struct Unk_b37010;
struct Unk_b49990;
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
struct Unk_b89620_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_23cfd38 {
    virtual void vf0();
    Unk_23cfd38(Unk_239a418_Allocator*, u64, u64);
    void Unk_b494a0(Unk_239a418_Allocator*, const Unk_b49990&);
};
struct Unk_b89620_Self {
    u64 _0[0x14];
    void* field_a0;
    u8 _a8[0x60];
    u64 field_108;
    u8 _110[0x18];
    u8 field_128;
    u8 _129[0x17];
    Unk_23cfd38* field_140;
    Unk_Deleter<Unk_b89620_Arg1*> field_148;
};
PKMN_OFFSET_ASSERT(Unk_b89620_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b89620_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_b89620_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_b89620_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_b89620_Self, field_148, 0x148);
struct Unk_b89620_Local60 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_b89620_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b89620_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b89620_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b89620_Local60, field_18, 0x18);
struct Unk_b89620_Local80 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_b89620_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b89620_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b89620_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b89620_Local80, field_18, 0x18);
struct Unk_b89620_Locala0 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_b89620_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b89620_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b89620_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b89620_Locala0, field_18, 0x18);
extern u32 Unk_2771620;
u64 Unk_b37010_getField48(const Unk_b37010*);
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
struct Unk_239a418_Allocator;
struct Unk_b49990;
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
struct Unk_b8a6e0_Ref {
    Unk_b8a6e0_Ref() : m_ptr(nullptr) {}
    Unk_b8a6e0_Ref(const Unk_b8a6e0_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            reinterpret_cast<Unk_239a418_Count*>(&m_ptr->field_48)->vf2();
    }
    Unk_b8a6e0_Ref& operator=(const Unk_b8a6e0_Ref& other) {
        Unk_b8a6e0_Ref copy(other);
        Unk_239a418* old = m_ptr;
        m_ptr = copy.m_ptr;
        copy.m_ptr = old;
        return *this;
    }
    ~Unk_b8a6e0_Ref() {
        if (m_ptr != nullptr) {
            reinterpret_cast<Unk_239a418_Count*>(&m_ptr->field_48)->vf3();
            m_ptr = nullptr;
        }
    }
    Unk_239a418* m_ptr;
};
// A string with its hash (FNV-1a) and its length.
struct Unk_b8a6e0_Name {
    Unk_b8a6e0_Name() : hash(0xcbf29ce484222645), text(""), length(0) {}
    Unk_b8a6e0_Name(u64 hash_, const char* text_, u64 length_)
        : hash(hash_), text(text_), length(length_) {}
    Unk_b8a6e0_Name& operator=(const Unk_b8a6e0_Name& other) {
        hash = other.hash;
        text = other.text;
        length = other.length;
        return *this;
    }
    bool operator==(const Unk_b8a6e0_Name& other) const { return hash == other.hash; }
    u64 hash;
    const char* text;
    u64 length;
};
struct Unk_b364c0_Result {
    Unk_b8a6e0_Name name;
    Unk_b8a6e0_Ref ref;
};
struct Unk_b8a6e0_Vector {
    Unk_b8a6e0_Vector() : x(0), y(0), z(0), w(0) {}
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};
struct Unk_b8a6e0_Description {
    Unk_b8a6e0_Description() : field_88(0), field_b0(0), field_138(false), field_13c() {}
    u64 field_0;
    Unk_b364c0_Result field_8;
    Unk_b364c0_Result field_28;
    Unk_b364c0_Result field_48;
    Unk_b364c0_Result field_68;
    u32 field_88;
    Unk_b364c0_Result field_90;
    u32 field_b0;
    Unk_b364c0_Result field_b8;
    Unk_b364c0_Result field_d8;
    Unk_b364c0_Result field_f8;
    Unk_b364c0_Result field_118;
    bool field_138;
    f32 field_13c[16];
};
PKMN_OFFSET_ASSERT(Unk_b8a6e0_Description, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_b8a6e0_Description, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_b8a6e0_Description, field_138, 0x138);
PKMN_SIZE_ASSERT(Unk_b8a6e0_Description, 0x180);
struct Unk_b8a6e0_Self {
    u64 _0[0x14];
    void* field_a0;
    u8 _a8[0x20];
    Unk_b8a6e0_Name field_c8;
    u8 _e0[0x28];
    u64 field_108;
    u8 _110[0x30];
    Unk_23cfd38* field_140;
};
PKMN_OFFSET_ASSERT(Unk_b8a6e0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b8a6e0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_b8a6e0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_b8a6e0_Self, field_140, 0x140);
Unk_b364c0_Result* Unk_b364c0(void*, u32);

void Unk_b8a6e0(void*, void*, void*);

// 0x7100b89620
void Unk_b89620(Unk_b89620_Self* a0, Unk_b89620_Arg1* a1) {
    if (a0->field_108 == 0) {
        return;
    }
    if (a0->field_128 == 0) {
        return;
    }
    u64 r0 = Unk_b37010_getField48(static_cast<const Unk_b37010*>(a0->field_a0));
    u64 v0 = a0->field_108;
    void* r1 = a1->vf2(0x80, 8);
    Unk_23cfd38* r2;
    {
        Unk_2771620_Scope s0(a1);
        r2 = new (r1) Unk_23cfd38(reinterpret_cast<Unk_239a418_Allocator*>(a1), r0, v0);
    }
    Unk_23cfd38* p0 = a0->field_140;
    a0->field_140 = r2;
    if (p0 != nullptr) {
        p0->vf0();
        a0->field_148.field_0->vf3(p0, a0->field_148.field_8, a0->field_148.field_10);
    }
    a0->field_148 = Unk_Deleter<Unk_b89620_Arg1*>{a1, 0x80, 8};
    Unk_b89620_Local60 l0;
    l0.field_0 = 0x95b72ef4b7ce596c;
    l0.field_8 = "to_eye_blink01";
    l0.field_10 = 0xe;
    l0.field_18 = 0;
    Unk_b8a6e0(a0, a1, &l0);
    Unk_b89620_Local80 l1;
    l1.field_0 = 0x95b731f4b7ce5e85;
    l1.field_8 = "to_eye_blink02";
    l1.field_10 = 0xe;
    l1.field_18 = 0;
    Unk_b8a6e0(a0, a1, &l1);
    Unk_b89620_Locala0 l2;
    l2.field_0 = 0x95b730f4b7ce5cd2;
    l2.field_8 = "to_eye_blink03";
    l2.field_10 = 0xe;
    l2.field_18 = 0;
    Unk_b8a6e0(a0, a1, &l2);
}

// 0x7100b8a6e0
void Unk_b8a6e0(void* a0, void* a1, void* a2) {
    Unk_b8a6e0_Self* self = static_cast<Unk_b8a6e0_Self*>(a0);
    if (self->field_140 == nullptr)
        return;
    Unk_b8a6e0_Description l0;
    l0.field_0 = self->field_108;
    l0.field_8 = *static_cast<Unk_b364c0_Result*>(a2);
    l0.field_28 = *Unk_b364c0(self->field_a0, 0x2e);
    l0.field_48 = *Unk_b364c0(self->field_a0, 0x30);
    l0.field_68 = *Unk_b364c0(self->field_a0, 0x31);
    if (self->field_c8 == Unk_b364c0(self->field_a0, 0x18)->name ||
        self->field_c8 == Unk_b364c0(self->field_a0, 0x1a)->name) {
        l0.field_88 = 1;
        l0.field_90 = *Unk_b364c0(self->field_a0, 0x32);
    } else if (self->field_c8 == Unk_b364c0(self->field_a0, 0x19)->name ||
               self->field_c8 == Unk_b364c0(self->field_a0, 0x1e)->name) {
        l0.field_88 = 0;
        l0.field_90 = *Unk_b364c0(self->field_a0, 0x33);
    }
    l0.field_b0 = 1;
    l0.field_b8.name =
        Unk_b8a6e0_Name(0xe0ddb5a39f4f0f56, "Top/eye01_default/eye_blink/eye01_01_start", 0x2a);
    l0.field_d8.name =
        Unk_b8a6e0_Name(0xf5d49fed78bf8347, "Top/eye01_default/eye_blink/eye01_03", 0x24);
    l0.field_f8.name =
        Unk_b8a6e0_Name(0xf5d49eed78bf8194, "Top/eye01_default/eye_blink/eye01_02", 0x24);
    l0.field_118.name =
        Unk_b8a6e0_Name(0x388201bad70705d3, "Top/eye01_default/eye_blink/eye01_01_end", 0x28);
    self->field_140->Unk_b494a0(static_cast<Unk_239a418_Allocator*>(a1),
                                reinterpret_cast<const Unk_b49990&>(l0));
}
