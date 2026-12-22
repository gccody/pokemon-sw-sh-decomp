// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_23a8158;
struct Unk_23c4ef0_Poke;
struct Unk_27771c8;
struct Unk_5cfaf0_Name;
struct Unk_987930;
struct Unk_987950;
struct Unk_987950_arg1;
struct Unk_987960;
struct Unk_987960_arg1;
struct Unk_b33500_Self;
struct Unk_ede190;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_59bee0_Tag;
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
struct Unk_968660_Arg1_18;
struct Unk_968660_Arg1_30;
struct Unk_968660_Arg1_38;
struct Unk_968660_Arg1_90;
struct Unk_968660_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    Unk_968660_Arg1_18* field_18;
    u8 _20[0x10];
    Unk_968660_Arg1_30* field_30;
    Unk_968660_Arg1_38* field_38;
    u8 _40[0x30];
    u8 field_70[0x20];
    Unk_968660_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_968660_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_968660_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_968660_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_968660_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_968660_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_968660_Arg1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_968660_Arg1, field_90, 0x90);
struct Unk_968660_Arg1_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_968660_Arg1_30_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_968660_Arg1_30_18;
struct Unk_968660_Arg1_30 {
    Unk_968660_Arg1_30* field_0;
    u8 _8[0x10];
    Unk_968660_Arg1_30_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_968660_Arg1_30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_968660_Arg1_30, field_18, 0x18);
struct Unk_968660_Arg1_38 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_968660_Arg1_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_968660_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_968660_Self {
    Unk_968660_Self_0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_968660_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_968660_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_968660_Self, field_10, 0x10);
struct Unk_968660_Arg1_30_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_968660_Arg1_30_18, field_48, 0x48);
struct Unk_23c1598 {
    virtual ~Unk_23c1598();
    Unk_23c1598() {}
};
struct Unk_986bc0_Result_c0;
struct Unk_23d19d8 {
    u64 _0[0x18];
    Unk_986bc0_Result_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_23d19d8, field_c0, 0xc0);
struct Unk_23d1af8 {
    u64 _0[0x18];
    u64 field_c0;
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_23d1af8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23d1af8, field_c8, 0xc8);
struct Unk_986bc0_Result_c0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_986bc0_Result_c0, field_78, 0x78);
struct Unk_b85840_Result {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_b85840_Result, field_78, 0x78);
struct Unk_981f30_S0 {
    u64 _0[0x1];
};
struct Unk_981f30_S1 {
    u64 _0[0x1];
};
struct Unk_9825b0_Self {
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
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50();
    u8 _8[0x4b8];
    u32 field_4c0;
    u8 _4c4[0x1c];
    u32 field_4e0;
    u8 _4e4[0x10];
    u32 field_4f4;
    u8 _4f8[0x58];
    u64 field_550;
};
PKMN_OFFSET_ASSERT(Unk_9825b0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_9825b0_Self, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_9825b0_Self, field_4f4, 0x4f4);
PKMN_OFFSET_ASSERT(Unk_9825b0_Self, field_550, 0x550);
struct Unk_9825b0_Local38 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_9825b0_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9825b0_Local38, field_4, 0x4);
struct Unk_9825b0_Local30_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9825b0_Local30_0;
struct Unk_9825b0_Local30 {
    Unk_9825b0_Local30() {}
    Unk_9825b0_Local30(const Unk_9825b0_Local30&);
    Unk_9825b0_Local30_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_9825b0_Local30, field_0, 0x0);
struct Unk_9825b0_Local30_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9825b0_Local30_0, field_48, 0x48);
struct Unk_239a418 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_54, 0x54);
struct Unk_9846c0_Self_3b0_528_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9846c0_Self_3b0;
struct Unk_9846c0_Self {
    u64 _0[0x76];
    Unk_9846c0_Self_3b0* field_3b0;
    u8 _3b8[0x150];
    Unk_239a418* field_508;
};
PKMN_OFFSET_ASSERT(Unk_9846c0_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_9846c0_Self, field_508, 0x508);
struct Unk_9846c0_Self_3b0_528;
struct Unk_9846c0_Self_3b0 {
    u64 _0[0xa5];
    Unk_9846c0_Self_3b0_528* field_528;
};
PKMN_OFFSET_ASSERT(Unk_9846c0_Self_3b0, field_528, 0x528);
struct Unk_9846c0_Self_3b0_528 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9846c0_Self_3b0_528, field_48, 0x48);
struct Unk_23f7d18;
struct Unk_987890_Locala0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20;
    u8 _21[0x5f];
};
PKMN_OFFSET_ASSERT(Unk_987890_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_987890_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_987890_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_987890_Locala0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_987890_Locala0, field_20, 0x20);
struct Unk_987890_Self {
    u64 _0[0x1];
    u64 field_8;
    u8* field_10;
};
PKMN_OFFSET_ASSERT(Unk_987890_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_987890_Self, field_10, 0x10);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void Unk_793f30(Unk_23a8158*, const Unk_5cfaf0_Name*, const Unk_5cfaf0_Name*);
Unk_b85840_Result* Unk_b85840(void*, u32);
Unk_9825b0_Local30 Unk_97dfd0(void*);
u64 Unk_59a930(void*, void*);
void Unk_982660(void*, void*);
bool Unk_b335e0(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
void Unk_987930_check(const Unk_987930*) __attribute__((visibility("hidden")));
void Unk_987940_update() __attribute__((visibility("hidden")));
void Unk_987950_set(const Unk_987950*, Unk_987950_arg1*) __attribute__((visibility("hidden")));
void Unk_987960_set(const Unk_987960*, Unk_987960_arg1*) __attribute__((visibility("hidden")));
u64 Unk_ede190_call(const Unk_ede190*, u64, u64);

// 0x7100968660
void Unk_968660(void* a0, void* a1) {
    Unk_968660_Self* self = static_cast<Unk_968660_Self*>(a0);
    Unk_968660_Arg1* p1_ = static_cast<Unk_968660_Arg1*>(a1);
    new (p1_) Unk_23c1598;
    if (static_cast<void*>(reinterpret_cast<Unk_968660_Arg1_90*>(p1_->field_70)) != p1_->field_90) {
        if (p1_->field_90 != nullptr) {
            p1_->field_90->vf5();
        }
    } else {
        p1_->field_90->vf4();
    }
    Unk_968660_Arg1_30* p0 = p1_->field_30;
    Unk_968660_Arg1_30* p1 = p0;
    while (p1 != nullptr) {
        Unk_968660_Arg1_30* p2 = p1->field_0;
        Unk_968660_Arg1_30_18* p3 = p1->field_18;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_968660_Arg1_30_18_48*>(&p3->field_48)->vf3();
            p1->field_18 = nullptr;
        }
        p1_->field_38->vf3(p1, 0x20, 8);
        p1 = p2;
    }
    u64 v0 = p1_->field_8;
    p1_->field_8 = 0;
    if (v0 != 0) {
        p1_->field_18->vf3(v0, p1_->field_10 << 3, 8);
    }
    self->field_0->vf3(p1_, self->field_8, self->field_10);
}

