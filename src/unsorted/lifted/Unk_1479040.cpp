// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_1458470;
struct Unk_1459f50;
struct Unk_17e9010_Result;
struct Unk_239a418;
struct Unk_e807f0;
struct Unk_eb8ea0;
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
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_1479040_Self_78_2b0;
struct Unk_243d7a0 {
    void Unk_146c040();
    u64 _0[0x56];
    Unk_1479040_Self_78_2b0* field_2b0;
    u8 _2b8[0x318];
    u32 field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_243d7a0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_243d7a0, field_5d0, 0x5d0);
struct Unk_1479040_Self_8;
struct Unk_1479040_Self_60;
struct Unk_1479040_Self_80;
struct Unk_1479040_Self {
    u64 _0[0x1];
    Unk_1479040_Self_8* field_8;
    u8 _10[0x50];
    Unk_1479040_Self_60* field_60;
    u8 _68[0x10];
    Unk_243d7a0* field_78;
    Unk_1479040_Self_80* field_80;
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_1479040_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1479040_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1479040_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1479040_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1479040_Self, field_88, 0x88);
struct Unk_1479040_Self_60_60_4f8;
struct Unk_1479040_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_1479040_Self_60_60_4f8* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1479040_Self_60_60, field_4f8, 0x4f8);
struct Unk_1479040_Locala8__0;
struct Unk_1479040_Locala8_ {
    Unk_1479040_Locala8_() {}
    Unk_1479040_Locala8_(const Unk_1479040_Locala8_&);
    Unk_1479040_Locala8__0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1479040_Locala8_, field_0, 0x0);
struct Unk_1479040_Locala8__0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1479040_Self_78_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1479040_Local68_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23a0e68;
struct Unk_1479040_Locala8 {
    Unk_23a0e68* field_0;
    Unk_23a0e68* field_8;
    u8 field_10[0x28];
    u8 field_38;
    u8 _39[0x7];
};
PKMN_OFFSET_ASSERT(Unk_1479040_Locala8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1479040_Locala8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1479040_Locala8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1479040_Locala8, field_38, 0x38);
struct Unk_1479040_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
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
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_1479040_Self_8* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_1479040_Locala8_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1479040_Local68_0;
struct Unk_1479040_Local68 {
    Unk_1479040_Local68_0* field_0;
    u64 field_8;
    u16 field_10;
    bool field_12;
    u8 _13[0x5];
};
PKMN_OFFSET_ASSERT(Unk_1479040_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1479040_Local68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1479040_Local68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1479040_Local68, field_12, 0x12);
struct Unk_1479040_Self_80 {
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
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17(void*, void*);
};
struct Unk_1479040_Self_60 {
    u64 _0[0xc];
    Unk_1479040_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1479040_Self_60, field_60, 0x60);
struct Unk_1479040_Self_60_60_4f8 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_1479040_Self_60_60_4f8, field_b0, 0xb0);
struct Unk_1479040_Locala8__0_60;
struct Unk_1479040_Locala8__0 {
    u64 _0[0xc];
    Unk_1479040_Locala8__0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1479040_Locala8__0, field_60, 0x60);
struct Unk_1479040_Self_78_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_1479040_Local68_0* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_1479040_Self_78_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1479040_Self_78_2b0, field_2e8, 0x2e8);
struct Unk_1479040_Locala8__0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1479040_Locala8__0_60, field_48, 0x48);
struct Unk_1479040_Local68_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1479040_Local68_0, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_147eec0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_243d5a8_78 {
    u64 Unk_1459e50(u32, u16) const;
};
struct Unk_243e198 {
    void Unk_1475b00(bool);
    u64 _0[0xd0];
    u32 field_680;
};
PKMN_OFFSET_ASSERT(Unk_243e198, field_680, 0x680);
struct Unk_147eec0_S0 {
    u64 _0[0xf];
    Unk_243d5a8_78* field_78;
    void* field_80;
    u8 _88[0x8];
    u32 field_90;
    u32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_147eec0_S0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_147eec0_S0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_147eec0_S0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_147eec0_S0, field_94, 0x94);
struct Unk_147eec0_Self_68;
struct Unk_147eec0_Self_80;
struct Unk_147eec0_Self {
    u64 _0[0xd];
    Unk_147eec0_Self_68* field_68;
    u8 _70[0x8];
    Unk_243e198* field_78;
    Unk_147eec0_Self_80* field_80;
    u8 _88[0x18];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_147eec0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_147eec0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_147eec0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_147eec0_Self, field_a0, 0xa0);
