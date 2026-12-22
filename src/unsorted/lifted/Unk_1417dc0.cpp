// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>

struct Unk_1253b10_Manager;
struct Unk_c1b030;
struct Unk_c1bcb0;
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
struct Unk_672c10_Step;
struct Unk_New {
    Unk_672c10_Step* Unk_1418030(void*, void*);
};
struct Unk_1421a90_Arg1;
struct Unk_672c10_Step {
    u64 _0[0x1];
    Unk_1421a90_Arg1* field_8;
    Unk_672c10_Step* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_672c10_Step, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_672c10_Step, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_672c10_Step, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_672c10_Step, field_20, 0x20);
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_1421a90_Arg1 {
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
struct Unk_1428be0_Local30 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1428be0_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1428be0_Local30, field_8, 0x8);
struct Unk_1428be0_Self {
    u64 _0[0xf];
    void* field_78;
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_1428be0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1428be0_Self, field_80, 0x80);
struct Unk_1429710_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_1429710_Self_70* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
struct Unk_1429710_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1429710_Self {
    u64 _0[0xe];
    Unk_1429710_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_1429710_Self, field_70, 0x70);
struct Unk_1429710_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1429710_Self_70, field_48, 0x48);
struct Unk_1429c10_Self {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0x43c];
    void* field_4b8;
};
PKMN_OFFSET_ASSERT(Unk_1429c10_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1429c10_Self, field_4b8, 0x4b8);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_1421d90(void*, void*, void*);
extern u32 Unk_2771620;
bool Unk_1427630(void*);
void Unk_1427580(void*);
void Unk_c44410(u64, u32, u32, u64, u64, u32, bool, bool);
bool Unk_c44310(u64, u32);
extern u64 Unk_24ba638;
bool Unk_c1b2c0(Unk_c1b030*);
void Unk_c1bcb0_call(Unk_c1bcb0*);
bool Unk_c1bce0(u64);
bool Unk_c1bd10(Unk_c1b030*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7101417dc0
Unk_239a418_Ref<Unk_239a418_Handle> Unk_1417dc0(void* a0, void* a1, void* a2) {
    Unk_672c10_Step* r0 = Unk_New().Unk_1418030(a1, a2);
    return Unk_1253b10_Add(static_cast<Unk_1253b10_Manager*>(a0),
                           Unk_239a418_Ref<Unk_672c10_Step>(r0));
}

// 0x7101421a90
Unk_239a418_Ref<Unk_239a418_Handle> Unk_1421a90(void* a0, void* a1, void* a2, void* a3) {
    Unk_1421a90_Arg1* p1_ = static_cast<Unk_1421a90_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_672c10_Step* r1 = p1_->vf2(0x710, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_1421d90(r1, *p2_, a3);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x710;
    r1->field_20 = 0x10;
    --r0->field_80;
    return Unk_1253b10_Add(static_cast<Unk_1253b10_Manager*>(a0),
                           Unk_239a418_Ref<Unk_672c10_Step>(r1));
}

// 0x7101428be0
bool Unk_1428be0(void* a0) {
    Unk_1428be0_Self* self = static_cast<Unk_1428be0_Self*>(a0);
    u32 v0 = self->field_80;
    if (v0 != 2) {
        u32 v1;
        if (v0 == 0) {
            if (Unk_1427630(self->field_78)) {
                return false;
            }
            Unk_1427580(self->field_78);
            v1 = 1;
        } else {
            if (v0 != 1) {
                return false;
            }
            if (Unk_1427630(self->field_78)) {
                return false;
            }
            Unk_1428be0_Local30 l0;
            l0.field_0 = 0;
            l0.field_8 = 0;
            float32x4_t l1;
            l1 = float32x4_t{0.0f, 0.0f, 0.0f, 255.0f};
            Unk_c44410(Unk_24ba638, 0, 0, reinterpret_cast<u64>(&l0), reinterpret_cast<u64>(&l1), 0,
                       false, true);
            v1 = 2;
        }
        self->field_80 = v1;
        return false;
    }
    return Unk_c44310(Unk_24ba638, 0);
}

// 0x7101429710
void Unk_1429710(void* a0) {
    Unk_1429710_Self* self = static_cast<Unk_1429710_Self*>(a0);
    Unk_d0c0_String l0("FadeOut");
    Unk_1429710_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1429710_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    l0.field_0 = nullptr;
    l0.field_8 = 0;
    float32x4_t l1;
    l1 = float32x4_t{0.0f, 0.0f, 0.0f, 255.0f};
    Unk_c44410(Unk_24ba638, 0, 0, reinterpret_cast<u64>(&l0), reinterpret_cast<u64>(&l1), 0, false,
               true);
}

// 0x7101429c10
bool Unk_1429c10(void* a0) {
    Unk_1429c10_Self* self = static_cast<Unk_1429c10_Self*>(a0);
    u32 v0 = self->field_78;
    if (v0 != 2) {
        u32 v1;
        if (v0 == 0) {
            if (!Unk_c1b2c0(static_cast<Unk_c1b030*>(self->field_4b8))) {
                return false;
            }
            Unk_c1bcb0_call(static_cast<Unk_c1bcb0*>(self->field_4b8));
            v1 = 1;
        } else {
            if (v0 != 1) {
                return false;
            }
            if (!Unk_c1bce0(reinterpret_cast<u64>(self->field_4b8))) {
                return false;
            }
            v1 = 2;
        }
        self->field_78 = v1;
        return false;
    }
    return Unk_c1bd10(static_cast<Unk_c1b030*>(self->field_4b8));
}

// 0x710142c990
u64 Unk_142c990() {
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x804);
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
        return v0;
    }
    return v0;
}
