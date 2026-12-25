// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_17e9010_Result;
#include "unsorted/Unk_23f4660.h"
struct Unk_5ac520;
struct Unk_5be420_Item;
struct Unk_5be420_Object;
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
template <typename, typename>
struct unique_ptr;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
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
template <>
struct std::__1::vector<Unk_5be420_Item, Unk_2771620_Allocator<Unk_5be420_Item>> {
    template <class... T0>
    void __emplace_back_slow_path(T0&&...);
};
struct Unk_5bdf00_Arg1 {
    void* field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_5bdf00_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5bdf00_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5bdf00_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5bdf00_Arg1, field_18, 0x18);
struct Unk_5bdf00_Self_68 {
    void* field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    f32 field_20;
    u8 _24[0x4];
};
PKMN_OFFSET_ASSERT(Unk_5bdf00_Self_68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5bdf00_Self_68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5bdf00_Self_68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5bdf00_Self_68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5bdf00_Self_68, field_20, 0x20);
struct Unk_5bdf00_Self {
    u64 _0[0xc];
    u8 field_60[0x8];
    Unk_5bdf00_Self_68* field_68;
    Unk_5bdf00_Self_68* field_70;
    u64 field_78;
    u8 _80[0x10];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_5bdf00_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5bdf00_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_5bdf00_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_5bdf00_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_5bdf00_Self, field_90, 0x90);
extern u32 Unk_2771620;
void Unk_5ac310(Unk_5ac520*, Unk_5ac520*);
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

// 0x71005bdf00
void Unk_5bdf00(void* a0, void* a1, f32 a2) {
    Unk_5bdf00_Self* self = static_cast<Unk_5bdf00_Self*>(a0);
    Unk_5bdf00_Arg1* p1_ = static_cast<Unk_5bdf00_Arg1*>(a1);
    f32 l0;
    l0 = a2;
    Unk_5bdf00_Self_68* p0 = self->field_68;
    Unk_5bdf00_Self_68* p1 = self->field_70;
    void* p2 = p1_->field_0;
    if (p0 < p1) {
        {
            Unk_2771620_Scope s0(reinterpret_cast<void*>(self->field_78));
            void* p3 = p1_->field_0;
            u64 v0 = p1_->field_8;
            p1_->field_0 = nullptr;
            u64 v1 = p1_->field_10;
            u64 v2 = p1_->field_18;
            p0->field_20 = a2;
            p0->field_0 = p3;
            p0->field_8 = v0;
            p0->field_10 = v1;
            p0->field_18 = v2;
        }
        ++self->field_68;
    } else {
        reinterpret_cast<
            std::__1::vector<Unk_5be420_Item, Unk_2771620_Allocator<Unk_5be420_Item>>*>(
            self->field_60)
            ->__emplace_back_slow_path<std::__1::unique_ptr<Unk_5be420_Object, Unk_23f4660_Deleter>,
                                       u32&>(
                static_cast<std::__1::unique_ptr<Unk_5be420_Object, Unk_23f4660_Deleter>&&>(
                    *reinterpret_cast<
                        std::__1::unique_ptr<Unk_5be420_Object, Unk_23f4660_Deleter>*>(p1_)),
                *reinterpret_cast<u32*>(&l0));
    }
    Unk_5ac310(reinterpret_cast<Unk_5ac520*>(self), static_cast<Unk_5ac520*>(p2));
    if (self->field_90 != nullptr) {
        return;
    }
    self->field_90 = p2;
}