struct Unk_147eec0_Self_80_5e0 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_147eec0_Self_80_5e0, field_58, 0x58);
struct Unk_147eec0_Self_68 {
    u64 _0[0xc];
    Unk_147eec0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_147eec0_Self_68, field_60, 0x60);
struct Unk_147eec0_Self_80 {
    u64 _0[0xbc];
    Unk_147eec0_Self_80_5e0* field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_147eec0_Self_80, field_5e0, 0x5e0);
struct Unk_243d5a8 {
    static Unk_239a418_Type* Unk_GetType();
};
extern u32 Unk_2771620;
Unk_1479040_Locala8_ Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_e80580(u64, bool, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
bool Unk_eb8e80(u64);
u32 Unk_eb8ea0_get(const Unk_eb8ea0*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
bool Unk_145a220(void*, void*);
void Unk_1459f50_call(const Unk_1459f50*, void*);
void Unk_1459e80(void*, void*);
void Unk_145a0f0(void*);
void Unk_1458470_set(const Unk_1458470*, u32, u32);
void Unk_147af40(void*);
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

// 0x7101479040
bool Unk_1479040(void* a0) {
    Unk_1479040_Self* self = static_cast<Unk_1479040_Self*>(a0);
    Unk_1479040_Local68 l2;
    Unk_1479040_Locala8 l1;
    u32 v0;
    u32 v1;
    Unk_1479040_Self_60_60* p0;
    Unk_239a418_Type* r0;
    Unk_239a418_Type* p1;
    Unk_239a418_Type* p2;
    Unk_239a418_Type* p3;
    Unk_1479040_Locala8__0_60* p4;
    Unk_1479040_Self_78_2b0* p5;
    Unk_1479040_Local68_0* p6;
    Unk_1479040_Self_8* p7;
    Unk_23a0e68* r1;
    Unk_1479040_Self_8* p8;
    Unk_23a0e68* r2;
    v0 = self->field_88;
    if (v0 == 0) {
        v1 = self->field_78->field_5d0;
        if (v1 == 1) {
            self->field_88 = v1;
            p0 = self->field_60->field_60;
            r0 = p0->vf0();
            p1 = Unk_23f41d0::Unk_GetType();
            p2 = r0;
            for (;;) {
                if (p2 == p1) {
                    break;
                }
                p3 = p2->field_0;
                p2 = p3;
            }
            {
                Unk_1479040_Locala8_ l0 = Unk_e7eb10(p0->field_4f8->field_b0, 0);
                p4 = l0.field_0->field_60;
                if (p4 == nullptr) {
                    goto label0;
                }
                reinterpret_cast<Unk_1479040_Locala8__0_60_48*>(&p4->field_48)->vf2();
            label0:;
                Unk_Release(l0.field_0);
            }
            p5 = self->field_78->field_2b0;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_1479040_Self_78_2b0_48*>(&p5->field_48)->vf2();
            }
            p6 = p5->field_2e8;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_1479040_Local68_0_48*>(&p6->field_48)->vf2();
            }
            reinterpret_cast<Unk_1479040_Self_78_2b0_48*>(&p5->field_48)->vf3();
            l1.field_0 = reinterpret_cast<Unk_23a0e68*>(0xe5086ab8d6f7817d);
            Unk_67d450(reinterpret_cast<Unk_239a418*>(p4), reinterpret_cast<u64*>(&l1),
                       reinterpret_cast<Unk_239a418*>(p6));
            p7 = self->field_8;
            {
                Unk_2771620_Scope s0(p7);
                r1 = p7->vf2(0x80, 8);
                if (r1 == nullptr) {
                    p7->vf23();
                }
                new (r1) Unk_23a0e68(0x20);
                r1->field_8 = p7;
                r1->field_10 = r1;
                r1->field_18 = 0x80;
                r1->field_20 = 8;
            }
            if (r1 != nullptr) {
                reinterpret_cast<Unk_1479040_Locala8_0_48*>(&r1->field_48)->vf2();
            }
            l1.field_0 = reinterpret_cast<Unk_23a0e68*>(0x24de78ef99715afc);
            Unk_67d450(reinterpret_cast<Unk_239a418*>(p4), reinterpret_cast<u64*>(&l1),
                       reinterpret_cast<Unk_239a418*>(r1));
            p8 = self->field_8;
            {
                Unk_2771620_Scope s1(p8);
                r2 = p8->vf2(0x80, 8);
                if (r2 == nullptr) {
                    p8->vf23();
                }
                new (r2) Unk_23a0e68(0x20);
                r2->field_8 = p8;
                r2->field_10 = r2;
                r2->field_18 = 0x80;
                r2->field_20 = 8;
            }
            if (r2 != nullptr) {
                reinterpret_cast<Unk_1479040_Locala8_0_48*>(&r2->field_48)->vf2();
            }
            l1.field_0 = reinterpret_cast<Unk_23a0e68*>(0x24de7bef99716015);
            Unk_67d450(reinterpret_cast<Unk_239a418*>(p4), reinterpret_cast<u64*>(&l1),
                       reinterpret_cast<Unk_239a418*>(r2));
            l2.field_10 = 0x101;
            l2.field_0 = p6;
            l2.field_8 = 0;
            l2.field_12 = false;
            memset(l1.field_10, 0, 0x28);
            l1.field_38 = 1;
            l1.field_0 = r1;
            *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l1) + 0x3a) = 0x10001;
            l1.field_8 = r2;
            self->field_80->vf17(&l2, &l1);
            Unk_e80580(reinterpret_cast<u64>(self->field_80), 1, true);
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_80), false);
            if (r2 != nullptr) {
                reinterpret_cast<Unk_1479040_Locala8_0_48*>(&r2->field_48)->vf3();
            }
            if (r1 != nullptr) {
                reinterpret_cast<Unk_1479040_Locala8_0_48*>(&r1->field_48)->vf3();
            }
            if (p6 != nullptr) {
                reinterpret_cast<Unk_1479040_Local68_0_48*>(&p6->field_48)->vf3();
            }
            if (p4 != nullptr) {
                reinterpret_cast<Unk_1479040_Locala8__0_60_48*>(&p4->field_48)->vf3();
            }
        } else {
            if (v1 != 6) {
                goto label1;
            }
        }
    label2:;
        return false;
    }
    if (v0 != 1 || !Unk_eb8e80(reinterpret_cast<u64>(self->field_80))) {
        goto label2;
    }
    if (Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(self->field_80)) != 0) {
        self->field_78->field_5d0 = 6;
        self->field_78->Unk_146c040();
        Unk_e80580(reinterpret_cast<u64>(self->field_78), 1, true);
        Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_78), false);
        self->field_88 = 0;
        return false;
    }
