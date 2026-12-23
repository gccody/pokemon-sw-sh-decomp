// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_13a11f0;
struct Unk_17e9010_Result;
struct Unk_240b460;
struct Unk_a77150;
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
struct Unk_1061a40_Return {
    u64 field_0;
    u64 field_8;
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
struct Unk_a86ad0_Self_8;
struct Unk_a86ad0_Self_68;
struct Unk_a86ad0_Self_80;
struct Unk_13a10f0;
struct Unk_a86ad0_Self {
    u64 _0[0x1];
    Unk_a86ad0_Self_8* field_8;
    u8 _10[0x58];
    Unk_a86ad0_Self_68* field_68;
    u8 _70[0x8];
    u64 field_78;
    Unk_a86ad0_Self_80* field_80;
    Unk_13a10f0* field_88;
    Unk_a86ad0_Self_8* field_90;
    u64 field_98;
    u64 field_a0;
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_a86ad0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a86ad0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_a86ad0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_a86ad0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_a86ad0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_a86ad0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_a86ad0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_a86ad0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_a86ad0_Self, field_a8, 0xa8);
struct Unk_a86ad0_Local48_0;
struct Unk_a86ad0_Local48 {
    Unk_a86ad0_Local48() {}
    Unk_a86ad0_Local48(const Unk_a86ad0_Local48&);
    Unk_a86ad0_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_a86ad0_Local48, field_0, 0x0);
struct Unk_24ba4e0_Data_0_288_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a86ad0_Self_80_5d0_60 {
    virtual void vf0();
    virtual void vf1(u32);
};
struct Unk_a86ad0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_13a10f0 {
    Unk_13a10f0(u32);
    ~Unk_13a10f0();
    void Unk_13a1150();
};
struct Unk_a86ad0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_a86ad0_Local48_0_10;
struct Unk_a86ad0_Local48_0 {
    u64 _0[0x2];
    Unk_a86ad0_Local48_0_10* field_10;
    u8 _18[0x10];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_a86ad0_Local48_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a86ad0_Local48_0, field_28, 0x28);
struct Unk_24ba4e0_Data_0_288;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x51];
    Unk_24ba4e0_Data_0_288* field_288;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_288, 0x288);
struct Unk_a86ad0_Self_68 {
    u64 _0[0xc];
    Unk_a86ad0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_a86ad0_Self_68, field_60, 0x60);
struct Unk_24ba4e0_Data_0_288 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_288, field_48, 0x48);
struct Unk_a86ad0_Self_80_5d0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_a86ad0_Self_80_5d0, field_60, 0x60);
struct Unk_a86ad0_Self_80 {
    u64 _0[0xba];
    Unk_a86ad0_Self_80_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_a86ad0_Self_80, field_5d0, 0x5d0);
struct Unk_a86ad0_Local48_0_10 {
    u64 _0[0xc];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a86ad0_Local48_0_10, field_60, 0x60);
