// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <algorithm>
#include <new>
struct Unk_17e9010_Result;
struct Unk_239a418_Allocator;
struct Unk_762930;
struct Unk_7847d0;
struct Unk_7a2ae0;
template <typename>
struct Unk_239a418_Ref;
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
    T* Get() const { return m_ptr; }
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
struct Unk_7ad880_Self_68_60_48;
struct Unk_7ad880_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7ad880_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7ad880_Self_68_60, field_48, 0x48);
struct Unk_7ad880_Self_68;
struct Unk_7ad880_Self {
    u64 _0[0xd];
    Unk_7ad880_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x8];
    void* field_88;
    u8 _90[0x8];
    u32 field_98;
    u8 _9c[0x4];
    u8 field_a0;
    u8 _a1[0x3];
    u32 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_7ad880_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7ad880_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7ad880_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7ad880_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_7ad880_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_7ad880_Self, field_a4, 0xa4);
struct Unk_7ad880_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void* vf10(u32);
};
struct Unk_24331b0 {
    void Unk_13931e0(s32, void* const&);
    void Unk_1393200(s32);
    void Unk_13931c0(s32, void* const&);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24331b0, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*);
    virtual void vf6();
    virtual void vf7(u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_58, field_48, 0x48);
struct Unk_23a7aa8;
struct Unk_7ad880_Local70_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a7aa8* vf2(u64, u64);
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
struct Unk_23a7aa8 {
    Unk_23a7aa8(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_7ad880_Local70_0_8* field_8;
    Unk_23a7aa8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_48, 0x48);
struct Unk_7ad880_Self_68 {
    u64 _0[0xc];
    Unk_7ad880_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7ad880_Self_68, field_60, 0x60);
struct Unk_7ad880_Self_68_60_48 {
    u64 _0[0x2];
    Unk_7ad880_S2* field_10;
    u8 _18[0x4];
    u32 field_1c;
    u32 field_20;
    u8 _24[0x6];
    bool field_2a;
};
PKMN_OFFSET_ASSERT(Unk_7ad880_Self_68_60_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7ad880_Self_68_60_48, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_7ad880_Self_68_60_48, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_7ad880_Self_68_60_48, field_2a, 0x2a);
// The items a list has and the numbers they stand for.
struct Unk_23a9318_Entry {
    u32 field_0;
    u8 _4[0x8];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_23a9318_Entry, field_c, 0xc);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x4a];
    Unk_24331b0* field_250;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_250, 0x250);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_24ba5a8_Data_0_90_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_58, 0x58);
