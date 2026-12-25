// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <stdlib.h>
#include <types.h>

struct Unk_17e9010_Result;
struct Unk_Table;
struct Unk_c84150;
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
struct Unk_c83e50_Table;
struct Unk_c83e50_Table : flatbuffers::Table {
    u32 field_a() const { return GetField<u32>(10, 0); }
    u64 field_c() const { return GetField<u64>(12, 0); }
    u32 field_e() const { return GetField<u32>(14, 0); }
    u32 field_10() const { return GetField<u32>(16, 0); }
    u8 field_14() const { return GetField<u8>(20, 0); }
    u64 field_16() const { return GetField<u64>(22, 0); }
};
struct Unk_c83e50_Self_10;
struct Unk_23e15a8 {
    void Unk_c83e50(const Unk_Table*);
    u64 _0[0x1];
    u64 field_8;
    Unk_c83e50_Self_10* field_10;
    Unk_c83e50_Self_10* field_18;
    Unk_c83e50_Self_10* field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_23e15a8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23e15a8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23e15a8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23e15a8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23e15a8, field_28, 0x28);
struct Unk_c83e50_Local40 {
    const Unk_c83e50_Table* field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_c83e50_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c83e50_Local40, field_8, 0x8);
template <>
struct std::__1::vector<Unk_c84150, Unk_2771620_Allocator<Unk_c84150>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_c83e50_Self_10 {
    const Unk_c83e50_Table* field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_c83e50_Self_10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c83e50_Self_10, field_8, 0x8);
extern u32 Unk_2771620;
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

// 0x7100c83e50
void Unk_23e15a8::Unk_c83e50(const Unk_Table* a0) {
    Unk_c83e50_Local40 l0;
    u32 v0;
    u64 v1;
    u64 v2;
    u64 v3;
    u64 v4;
    Unk_c83e50_Self_10* p0;
    Unk_c83e50_Self_10* p1;
    u64 v5;
    u32 v6;
    u32 v7;
    u32 v8;
    Unk_c83e50_Self_10* p2;
    Unk_c83e50_Self_10* p3;
    Unk_c83e50_Self_10* p4;
    u32 v9;
    Unk_c83e50_Self_10* p5;
    Unk_c83e50_Self_10* p6;
    u64 v10;
    const Unk_c83e50_Table* p7;
    u64 v11;
    Unk_c83e50_Self_10* p8;
    u32 v12;
    Unk_c83e50_Self_10* p9;
    u32 v13;
    u32 v14;
    u32 v15;
    u32 v16;
    v0 = reinterpret_cast<const Unk_c83e50_Table*>(a0)->field_a();
    switch (v0) {
        case 2: {
            v1 = reinterpret_cast<const Unk_c83e50_Table*>(a0)->field_16();
            v2 = v1;
        label0:;
            v3 = v2;
            break;
        }
        case 1: {
            v4 = reinterpret_cast<const Unk_c83e50_Table*>(a0)->field_c();
            v2 = v4;
            goto label0;
        }
        default: {
            v3 = 0xcbf29ce484222645;
            break;
        }
    }
    if (v3 != 0xcbf29ce484222645) {
        p0 = field_10;
        p1 = field_18;
        if (p0 != p1) {
            v5 = field_8;
            if (v3 != v5) {
                return;
            }
        } else {
            field_8 = v3;
        }
    }
    v6 = reinterpret_cast<const Unk_c83e50_Table*>(a0)->field_a();
    switch (v6) {
        case 2: {
            v7 = reinterpret_cast<const Unk_c83e50_Table*>(a0)->field_14();
            v8 = v7 != 0;
        label1:;
            p2 = field_10;
            p3 = field_18;
            if (p2 != p3 && p2->field_8 != v8) {
                p4 = p2 + 1;
                for (;;) {
                    if (p3 == p4) {
                        v9 = v8;
                    label2:;
                        l0.field_0 = reinterpret_cast<const Unk_c83e50_Table*>(a0);
                        l0.field_8 = v9;
                        p5 = field_18;
                        p6 = field_20;
                        if (p5 != p6) {
                            v10 = field_28;
                            {
                                Unk_2771620_Scope s0(reinterpret_cast<void*>(v10));
                                p7 = l0.field_0;
                                v11 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8);
                                p5->field_0 = p7;
                                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p5) + 0x8) = v11;
                            }
                            p8 = field_18;
                            field_18 = p8 + 1;
                            return;
                        }
                        reinterpret_cast<
                            std::__1::vector<Unk_c84150, Unk_2771620_Allocator<Unk_c84150>>*>(
                            &field_10)
                            ->__push_back_slow_path<const Unk_c84150&>(
                                *reinterpret_cast<Unk_c84150*>(&l0));
                        return;
                    }
                    v12 = p4->field_8;
                    if (v12 == v8) {
                        break;
                    }
                    p4 = p4 + 1;
                }
                p9 = p4;
            } else {
                p9 = p2;
            }
            if (p9 != p3) {
                return;
            }
            v9 = v8;
            break;
        }
        default: {
            v9 = static_cast<u32>(-1);
            break;
        }
        case 1: {
            v13 = reinterpret_cast<const Unk_c83e50_Table*>(a0)->field_10();
            v14 = reinterpret_cast<const Unk_c83e50_Table*>(a0)->field_e();
            switch (v13) {
                case 0: {
                    v15 = v14 + 1;
                label3:;
                    v16 = v15;
                    break;
                }
                default: {
                    v16 = static_cast<u32>(-1);
                    break;
                }
                case 1:
                case 2: {
                    v15 = v14;
                    goto label3;
                }
            }
            if (static_cast<s32>(v16) >= 0) {
                v8 = v16;
                goto label1;
            }
            v9 = v16;
            break;
        }
    }
    goto label2;
}
