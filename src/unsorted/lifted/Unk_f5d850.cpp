// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418_Allocator;
struct Unk_239a418_Handle;
struct Unk_23f4660;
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
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
template <class R, class... Params, class... Args>
inline R Unk_Build(R (*function)(Params...), const Args&... args) {
    return function(static_cast<Params>(args)...);
}
template <class R, class C, class... Params, class... Args>
inline R Unk_Build(R (C::*function)(Params...), C* object, const Args&... args) {
    return (object->*function)(static_cast<Params>(args)...);
}
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_239a418;
struct Unk_790260_Owner {
    template <class T0>
    Unk_239a418_Ref<T0> Unk_790140(Unk_239a418_Ref<Unk_239a418>, Unk_23f4660*, const char*);
    u64 _0[0xb];
    Unk_239a418* field_58;
};
PKMN_OFFSET_ASSERT(Unk_790260_Owner, field_58, 0x58);
struct Unk_23ff8e0;
struct Unk_f5d850_Self_710;
struct Unk_f5d850_Self_718;
struct Unk_f5d850_Self_720;
struct Unk_23ff1c0;
struct Unk_f5d850_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0xa8];
    void* field_b8;
    u8 _c0[0x488];
    Unk_790260_Owner* field_548;
    u8 _550[0x8];
    u8 field_558[0x1b0];
    Unk_23ff8e0* field_708;
    Unk_f5d850_Self_710* field_710;
    Unk_f5d850_Self_718* field_718;
    Unk_f5d850_Self_720* field_720;
    Unk_23ff1c0* field_728;
};
PKMN_OFFSET_ASSERT(Unk_f5d850_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f5d850_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_f5d850_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_f5d850_Self, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_f5d850_Self, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_f5d850_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_f5d850_Self, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_f5d850_Self, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_f5d850_Self, field_728, 0x728);
struct Unk_f5d850_Self_710_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_f5d850_Local58;
struct Unk_23ff1c0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_f5d850_Local58 vf2();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23ff1c0, field_48, 0x48);
struct Unk_f5d850_Self_728_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23ff530 {
    u64 _0[0xe];
    bool field_70;
};
PKMN_OFFSET_ASSERT(Unk_23ff530, field_70, 0x70);
struct Unk_f5d850_Self_718_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_f5d850_Self_720_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_f5d850_Local58_0;
struct Unk_f5e0e0_Result {
    u64 _0[0xc];
    Unk_f5d850_Self_718* field_60;
    Unk_f5d850_Local58_0* field_68;
    Unk_f5d850_Self_720* field_70;
};
PKMN_OFFSET_ASSERT(Unk_f5e0e0_Result, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f5e0e0_Result, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f5e0e0_Result, field_70, 0x70);
struct Unk_f5d850_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_23f6118 {
    u64 _0[0xb];
    Unk_f5d850_Self_710* field_58;
};
PKMN_OFFSET_ASSERT(Unk_23f6118, field_58, 0x58);
struct Unk_f5d850_Local58 {
    Unk_f5d850_Local58_0* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_f5d850_Local58, field_0, 0x0);
struct Unk_f5d850_Self_710 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f5d850_Self_710, field_48, 0x48);
struct Unk_f5d850_Self_718 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f5d850_Self_718, field_48, 0x48);
struct Unk_f5d850_Self_720 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f5d850_Self_720, field_48, 0x48);
struct Unk_f5d850_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f5d850_Local58_0, field_48, 0x48);
struct Unk_23ff270 {
    Unk_23ff270() {}
    Unk_23ff270(const Unk_23ff270&);
};
struct Unk_2400bd8 {
    Unk_2400bd8() {}
    Unk_2400bd8(const Unk_2400bd8&);
};
struct Unk_23ffb78 {
    Unk_23ffb78() {}
    Unk_23ffb78(const Unk_23ffb78&);
};
struct Unk_23ff740 {
    Unk_23ff740() {}
    Unk_23ff740(const Unk_23ff740&);
};
struct Unk_23ffe00 {
    Unk_23ffe00() {}
    Unk_23ffe00(const Unk_23ffe00&);
};
struct Unk_2400560 {
    Unk_2400560() {}
    Unk_2400560(const Unk_2400560&);
};
struct Unk_24013c0 {
    Unk_24013c0() {}
    Unk_24013c0(const Unk_24013c0&);
};
struct Unk_2400900 {
    Unk_2400900() {}
    Unk_2400900(const Unk_2400900&);
};
struct Unk_23ff3d0 {
    Unk_23ff3d0() {}
    Unk_23ff3d0(const Unk_23ff3d0&);
};
struct Unk_2400128 {
    Unk_2400128() {}
    Unk_2400128(const Unk_2400128&);
};
struct Unk_23ff8e0 {
    Unk_23ff8e0() {}
    Unk_23ff8e0(const Unk_23ff8e0&);
};
void Unk_e7c0f0(void*, void*, u64);
Unk_239a418_Ref<void> Unk_78f150(void*);
class Unk_23f44d8;
Unk_23f44d8* Unk_794e80(void*);
void Unk_78f240(void*);
Unk_f5e0e0_Result* Unk_f5e0e0(void*);
void Unk_e7e890(void*, void*, u32);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
extern Unk_5cfad0_Literal Unk_23fef00 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_23fef18 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_23fef30 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_23fef48 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_23fef60 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_23fef78 __attribute__((visibility("hidden")));
extern u8 Unk_1aa7767 __attribute__((visibility("hidden")));

