// Scope: common
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_104e030;
struct Unk_10f79f0;
struct Unk_1253b10_Manager;
struct Unk_2417bd8;
struct Unk_ffa4b0;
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
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other)
        : m_ptr(reinterpret_cast<T*>(other.Unk_Release())) {}
    T* Unk_Release() {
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
void Unk_111a030(void*, void*);
void Unk_672c10(Unk_1253b10_Manager* self, Unk_239a418_Ref<Unk_672c10_Step> step);
inline Unk_239a418_Ref<Unk_239a418_Handle> Unk_1119550_Add(Unk_1253b10_Manager* self,
                                                           Unk_239a418_Ref<Unk_672c10_Step> step) {
    Unk_c386f0_Pair pair(Unk_StepOf(step.m_ptr)->field_70, Unk_StepOf(step.m_ptr)->field_78);
    Unk_c386f0_Pair arg(pair);
    Unk_111a030(self, &arg);
    Unk_239a418_Ref<Unk_239a418_Handle> handle(Unk_StepOf(step.m_ptr)->m_handle);
    Unk_672c10(self, static_cast<Unk_239a418_Ref<Unk_672c10_Step>&&>(step));
    return static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(handle);
}
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2401b80;
struct Unk_24ba560_Data_0_68 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2401b80* vf2(u64, u64);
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
struct Unk_2401b80 {
    Unk_2401b80(void*);
    u64 _0[0x1];
    Unk_24ba560_Data_0_68* field_8;
    Unk_2401b80* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2401b80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2401b80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2401b80, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2401b80, field_20, 0x20);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    Unk_24ba560_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
struct Unk_24ba668_Data_0 {
    u64 _0[0x18];
    void* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_24ba668_Data_0, field_c0, 0xc0);
struct Unk_672c10_Step;
struct Unk_1119550_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_672c10_Step* vf2(u64, u64);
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
struct Unk_672c10_Step {
    u64 _0[0x1];
    Unk_1119550_Arg1* field_8;
    Unk_672c10_Step* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_672c10_Step, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_672c10_Step, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_672c10_Step, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_672c10_Step, field_20, 0x20);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_f9dec0(void*);
bool Unk_14e0550(u64, u32);
void Unk_14e0450(void*, u32, bool);
void Unk_104ffc0(void*);
void Unk_ffa4b0_set(Unk_ffa4b0*, u32, u64);
bool Unk_10f67c0(Unk_2417bd8*);
void Unk_10f79f0_clearField1c8(Unk_10f79f0*);
void Unk_104e030_clearField169(Unk_104e030*);
void Unk_7f4580(void*);
extern void* Unk_27f0358;
extern Unk_24ba668_Data_0* Unk_24ba668;
extern void* Unk_27e1870;
extern void* Unk_24ba598;
void Unk_f9fa50(void*, void*, void*);

void Unk_111bec0(void*, void*);
// 0x7101119550
Unk_239a418_Ref<Unk_239a418_Handle> Unk_1119550(void* a0, void* a1, void* a2) {
    Unk_1119550_Arg1* p1_ = static_cast<Unk_1119550_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_672c10_Step* r1 = p1_->vf2(0x940, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_111bec0(r1, a2);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x940;
    r1->field_20 = 0x10;
    --r0->field_80;
    return Unk_1119550_Add(static_cast<Unk_1253b10_Manager*>(a0),
                           Unk_239a418_Ref<Unk_672c10_Step>(r1));
}