// 0x7100981f30
void Unk_981f30(void* a0, void* a1, void* a2) {
    Unk_981f30_S1 l1;
    Unk_981f30_S0 l0;
    Unk_23d19d8* r0 = Unk_59bee0<Unk_23d19d8>(static_cast<Unk_27771c8*>(a0),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_23d19d8>*>(&l0));
    if (r0 != nullptr) {
        Unk_986bc0_Result_c0* p0 = r0->field_c0;
        if (p0 != nullptr) {
            Unk_793f30(static_cast<Unk_23a8158*>(p0->field_78),
                       static_cast<const Unk_5cfaf0_Name*>(a1),
                       static_cast<const Unk_5cfaf0_Name*>(a2));
        }
    }
    Unk_23d1af8* r1 = Unk_59bee0<Unk_23d1af8>(static_cast<Unk_27771c8*>(a0),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_23d1af8>*>(&l1));
    if (r1 == nullptr) {
        return;
    }
    if (static_cast<u32>(r1->field_c8 - r1->field_c0 >> 3) == 0) {
        return;
    }
    u32 v0 = 0;
    do {
        Unk_b85840_Result* r2 = Unk_b85840(r1, v0);
        if (r2 != nullptr) {
            Unk_793f30(static_cast<Unk_23a8158*>(r2->field_78),
                       static_cast<const Unk_5cfaf0_Name*>(a1),
                       static_cast<const Unk_5cfaf0_Name*>(a2));
        }
        u32 v1 = v0 + 1;
        v0 = v1;
    } while (v0 < static_cast<u32>(r1->field_c8 - r1->field_c0 >> 3));
}

// 0x71009825b0
void Unk_9825b0(void* a0) {
    Unk_9825b0_Self* self = static_cast<Unk_9825b0_Self*>(a0);
    if (!self->vf50()) {
        return;
    }
    if (self->field_4c0 != 2) {
        return;
    }
    if (self->field_4e0 == 0x37a && self->field_4f4 == 2) {
        return;
    }
    if (self->field_550 == 0) {
        return;
    }
    u64 l2;
    Unk_9825b0_Local30 l0 = Unk_97dfd0(self);
    Unk_9825b0_Local30_0* p0 = l0.field_0;
    Unk_9825b0_Local38 l1;
    l1.field_0 = 1;
    l1.field_4 = 0;
    l2 = Unk_59a930(p0, &l1);
    Unk_982660(self, &l2);
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_9825b0_Local30_0_48*>(&p0->field_48)->vf3();
    l0.field_0 = nullptr;
}

// 0x71009846c0
bool Unk_9846c0(Unk_23c4ef0_Poke* a0) {
    Unk_9846c0_Self* self = reinterpret_cast<Unk_9846c0_Self*>(a0);
    Unk_239a418* p0 = self->field_508;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_9846c0_Self_3b0_528* p1 = self->field_3b0->field_528;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_9846c0_Self_3b0_528_48*>(&p1->field_48)->vf2();
            }
            bool r0 = Unk_b335e0(reinterpret_cast<const Unk_b33500_Self*>(p1),
                                 Unk_239a418_Ref<Unk_239a418>(self->field_508));
            if (p1 != nullptr) {
                reinterpret_cast<Unk_9846c0_Self_3b0_528_48*>(&p1->field_48)->vf3();
            }
            if (!r0) {
                return false;
            }
        }
    }
    return true;
}

// 0x7100987890
u64 Unk_987890(void* a0, void* a1) {
    Unk_987890_Self* self = static_cast<Unk_987890_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    if (p0 == nullptr) {
        return 0;
    }
    Unk_987890_Locala0 l0;
    Unk_23f7d18* r0 = Unk_59bee0<Unk_23f7d18>(static_cast<Unk_27771c8*>(p0),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_23f7d18>*>(&l0));
    if (r0 == nullptr) {
        return 0;
    }
    u64 v0 = self->field_8;
    l0.field_20 = *self->field_10;
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_987930_check));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_987940_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_987950_set));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_987960_set));
    u64 r1 =
        Unk_ede190_call(reinterpret_cast<const Unk_ede190*>(r0), v0, reinterpret_cast<u64>(&l0));
    u64 v1 = l0.field_8;
    if (v1 != 0) {
        void* p1 = &l0.field_20;
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        return reinterpret_cast<u64 (*)(void*)>(v1)(p1);
    }
    return r1;
}