struct Unk_23c63c8 {
    static Unk_239a418_Type* Unk_GetType();
};
extern u32 Unk_2771620;
void Unk_a86df0(void*);
bool Unk_13a11f0_check(const Unk_13a11f0*);
void Unk_eb8a30(void*, u32);
void Unk_a87030(void*, u32, u32, bool);
bool Unk_eb8c60(u64);
bool Unk_eb8e80(u64);
u32 Unk_aa4420(u64, u32);
u32 Unk_eb8ea0_get(const Unk_eb8ea0*);
Unk_a86ad0_Local48 Unk_1052c20(Unk_240b460*);
Unk_1061a40_Return Unk_1061a40(u64, u64);
bool Unk_105c390(u64);
void Unk_1345d20(u64, void*, u8, u32);
void Unk_a77150_setField64(Unk_a77150*, u32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern void* Unk_27f0358;
extern u64 Unk_27d1048;
extern u64 Unk_24ba668;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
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

// 0x7100a86ad0
bool Unk_a86ad0(void* a0) {
    Unk_a86ad0_Self* self = static_cast<Unk_a86ad0_Self*>(a0);
    u32 v0;
    bool v1;
    u32 v2;
    bool v3;
    Unk_13a10f0* p0;
    Unk_a86ad0_Self_8* p1;
    void* r0;
    Unk_13a10f0* r1;
    Unk_13a10f0* p2;
    Unk_a86ad0_Self_8** p3;
    Unk_13a10f0* p4;
    Unk_13a10f0* p5;
    u64 v4;
    u32 r2;
    Unk_a86ad0_Local48_0* p6;
    Unk_1061a40_Return r3;
    bool r4;
    Unk_24ba4e0_Data_0_288* p7;
    u32 v5;
    Unk_a86ad0_Self_68* p8;
    Unk_a86ad0_Self_68_60* p9;
    void* r5;
    bool v6;
    void* p10;
    v0 = self->field_a8;
    switch (v0) {
        case 0: {
            Unk_a86df0(self);
            v1 = true;
            v2 = 0x28;
        label0:;
            if (v2 != 0x28 || !v1) {
                v3 = false;
                break;
            }
            ++self->field_a8;
            v3 = false;
            break;
        }
        case 4: {
            p0 = self->field_88;
            if (p0 == nullptr) {
                p1 = self->field_8;
                r0 = p1->vf2(0xc, 4);
                {
                    Unk_2771620_Scope s0(p1);
                    r1 = new (r0) Unk_13a10f0(1);
                }
                p2 = self->field_88;
                self->field_88 = r1;
                if (p2 != nullptr) {
                    p2->~Unk_13a10f0();
                    self->field_90->vf3(p2, self->field_98, self->field_a0);
                    p3 = &self->field_90;
                } else {
                    p3 = &self->field_90;
                }
                p4 = self->field_88;
                *p3 = p1;
                *&self->field_98 = 0xc;
                *&self->field_a0 = 4;
                p5 = p4;
            } else {
                p5 = p0;
            }
            p5->Unk_13a1150();
            if (Unk_13a11f0_check(reinterpret_cast<const Unk_13a11f0*>(self->field_88))) {
                reinterpret_cast<Unk_a86ad0_Self_80_5d0_60*>(&self->field_80->field_5d0->field_60)
                    ->vf1(0);
                Unk_eb8a30(self->field_80, 1);
                v1 = true;
                v2 = 0x28;
                if (v2 != 0x28 || !v1) {
                    v3 = false;
                    break;
                }
                ++self->field_a8;
                v3 = false;
                break;
            }
            v3 = false;
            break;
        }
        case 2: {
            Unk_a87030(self, 0x29, 0, false);
            reinterpret_cast<Unk_a86ad0_Self_80_5d0_60*>(&self->field_80->field_5d0->field_60)
                ->vf1(1);
            v1 = true;
            v2 = 0x28;
            if (v2 != 0x28 || !v1) {
                v3 = false;
                break;
            }
            ++self->field_a8;
            v3 = false;
            break;
        }
        case 3: {
            v1 = Unk_eb8c60(reinterpret_cast<u64>(self->field_80));
            v2 = 0x28;
            if (v2 != 0x28 || !v1) {
                v3 = false;
                break;
            }
            ++self->field_a8;
            v3 = false;
            break;
        }
        case 1: {
            if (Unk_eb8e80(reinterpret_cast<u64>(self->field_80))) {
                v4 = self->field_78;
                r2 = Unk_aa4420(
                    v4, Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(self->field_80)));
                if (r2 == 0x27) {
                    Unk_a86ad0_Local48 l0 = Unk_1052c20(static_cast<Unk_240b460*>(Unk_27f0358));
                    p6 = l0.field_0;
                    if (p6 != nullptr) {
                        r3 = Unk_1061a40(Unk_27d1048, p6->field_28);
                        if ((r3.field_0 | r3.field_8) != 0) {
                            r4 = Unk_105c390(Unk_24ba668);
                            p7 = Unk_24ba4e0->field_288;
                            v5 = r4;
                            if (p7 != nullptr) {
                                reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p7->field_48)->vf2();
                            }
                            Unk_1345d20(reinterpret_cast<u64>(p7), l0.field_0->field_10->field_60,
                                        2, v5);
                            if (p7 != nullptr) {
                                reinterpret_cast<Unk_24ba4e0_Data_0_288_48*>(&p7->field_48)->vf3();
                                v1 = true;
                                v2 = 0x28;
                            } else {
                                v1 = true;
                                v2 = 0x28;
                            }
                        } else {
                            v1 = true;
                            v2 = 0x28;
                        }
                    } else {
                        v1 = true;
                        v2 = 0x28;
                    }
                } else {
                    v1 = true;
                    v2 = r2;
                }
                goto label0;
            }
            v3 = false;
            break;
        }
        case 5: {
            if (Unk_eb8e80(reinterpret_cast<u64>(self->field_80))) {
                p8 = self->field_68;
                if (p8 != nullptr) {
                    p9 = p8->field_60;
                    if (p9 != nullptr) {
                        r5 = p9->vf0();
                        v6 = Unk_IsKind(static_cast<Unk_239a418_Type*>(r5),
                                        Unk_23c63c8::Unk_GetType());
                    } else {
                        v6 = false;
                    }
                } else {
                    v6 = false;
                }
                if (!v6) {
                    p10 = nullptr;
                } else {
                    p10 = reinterpret_cast<void*>(reinterpret_cast<u64>(p9) - 0x50);
                }
                Unk_a77150_setField64(static_cast<Unk_a77150*>(p10), 4);
                v3 = true;
                break;
            }
            v3 = false;
            break;
        }
        default: {
            v3 = false;
            break;
        }
    }
    return v3;
}
