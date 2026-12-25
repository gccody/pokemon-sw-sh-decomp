// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_17e9010_Result;
struct Unk_6d8970_Table;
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
struct Unk_6d7af0_Self_60;
struct Unk_6d7af0_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_6d7af0_Self_60* vf2(u64, u64);
};
struct Unk_6d7af0_Self {
    void* field_0;
    u8 _8[0x8];
    u64 field_10;
    u8 _18[0x48];
    Unk_6d7af0_Self_60* field_60;
    u8 _68[0x8];
    Unk_6d7af0_Self_70* field_70;
    u8 _78[0x38];
    u64 field_b0;
    f32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_6d7af0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6d7af0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6d7af0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_6d7af0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_6d7af0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_6d7af0_Self, field_b8, 0xb8);
struct Unk_6d7af0_Self_60 {
    Unk_6d7af0_Self_60* field_0;
    u64 field_8;
    u64 field_10;
    bool field_18;
};
PKMN_OFFSET_ASSERT(Unk_6d7af0_Self_60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6d7af0_Self_60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6d7af0_Self_60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6d7af0_Self_60, field_18, 0x18);
extern u32 Unk_2771620;
void Unk_6d8860(Unk_6d8970_Table*, u64);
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

// 0x71006d7af0
void* Unk_6d7af0(void* a0, void* a1) {
    Unk_6d7af0_Self* self = static_cast<Unk_6d7af0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u64 v0;
    u64 v1;
    u64 v2;
    u64 v3;
    Unk_6d7af0_Self_60* p0;
    Unk_6d7af0_Self_60* p1;
    Unk_6d7af0_Self_60* p2;
    u64 v4;
    u64 v5;
    u64 v6;
    Unk_6d7af0_Self_60* p3;
    Unk_6d7af0_Self_60* p4;
    Unk_6d7af0_Self_60* p5;
    u64 v7;
    Unk_6d7af0_Self_60* r0;
    u64 v8;
    f32 v9;
    f32 v10;
    f32 v11;
    u64 v12;
    u64 v13;
    u64 v14;
    bool v15;
    u64 v16;
    u64 v17;
    u64 v18;
    Unk_6d7af0_Self_60** p6;
    Unk_6d7af0_Self_60** p7;
    Unk_6d7af0_Self_60* p8;
    u64 v19;
    u64 v20;
    v0 = *p1_;
    v1 = self->field_10;
    if (v1 != 0) {
        v2 = v1 - 1 & v1;
        if ((v1 - 1 & v1) == 0) {
            v3 = v1 - 1 & v0;
            goto label0;
        }
        if (v0 >= v1) {
            v3 = v0 % v1;
        } else {
            v3 = v0;
        }
    label0:;
        p0 = reinterpret_cast<Unk_6d7af0_Self_60*>(static_cast<u64*>(self->field_0)[v3]);
        if (p0 != nullptr) {
            if (v2 != 0) {
                p1 = p0;
                for (;;) {
                    p2 = p1->field_0;
                    if (p2 == nullptr) {
                        v4 = v3;
                        break;
                    }
                    v5 = p2->field_8;
                    if (v5 != v0) {
                        if (v5 >= v1) {
                            v6 = v5 % v1;
                        } else {
                            v6 = v5;
                        }
                        if (v6 != v3) {
                            v4 = v3;
                            break;
                        }
                    }
                    if (p2->field_10 == v0) {
                        p3 = p2;
                    label1:;
                        return &p3->field_18;
                    }
                    p1 = p2;
                }
            } else {
                p4 = p0;
                for (;;) {
                    p5 = p4->field_0;
                    if (p5 == nullptr) {
                        v4 = v3;
                        break;
                    }
                    v7 = p5->field_8;
                    if (v7 != v0 && (v7 & v1 - 1) != v3) {
                        v4 = v3;
                        break;
                    }
                    if (p5->field_10 == v0) {
                        p3 = p5;
                        return &p3->field_18;
                    }
                    p4 = p5;
                }
            }
        } else {
            v4 = v3;
        }
    }
    r0 = self->field_70->vf2(0x20, 8);
    {
        Unk_2771620_Scope s0(self->field_70);
        r0->field_10 = *p1_;
        r0->field_18 = false;
    }
    r0->field_0 = nullptr;
    r0->field_8 = v0;
    v8 = self->field_b0;
    v9 = static_cast<f32>(v8 + 1);
    v10 = self->field_b8;
    v11 = v10 * static_cast<f32>(v1);
    if (!(v11 < v9) && v1 != 0) {
        v12 = v1;
        v13 = v4;
    } else {
        v14 = v1 << 1;
        if (v1 >= 3) {
            v15 = (v1 - 1 & v1) != 0;
        } else {
            v15 = true;
        }
        v16 = static_cast<u64>(__builtin_ceilf(v9 / v10));
        v17 = static_cast<u64>(v15) | v14;
        Unk_6d8860(reinterpret_cast<Unk_6d8970_Table*>(self), v17 < v16 ? v16 : v17);
        v18 = self->field_10;
        if ((v18 - 1 & v18) != 0) {
            if (v0 < v18) {
                v12 = v18;
                v13 = v0;
            } else {
                v12 = v18;
                v13 = v0 % v18;
            }
        } else {
            v12 = v18;
            v13 = v18 - 1 & v0;
        }
    }
    p6 = reinterpret_cast<Unk_6d7af0_Self_60**>(static_cast<u64*>(self->field_0)[v13]);
    if (p6 != nullptr) {
        r0->field_0 = *p6;
        p7 = p6;
    } else {
        r0->field_0 = self->field_60;
        self->field_60 = r0;
        static_cast<u64*>(self->field_0)[v13] = reinterpret_cast<u64>(&self->field_60);
        p8 = r0->field_0;
        if (p8 == nullptr) {
        label2:;
            ++self->field_b0;
            p3 = r0;
            goto label1;
        }
        v19 = p8->field_8;
        if ((v12 - 1 & v12) != 0) {
            if (v19 >= v12) {
                v20 = v19 % v12;
            } else {
                v20 = v19;
            }
        } else {
            v20 = v19 & v12 - 1;
        }
        p7 = &static_cast<Unk_6d7af0_Self_60**>(self->field_0)[v20];
    }
    *p7 = r0;
    goto label2;
}
