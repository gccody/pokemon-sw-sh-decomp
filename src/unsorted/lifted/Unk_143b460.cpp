// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_1253b10_Manager;
struct Unk_239a418_Allocator;
struct Unk_23f4660;
struct Unk_23f4760;
struct Unk_5cfaf0_Name;
struct Unk_672c10_Step;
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
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
struct Unk_239a418;
struct Unk_239a418_Handle;
struct Unk_239a418_StepRefs {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<Unk_239a418_Handle> vf2();
    u8 _8[0x50];
    Unk_239a418_Ref<Unk_239a418_Handle> m_handle;
    u8 _60[0x10];
    Unk_239a418_Ref<Unk_239a418> field_70;
    Unk_239a418_Ref<Unk_239a418> field_78;
};
inline Unk_239a418_StepRefs* Unk_StepOf(void* step) {
    return static_cast<Unk_239a418_StepRefs*>(step);
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_1253b10_Manager;
struct Unk_672c10_Step;
struct Unk_c386f0_Pair {
    Unk_c386f0_Pair(Unk_239a418_Ref<Unk_239a418> first, Unk_239a418_Ref<Unk_239a418> second)
        : field_0(first.m_ptr), field_8(second.m_ptr) {}
    Unk_c386f0_Pair(const Unk_c386f0_Pair& other)
        : field_0(other.field_0), field_8(other.field_8) {}
    Unk_239a418* field_0;
    Unk_239a418* field_8;
};
void Unk_c386f0(Unk_1253b10_Manager* self, Unk_c386f0_Pair pair);
void Unk_672c10(Unk_1253b10_Manager* self, Unk_239a418_Ref<Unk_672c10_Step> step);
inline void Unk_1253b10_Add_Link(Unk_1253b10_Manager* self, Unk_672c10_Step* step) {
    Unk_c386f0_Pair pair(Unk_StepOf(step)->field_70, Unk_StepOf(step)->field_78);
    Unk_c386f0(self, pair);
}
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_1253b10_Add(Unk_1253b10_Manager* self,
                                                           Unk_239a418_Ref<Unk_672c10_Step> step) {
    Unk_1253b10_Add_Link(self, step.m_ptr);
    Unk_239a418_Ref<Unk_239a418_Handle> handle(Unk_StepOf(step.m_ptr)->vf2());
    Unk_672c10(self, static_cast<Unk_239a418_Ref<Unk_672c10_Step>&&>(step));
    return static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(handle);
}
struct Unk_143b460_Self_70;
struct Unk_143b460_Local40_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_143b460_Self_70* field_0;
    u8 _8[0x10];
    Unk_143b460_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_143b460_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_143b460_Self {
    u64 _0[0xe];
    Unk_143b460_Self_70* field_70;
    void* field_78;
    void* field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_143b460_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_143b460_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_143b460_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_143b460_Self, field_88, 0x88);
struct Unk_5cfad0_Literal {
    Unk_d0c0_String Unk_5cfad0() const;
};
struct Unk_143b460_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_143b460_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_143b460_Self_70, field_48, 0x48);
struct Unk_143b460_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_143b460_Local40_18, field_48, 0x48);
struct Unk_143c9a0_Self {
    u32 _0[0x175];
    u8 field_5d4;
    bool field_5d5;
    u8 _5d6[0x12];
    u64 field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_143c9a0_Self, field_5d4, 0x5d4);
PKMN_OFFSET_ASSERT(Unk_143c9a0_Self, field_5d5, 0x5d5);
PKMN_OFFSET_ASSERT(Unk_143c9a0_Self, field_5e8, 0x5e8);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_243bcf0;
struct Unk_143f3a0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_243bcf0* vf2(u64, u64);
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
struct Unk_243bcf0 {
    Unk_243bcf0(void*);
    u64 _0[0x1];
    Unk_143f3a0_Arg1* field_8;
    Unk_243bcf0* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_243bcf0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_243bcf0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_243bcf0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_243bcf0, field_20, 0x20);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
struct Unk_1442c50_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1442c50_Self, field_100, 0x100);
struct Unk_1442c50_S0 {
    u64 _0[0x8];
};
struct Unk_1442c50_S1 {
    u64 _0[0x8];
};
struct Unk_1442c50_S2 {
    u64 _0[0x8];
};
struct Unk_1442c50_S3 {
    u64 _0[0x8];
};
