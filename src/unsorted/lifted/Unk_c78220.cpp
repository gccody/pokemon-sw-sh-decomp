// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_17e9010_Result;
struct Unk_c7daf0;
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
struct Unk_c78220_Self_340;
struct Unk_c78220_Local60_ {
    Unk_c78220_Local60_() {}
    Unk_c78220_Local60_(const Unk_c78220_Local60_&);
    Unk_c78220_Self_340* field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_c78220_Local60_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c78220_Local60_, field_8, 0x8);
struct Unk_c78220_Self_340_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
template <>
struct std::__1::vector<Unk_c7daf0, Unk_2771620_Allocator<Unk_c7daf0>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_c78220_Self_238;
struct Unk_c78220_Self_458;
struct Unk_c78220_Self_560;
struct Unk_c78220_Self_698;
struct Unk_c78220_Self_8b8;
struct Unk_c78220_Self_b28;
struct Unk_c78220_Self {
    u64 _0[0x36];
    u8 field_1b0;
    u8 _1b1[0x87];
    Unk_c78220_Self_238* field_238;
    u8 _240[0x100];
    Unk_c78220_Self_340* field_340;
    u8 _348[0x88];
    u8 field_3d0;
    u8 _3d1[0x87];
    Unk_c78220_Self_458* field_458;
    u8 _460[0x100];
    Unk_c78220_Self_560* field_560;
    u8 _568[0xa8];
    u8 field_610;
    u8 _611[0x87];
    Unk_c78220_Self_698* field_698;
    u8 _6a0[0x190];
    u8 field_830;
    u8 _831[0x87];
    Unk_c78220_Self_8b8* field_8b8;
    u8 _8c0[0x268];
    Unk_c78220_Self_b28* field_b28;
    Unk_c78220_Self_b28* field_b30;
    Unk_c78220_Self_b28* field_b38;
    u64 field_b40;
};
PKMN_OFFSET_ASSERT(Unk_c78220_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_c78220_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_c78220_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_c78220_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_c78220_Self, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_c78220_Self, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_c78220_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_c78220_Self, field_698, 0x698);
PKMN_OFFSET_ASSERT(Unk_c78220_Self, field_830, 0x830);
PKMN_OFFSET_ASSERT(Unk_c78220_Self, field_8b8, 0x8b8);
PKMN_OFFSET_ASSERT(Unk_c78220_Self, field_b28, 0xb28);
PKMN_OFFSET_ASSERT(Unk_c78220_Self, field_b30, 0xb30);
PKMN_OFFSET_ASSERT(Unk_c78220_Self, field_b38, 0xb38);
PKMN_OFFSET_ASSERT(Unk_c78220_Self, field_b40, 0xb40);
struct Unk_c78220_Local60 {
    Unk_c78220_Self_340* field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_c78220_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c78220_Local60, field_8, 0x8);
struct Unk_c78220_Self_b28 {
    Unk_c78220_Self_340* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_c78220_Self_b28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c78220_Self_b28, field_8, 0x8);
struct Unk_c78220_Self_238 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_c78220_Self_238, field_170, 0x170);
struct Unk_c78220_Self_458 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_c78220_Self_458, field_170, 0x170);
struct Unk_c78220_Self_698 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_c78220_Self_698, field_170, 0x170);
struct Unk_c78220_Self_8b8 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_c78220_Self_8b8, field_170, 0x170);
struct Unk_c78220_Self_340 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c78220_Self_340, field_48, 0x48);
struct Unk_c78220_Self_560 {
    u64 _0[0x44];
    u64 field_220;
    u64 field_228;
};
PKMN_OFFSET_ASSERT(Unk_c78220_Self_560, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_c78220_Self_560, field_228, 0x228);
struct Unk_6527d0_Result {
    u64 _0[0x9];
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_6527d0_Result, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6527d0_Result, field_50, 0x50);
extern u32 Unk_2771620;
Unk_6527d0_Result* Unk_6527d0(void*, u32);
Unk_c78220_Local60_ Unk_c784d0(void*, u32, u32);
u32 Unk_618160(void*);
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