struct Unk_7ad880_S0 {
    u64 _0[0x1];
    Unk_7ad880_Local70_0_8* field_8;
    u8 _10[0x88];
    Unk_7ad880_Self_68_60_48* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7ad880_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7ad880_S0, field_98, 0x98);
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
extern u32 Unk_2771620;
u32 Unk_7a21c0(void*);
void Unk_7a7d00(u64, u32, void*, bool);
void Unk_7ae6e0(void*);
void Unk_7a12a0(void*, bool);
u32 Unk_7847d0_getField88(const Unk_7847d0*);
void Unk_7a3420(void*, u32);
void Unk_7ae820(void*);
void Unk_7a2ae0_call(const Unk_7a2ae0*, u64);
void Unk_e80580(u64, bool, bool);
void Unk_7aea00(void*, bool);
u32 Unk_762930_call(const Unk_762930*);
u32 Unk_12fec50(u32, u32, u32, bool);
u16 Unk_762940_call(const Unk_762930*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern const Unk_23a9318_Entry Unk_23a9318[6];
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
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

static inline Unk_7ad880_Self_68_60* Unk_7ad880_Owner(Unk_7ad880_Self* self) {
    Unk_7ad880_Self_68_60* owner = self->field_68->field_60;
    Unk_239a418_Type* type = owner->vf0();
    Unk_239a418_Type* kind = Unk_23a8358::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return owner;
}

static inline void* Unk_7ad880_Page(Unk_7ad880_Self* self) {
    if (self->field_68 == nullptr)
        return nullptr;
    Unk_7ad880_Self_68_60* owner = self->field_68->field_60;
    if (owner == nullptr)
        return nullptr;
    Unk_239a418_Type* type = owner->vf0();
    if (!Unk_IsKind(type, Unk_23a8358::Unk_GetType()))
        return nullptr;
    return reinterpret_cast<u8*>(owner) - 0x50;
}

static inline s32 Unk_7ad880_Of(void* top) {
    const u32 number = Unk_7a21c0(top);
    for (u64 i = 0; i < 6; ++i) {
        if (number == Unk_23a9318[i].field_0)
            return Unk_23a9318[i].field_c;
    }
    return -1;
}

static inline Unk_239a418_Ref<Unk_23a7aa8> Unk_7ad880_New(Unk_7ad880_Local70_0_8* heap) {
    Unk_23a7aa8* object;
    {
        Unk_2771620_Scope scope(heap);
        object = heap->vf2(0xb8, 8);
        if (object == nullptr)
            heap->vf23();
        new (object) Unk_23a7aa8(reinterpret_cast<Unk_239a418_Allocator*>(heap));
        object->field_8 = heap;
        object->field_10 = object;
        object->field_18 = 0xb8;
        object->field_20 = 8;
    }
    return Unk_239a418_Ref<Unk_23a7aa8>(object);
}

static inline Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_58> Unk_7ad880_Party() {
    return Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_58>(
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(Unk_24ba5a8->field_90).m_ptr->field_58);
}

static inline void Unk_7ad880_Set(Unk_24331b0* data, s32 at, Unk_239a418_Ref<Unk_23a7aa8> object) {
    data->Unk_13931e0(at, *reinterpret_cast<void**>(&object));
}

static inline void Unk_7ad880_Set2(Unk_24331b0* data, s32 at, Unk_239a418_Ref<Unk_23a7aa8> object) {
    data->Unk_13931c0(at, *reinterpret_cast<void**>(&object));
}

static inline void Unk_7ad880_Put(void* object) {
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> root(Unk_24ba5a8->field_90);
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_58> party(root.m_ptr->field_58);
    party.m_ptr->vf5(object);
}

static inline void Unk_7ad880_Tell(s32 at, Unk_23a7aa8* object) {
    if (at == -1)
        return;
    Unk_239a418_Ref<Unk_24331b0> data(Unk_24ba4e0->field_250);
    Unk_7ad880_Set2(data.m_ptr, at, Unk_239a418_Ref<Unk_23a7aa8>(object));
}

// 0x71007ad880
void Unk_7ad880(void* a0) {
    Unk_7ad880_Self* self = static_cast<Unk_7ad880_Self*>(a0);
    Unk_7ad880_S0* page = static_cast<Unk_7ad880_S0*>(Unk_7ad880_Page(self));
    const u32 count = self->field_98;
    Unk_7ad880_Self_68_60_48* state = page->field_98;
    self->field_98 = count + 1;
    if (count == 28) {
        if (self->field_a0 != 0) {
            Unk_239a418_Ref<Unk_23a7aa8> object = Unk_7ad880_New(page->field_8);
            Unk_239a418_Ref<Unk_24331b0> data(Unk_24ba4e0->field_250);
            const s32 at = Unk_7ad880_Of(self->field_88);
            if (at != -1)
                Unk_7ad880_Set(data.m_ptr, at, object);
            Unk_7ad880_Put(object.m_ptr);
            const u32 number = Unk_7a21c0(self->field_88);
            Unk_7a7d00(reinterpret_cast<u64>(page), number, object.m_ptr, true);
            Unk_7a7d00(reinterpret_cast<u64>(page), number, state->field_10->vf10(state->field_1c),
                       true);
            data.m_ptr->Unk_1393200(at);
            Unk_7ae6e0(self);
        } else {
            void* first = state->field_10->vf10(state->field_1c);
            Unk_23a7aa8* second =
                state->field_20 != static_cast<u32>(-1)
                    ? static_cast<Unk_23a7aa8*>(state->field_10->vf10(state->field_20))
                    : nullptr;
            const u32 number = Unk_7a21c0(self->field_88);
            Unk_7a7d00(reinterpret_cast<u64>(page), number, first, true);
            Unk_7a7d00(reinterpret_cast<u64>(page), number, second, true);
            Unk_7ae6e0(self);
            const s32 at = Unk_7ad880_Of(self->field_88);
            Unk_7ad880_Tell(at, second);
            Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_58>(
                Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(Unk_24ba5a8->field_90).m_ptr->field_58)
                .m_ptr->vf7(state->field_20);
            Unk_7ad880_Self_68_60_48* now = Unk_7ad880_Owner(self)->field_48;
            if (now->field_1c <= 5) {
                if (now->field_1c > now->field_20)
                    now->field_1c = std::max<s32>(now->field_1c - 1, 0);
                Unk_7a2ae0_call(static_cast<const Unk_7a2ae0*>(self->field_88),
                                static_cast<u64>(now->field_1c) << 32);
            }
            Unk_e80580(reinterpret_cast<u64>(self->field_88), false, true);
        }
        Unk_7a12a0(self->field_88, false);
        for (u32 i = 0;
             i <
             Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(
                 Unk_239a418_Ref<Unk_24ba5a8_Data_0_90_58>(
                     Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(Unk_24ba5a8->field_90).m_ptr->field_58)
                     .m_ptr));
             ++i)
            Unk_7a3420(self->field_88, i);
        Unk_7ae820(self);
    } else if (count == 59) {
        self->field_98 = 0;
        Unk_7aea00(self, self->field_a0 == 0);
        void* object = state->field_10->vf10(state->field_1c);
        Unk_7a12a0(self->field_88, state->field_2a);
        const u32 kind = Unk_762930_call(static_cast<const Unk_762930*>(object));
        self->field_a4 =
            Unk_12fec50(kind, Unk_762940_call(static_cast<const Unk_762930*>(object)), 0, false);
        self->field_7c = 4;
    }
}
