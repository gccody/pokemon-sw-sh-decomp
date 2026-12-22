// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8e1ef0_Manager;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_23f4e40;
struct Unk_New {
    Unk_23f4e40* Unk_da1560(void*);
};
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_23f4e40 {
    Unk_23f4e40() {}
    Unk_23f4e40(const Unk_23f4e40&);
};
struct Unk_239a418_Handle {
    Unk_239a418_Handle() {}
    Unk_239a418_Handle(const Unk_239a418_Handle&);
};
struct Unk_d9f490_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_d9f490_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d9f490_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d9f490_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d9f490_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d9f490_Localc0, field_20, 0x20);
struct Unk_d9f490_Self_198 {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32(void*);
};
struct Unk_d9f490_Self_1a0 {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32(void*);
};
struct Unk_d9f490_Self_1a8 {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32(void*);
};
struct Unk_d9f490_Self_1b0 {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32(void*);
};
struct Unk_d9f490_Self_1b8 {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32(void*);
};
struct Unk_d9f490_Self_1c0 {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual u64 vf32(void*);
};
struct Unk_d9f490_Self {
    u64 _0[0x33];
    Unk_d9f490_Self_198* field_198;
    Unk_d9f490_Self_1a0* field_1a0;
    Unk_d9f490_Self_1a8* field_1a8;
    Unk_d9f490_Self_1b0* field_1b0;
    Unk_d9f490_Self_1b8* field_1b8;
    Unk_d9f490_Self_1c0* field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_d9f490_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_d9f490_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_d9f490_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_d9f490_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_d9f490_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_d9f490_Self, field_1c0, 0x1c0);
extern Unk_24ba560_Data_0* Unk_24ba560;
void Unk_c52780(void*, void*);
void Unk_da18e0(void*, void*) __attribute__((visibility("hidden")));
void Unk_da2870_update() __attribute__((visibility("hidden")));
void Unk_da2880_update() __attribute__((visibility("hidden")));
void Unk_da2890_update() __attribute__((visibility("hidden")));

// 0x7100d9cd80
Unk_239a418_Ref<Unk_239a418_Handle> Unk_d9cd80(void* a0) {
    Unk_23f4e40* r0 = Unk_New().Unk_da1560(Unk_24ba560->field_68);
    return Unk_e9db40_Get_Add(static_cast<Unk_8e1ef0_Manager*>(a0),
                              Unk_239a418_Ref<Unk_23f4e40>(r0));
}

// 0x7100d9f490
u64 Unk_d9f490(void* a0) {
    Unk_d9f490_Self* self = static_cast<Unk_d9f490_Self*>(a0);
    Unk_d9f490_Self_198* p0 = self->field_198;
    if (p0 == nullptr) {
        return 0;
    }
    Unk_d9f490_Localc0 l0;
    void* p1 = l0.field_20;
    Unk_c52780(p0, &l0);
    Unk_d9f490_Self_198* p2 = self->field_198;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_da18e0));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_da2870_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_da2880_update));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_da2890_update));
    p2->vf32(&l0);
    u64 v0 = l0.field_8;
    if (v0 != 0) {
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p1);
    }
    Unk_d9f490_Self_1a0* p3 = self->field_1a0;
    if (p3 == nullptr) {
        return 0;
    }
    Unk_c52780(p3, &l0);
    Unk_d9f490_Self_1a0* p4 = self->field_1a0;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_da18e0));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_da2870_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_da2880_update));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_da2890_update));
    p4->vf32(&l0);
    u64 v1 = l0.field_8;
    if (v1 != 0) {
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p1);
    }
    Unk_d9f490_Self_1a8* p5 = self->field_1a8;
    if (p5 == nullptr) {
        return 0;
    }
    Unk_c52780(p5, &l0);
    Unk_d9f490_Self_1a8* p6 = self->field_1a8;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_da18e0));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_da2870_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_da2880_update));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_da2890_update));
    p6->vf32(&l0);
    u64 v2 = l0.field_8;
    if (v2 != 0) {
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p1);
    }
    Unk_d9f490_Self_1b0* p7 = self->field_1b0;
    if (p7 == nullptr) {
        return 0;
    }
    Unk_c52780(p7, &l0);
    Unk_d9f490_Self_1b0* p8 = self->field_1b0;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_da18e0));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_da2870_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_da2880_update));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_da2890_update));
    p8->vf32(&l0);
    u64 v3 = l0.field_8;
    if (v3 != 0) {
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(p1);
    }
    Unk_d9f490_Self_1b8* p9 = self->field_1b8;
    if (p9 == nullptr) {
        return 0;
    }
    Unk_c52780(p9, &l0);
    Unk_d9f490_Self_1b8* p10 = self->field_1b8;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_da18e0));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_da2870_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_da2880_update));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_da2890_update));
    p10->vf32(&l0);
    u64 v4 = l0.field_8;
    if (v4 != 0) {
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v4)(p1);
    }
    Unk_d9f490_Self_1c0* p11 = self->field_1c0;
    if (p11 == nullptr) {
        return 0;
    }
    Unk_c52780(p11, &l0);
    Unk_d9f490_Self_1c0* p12 = self->field_1c0;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_da18e0));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_da2870_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_da2880_update));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_da2890_update));
    u64 r0 = p12->vf32(&l0);
    u64 v5 = l0.field_8;
    if (v5 != 0) {
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        return reinterpret_cast<u64 (*)(void*)>(v5)(p1);
    }
    return r0;
}