label1:;
    return true;
}

// 0x710147eec0
bool Unk_147eec0(void* a0) {
    Unk_147eec0_Self* self = static_cast<Unk_147eec0_Self*>(a0);
    Unk_147eec0_Self_80* p0 = self->field_80;
    if (p0->field_5e0->field_58 != 0) {
        u32 v0 = self->field_a0 != 0;
        return v0 != 0;
    }
    Unk_e80580(reinterpret_cast<u64>(p0), 0, true);
    Unk_147eec0_Self_68* p1 = self->field_68;
    Unk_147eec0_S0* p3;
    if (p1 != nullptr) {
        Unk_147eec0_Self_68_60* p2 = p1->field_60;
        if (p2 != nullptr) {
            void* r0 = p2->vf0();
            Unk_239a418_Type* r1 = Unk_243d5a8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<Unk_147eec0_S0*>(reinterpret_cast<u64>(p2) - 0x50);
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    if (Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(self->field_80)) == 0) {
        u64 l0;
        l0 = p3->field_78->Unk_1459e50(p3->field_90, static_cast<u16>(p3->field_94));
        bool r2 = Unk_145a220(p3->field_78, &l0);
        Unk_243d5a8_78* p4 = p3->field_78;
        if (r2) {
            Unk_1459f50_call(reinterpret_cast<const Unk_1459f50*>(p4), &l0);
        } else {
            Unk_1459e80(p4, &l0);
        }
        Unk_145a0f0(p3->field_78);
        self->field_78->Unk_1475b00(true);
        u32 v1 = self->field_78->field_680;
        void* p5 = p3->field_80;
        p3->field_90 = v1;
        p3->field_94 = 0;
        if (p5 != nullptr) {
            Unk_1458470_set(static_cast<const Unk_1458470*>(p5), v1, 0);
        }
        Unk_147af40(p3);
        self->field_a0 = 1;
        return true;
    }
    self->field_a0 = 2;
    return true;
}