// 0x7100c78220
bool Unk_c78220(void* a0) {
    Unk_c78220_Self* self = static_cast<Unk_c78220_Self*>(a0);
    u8 v0 = self->field_1b0;
    if (v0 != 0) {
        Unk_c78220_Self_238* p0 = self->field_238;
        if (p0 == nullptr || p0->field_170 == 0) {
            return false;
        }
    }
    u8 v1 = self->field_3d0;
    if (v1 != 0) {
        Unk_c78220_Self_458* p1 = self->field_458;
        if (p1 == nullptr || p1->field_170 == 0) {
            return false;
        }
    }
    if (self->field_610 != 0) {
        Unk_c78220_Self_698* p2 = self->field_698;
        if (p2 == nullptr || p2->field_170 == 0) {
            return false;
        }
    }
    if (self->field_830 != 0) {
        Unk_c78220_Self_8b8* p3 = self->field_8b8;
        if (p3 == nullptr || p3->field_170 == 0) {
            return false;
        }
    }
    if ((v0 != 0 && self->field_340 == nullptr) || (v1 != 0 && self->field_560 == nullptr)) {
        return false;
    }
    Unk_c78220_Self_b28* p4 = self->field_b28;
    if (p4 == self->field_b30) {
        Unk_c78220_Self_340* p5 = self->field_340;
        if (p5 != nullptr) {
            Unk_c78220_Local60 l0;
            l0.field_0 = p5;
            l0.field_8 = 0;
            if (p4 < self->field_b38) {
                {
                    Unk_2771620_Scope s0(reinterpret_cast<void*>(self->field_b40));
                    Unk_c78220_Self_340* p6 = l0.field_0;
                    u64 v2 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8);
                    p4->field_0 = p6;
                    p4->field_8 = v2;
                }
                ++self->field_b30;
            } else {
                reinterpret_cast<std::__1::vector<Unk_c7daf0, Unk_2771620_Allocator<Unk_c7daf0>>*>(
                    &self->field_b28)
                    ->__push_back_slow_path<const Unk_c7daf0&>(*reinterpret_cast<Unk_c7daf0*>(&l0));
            }
        } else {
            Unk_c78220_Self_560* p7 = self->field_560;
            if (p7 != nullptr &&
                static_cast<s32>(static_cast<u32>(p7->field_228 - p7->field_220 >> 7)) >= 1) {
                Unk_c78220_Self_560* p8 = p7;
                s32 v3 = 0;
                do {
                    Unk_6527d0_Result* r0 = Unk_6527d0(p8, v3);
                    if (static_cast<s32>(static_cast<u32>(r0->field_50 - r0->field_48 >> 4) *
                                         0xba2e8ba3) >= 1) {
                        s32 v4 = 0;
                        Unk_6527d0_Result* r2;
                        do {
                            Unk_c78220_Local60_ l1 = Unk_c784d0(self->field_560, v3, v4);
                            Unk_c78220_Self_340* p9 = l1.field_0;
                            if (p9 != nullptr) {
                                reinterpret_cast<Unk_c78220_Self_340_48*>(&p9->field_48)->vf3();
                                l1.field_0 = nullptr;
                            }
                            u32 r1 = Unk_618160(p9);
                            l1.field_0 = p9;
                            l1.field_8 = r1;
                            Unk_c78220_Self_b28* p10 = self->field_b30;
                            if (p10 < self->field_b38) {
                                {
                                    Unk_2771620_Scope s1(reinterpret_cast<void*>(self->field_b40));
                                    Unk_c78220_Self_340* p11 = l1.field_0;
                                    u64 v5 =
                                        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x8);
                                    p10->field_0 = p11;
                                    p10->field_8 = v5;
                                }
                                ++self->field_b30;
                            } else {
                                reinterpret_cast<std::__1::vector<
                                    Unk_c7daf0, Unk_2771620_Allocator<Unk_c7daf0>>*>(
                                    &self->field_b28)
                                    ->__push_back_slow_path<const Unk_c7daf0&>(
                                        *reinterpret_cast<Unk_c7daf0*>(&l1));
                            }
                            s32 v6 = v4 + 1;
                            r2 = Unk_6527d0(self->field_560, v3);
                            v4 = v6;
                        } while (v4 < static_cast<s32>(
                                          static_cast<u32>(r2->field_50 - r2->field_48 >> 4) *
                                          0xba2e8ba3));
                    }
                    s32 v7 = v3 + 1;
                    Unk_c78220_Self_560* p12 = self->field_560;
                    p8 = p12;
                    v3 = v7;
                } while (v3 <
                         static_cast<s32>(static_cast<u32>(p8->field_228 - p8->field_220 >> 7)));
                return true;
            }
        }
    }
    return true;
}
