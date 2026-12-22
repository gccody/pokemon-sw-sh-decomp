// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_23f4e40;
struct Unk_8e1ef0_Manager;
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
struct Unk_8e1ef0_Manager;
struct Unk_23f4e40;
struct Unk_c38350_Pair {
    Unk_c38350_Pair(Unk_239a418_Ref<Unk_239a418> first, Unk_239a418_Ref<Unk_239a418> second)
        : field_0(first.m_ptr), field_8(second.m_ptr) {}
    Unk_c38350_Pair(const Unk_c38350_Pair& other)
        : field_0(other.field_0), field_8(other.field_8) {}
    Unk_239a418* field_0;
    Unk_239a418* field_8;
};
void Unk_c38350(Unk_8e1ef0_Manager* self, Unk_c38350_Pair pair);
void Unk_e9db40(Unk_8e1ef0_Manager* self, Unk_239a418_Ref<Unk_23f4e40> step);
inline void Unk_e9db40_Get_Add_Link(Unk_8e1ef0_Manager* self, Unk_23f4e40* step) {
    Unk_c38350_Pair pair(Unk_StepOf(step)->field_70, Unk_StepOf(step)->field_78);
    Unk_c38350(self, pair);
}
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_e9db40_Get_Add(Unk_8e1ef0_Manager* self,
                                                              Unk_239a418_Ref<Unk_23f4e40> step) {
    Unk_e9db40_Get_Add_Link(self, step.m_ptr);
    Unk_239a418_Ref<Unk_239a418_Handle> handle(Unk_StepOf(step.m_ptr)->vf2());
    Unk_e9db40(self, static_cast<Unk_239a418_Ref<Unk_23f4e40>&&>(step));
    return static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(handle);
}
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2437578;
struct Unk_24ba560_Data_0_68 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2437578* vf2(u64, u64);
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
struct Unk_2437578 {
    Unk_2437578(void*);
    u64 _0[0x1];
    Unk_24ba560_Data_0_68* field_8;
    Unk_2437578* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2437578, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2437578, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2437578, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2437578, field_20, 0x20);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    Unk_24ba560_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
struct Unk_1402340_Local18_0;
struct Unk_1402340_Local18 {
    Unk_1402340_Local18() {}
    Unk_1402340_Local18(const Unk_1402340_Local18&);
    Unk_1402340_Local18_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1402340_Local18, field_0, 0x0);
struct Unk_1402340_Local18_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1402340_Local18_0 {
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
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1402340_Local18_0, field_48, 0x48);
struct Unk_1402340_Self {
    u64 _0[0x12];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_1402340_Self, field_90, 0x90);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_24ba560_Data_0* Unk_24ba560;
extern u32 Unk_2771620;
Unk_1402340_Local18 Unk_13fc060(void*);

// 0x71014017f0
Unk_239a418_Ref<Unk_239a418_Handle> Unk_14017f0(void* a0, void* a1) {
    void** p1_ = static_cast<void**>(a1);
    Unk_24ba560_Data_0_68* p0 = Unk_24ba560->field_68;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_2437578* r1 = p0->vf2(0xa0, 8);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_2437578(*p1_);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0xa0;
    r1->field_20 = 8;
    --r0->field_80;
    return Unk_e9db40_Get_Add(static_cast<Unk_8e1ef0_Manager*>(a0),
                              Unk_239a418_Ref<Unk_23f4e40>(reinterpret_cast<Unk_23f4e40*>(r1)));
}

// 0x7101402340
Unk_1402340_Local18_0* Unk_1402340(void* a0) {
    Unk_1402340_Self* self = static_cast<Unk_1402340_Self*>(a0);
    Unk_1402340_Local18 l0;
    new (&l0) Unk_1402340_Local18(Unk_13fc060(self->field_90));
    Unk_1402340_Local18_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1402340_Local18_0_48*>(&p0->field_48)->vf3();
        new (&l0) Unk_1402340_Local18(Unk_13fc060(self->field_90));
        l0.field_0->vf15();
        Unk_1402340_Local18_0* p1 = l0.field_0;
        if (p1 != nullptr) {
            u64 r0 = reinterpret_cast<Unk_1402340_Local18_0_48*>(&p1->field_48)->vf3();
            l0.field_0 = nullptr;
            return reinterpret_cast<Unk_1402340_Local18_0*>(r0);
        }
        return p1;
    }
    return p0;
}