// 0x7100f5d850
u64 Unk_f5d850(void* a0) {
    Unk_f5d850_Self* self = static_cast<Unk_f5d850_Self*>(a0);
    Unk_e7c0f0(self, self->field_558, 0x800000);
    Unk_78f150(self);
    Unk_794e80(self);
    Unk_78f240(self);
    Unk_f5e0e0_Result* r0 = Unk_f5e0e0(self);
    {
        Unk_5cfaf0_Name l0 = (&Unk_23fef00)->Unk_5cfad0();
        void* p0 = self->field_b8;
        if (p0 != nullptr) {
            Unk_e7e890(p0, &l0, 0xa);
        }
    }
    {
        Unk_5cfaf0_Name l1 = (&Unk_23fef18)->Unk_5cfad0();
        void* p1 = self->field_b8;
        if (p1 != nullptr) {
            Unk_e7e890(p1, &l1, 0xa);
        }
    }
    {
        Unk_5cfaf0_Name l2 = (&Unk_23fef30)->Unk_5cfad0();
        void* p2 = self->field_b8;
        if (p2 != nullptr) {
            Unk_e7e890(p2, &l2, 0xa);
        }
    }
    {
        Unk_5cfaf0_Name l3 = (&Unk_23fef48)->Unk_5cfad0();
        void* p3 = self->field_b8;
        if (p3 != nullptr) {
            Unk_e7e890(p3, &l3, 0xa);
        }
    }
    {
        Unk_5cfaf0_Name l4 = (&Unk_23fef60)->Unk_5cfad0();
        void* p4 = self->field_b8;
        if (p4 != nullptr) {
            Unk_e7e890(p4, &l4, 0xa);
        }
    }
    {
        Unk_5cfaf0_Name l5 = (&Unk_23fef78)->Unk_5cfad0();
        void* p5 = self->field_b8;
        if (p5 != nullptr) {
            Unk_e7e890(p5, &l5, 0xa);
        }
    }
    Unk_790260_Owner* p6 = self->field_548;
    Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_23ff270>, p6, p6->field_58, nullptr,
              reinterpret_cast<const char*>(&Unk_1aa7767));
    Unk_790260_Owner* p7 = self->field_548;
    Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_2400bd8>, p7, p7->field_58, nullptr, "complete");
    Unk_790260_Owner* p8 = self->field_548;
    Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_23ffb78>, p8, p8->field_58, nullptr, "history");
    Unk_790260_Owner* p9 = self->field_548;
    Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_23ff740>, p9, p9->field_58, nullptr,
              "menu_gateway");
    Unk_790260_Owner* p10 = self->field_548;
    Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_23ffe00>, p10, p10->field_58, nullptr,
              "menu_method");
    Unk_790260_Owner* p11 = self->field_548;
    Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_2400560>, p11, p11->field_58, nullptr, "progress");
    Unk_790260_Owner* p12 = self->field_548;
    Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_24013c0>, p12, p12->field_58, nullptr,
              "receive_list");
    Unk_790260_Owner* p13 = self->field_548;
    Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_2400900>, p13, p13->field_58, nullptr,
              "serialcode");
    Unk_790260_Owner* p14 = self->field_548;
    Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_23ff3d0>, p14, p14->field_58, nullptr, "title");
    Unk_790260_Owner* p15 = self->field_548;
    Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_2400128>, p15, p15->field_58, nullptr, "attention");
    Unk_790260_Owner* p16 = self->field_548;
    {
        Unk_239a418_Ref<Unk_23ff8e0> l6 = Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_23ff8e0>, p16,
                                                    p16->field_58, nullptr, "message");
        self->field_708 = l6.m_ptr;
    }
    Unk_790260_Owner* p17 = self->field_548;
    {
        Unk_239a418_Ref<Unk_23f6118> l7 = Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_23f6118>, p17,
                                                    p17->field_58, nullptr, "optionbar");
        Unk_Assign(self->field_710, Unk_239a418_Ref<Unk_f5d850_Self_710>(l7.m_ptr->field_58));
    }
    Unk_23ff1c0* r1 =
        Unk_New().Create<Unk_23ff1c0>(static_cast<Unk_239a418_Allocator*>(self->field_8));
    if (r1 != nullptr) {
        reinterpret_cast<Unk_f5d850_Self_728_48*>(&r1->field_48)->vf2();
    }
    Unk_23ff1c0* p20 = self->field_728;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_f5d850_Self_728_48*>(&p20->field_48)->vf3();
        self->field_728 = nullptr;
    }
    Unk_f5d850_Self_718* p21 = self->field_718;
    self->field_728 = r1;
    {
        Unk_239a418_Ref<Unk_23ff530> l8 =
            p21 != nullptr ? Unk_Lock<Unk_23ff530>(reinterpret_cast<Unk_239a418_Handle*>(p21))
                           : Unk_239a418_Ref<Unk_23ff530>();
        l8.m_ptr->field_70 = false;
    }
    Unk_f5d850_Self_718* p22 = self->field_718;
    if (p22 != nullptr) {
        reinterpret_cast<Unk_f5d850_Self_718_48*>(&p22->field_48)->vf2();
    }
    Unk_f5d850_Self_720* p23 = self->field_720;
    if (p23 != nullptr) {
        reinterpret_cast<Unk_f5d850_Self_720_48*>(&p23->field_48)->vf2();
    }
    Unk_f5d850_Local58 l9 = self->field_728->vf2();
    Unk_f5d850_Local58_0* p24 = l9.field_0;
    if (p22 != nullptr) {
        reinterpret_cast<Unk_f5d850_Self_718_48*>(&p22->field_48)->vf2();
    }
    Unk_f5d850_Self_718* p25 = r0->field_60;
    r0->field_60 = p22;
    if (p25 != nullptr) {
        reinterpret_cast<Unk_f5d850_Self_718_48*>(&p25->field_48)->vf3();
    }
    if (p24 != nullptr) {
        reinterpret_cast<Unk_f5d850_Local58_0_48*>(&p24->field_48)->vf2();
    }
    Unk_f5d850_Local58_0* p26 = r0->field_68;
    r0->field_68 = p24;
    if (p26 != nullptr) {
        reinterpret_cast<Unk_f5d850_Local58_0_48*>(&p26->field_48)->vf3();
    }
    if (p23 != nullptr) {
        reinterpret_cast<Unk_f5d850_Self_720_48*>(&p23->field_48)->vf2();
    }
    Unk_f5d850_Self_720* p27 = r0->field_70;
    r0->field_70 = p23;
    u64 v0;
    if (p27 != nullptr) {
        u64 r2 = reinterpret_cast<Unk_f5d850_Self_720_48*>(&p27->field_48)->vf3();
        v0 = r2;
    } else {
        v0 = 0;
    }
    u64 v1;
    if (p23 != nullptr) {
        u64 r3 = reinterpret_cast<Unk_f5d850_Self_720_48*>(&p23->field_48)->vf3();
        v1 = r3;
    } else {
        v1 = v0;
    }
    u64 v2;
    if (p24 != nullptr) {
        u64 r4 = reinterpret_cast<Unk_f5d850_Local58_0_48*>(&p24->field_48)->vf3();
        v2 = r4;
    } else {
        v2 = v1;
    }
    if (p22 == nullptr) {
        return v2;
    }
    return reinterpret_cast<Unk_f5d850_Self_718_48*>(&p22->field_48)->vf3();
}
