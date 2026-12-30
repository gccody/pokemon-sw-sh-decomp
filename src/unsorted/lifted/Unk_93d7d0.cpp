// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
struct Unk_ee72b0_Owner;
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
template <class R, class... Params, class... Args>
inline R Unk_Build(R (*function)(Params...), const Args&... args) {
    return function(static_cast<Params>(args)...);
}
template <class R, class C, class... Params, class... Args>
inline R Unk_Build(R (C::*function)(Params...), C* object, const Args&... args) {
    return (object->*function)(static_cast<Params>(args)...);
}
template <typename T>
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
struct Unk_93d7d0_Local38_0;
struct Unk_93d7d0_Local60_0 {
    u64 _0[0xb];
    Unk_93d7d0_Local38_0* field_58;
};
PKMN_OFFSET_ASSERT(Unk_93d7d0_Local60_0, field_58, 0x58);
struct Unk_93d7d0_Self;
struct Unk_93db10_Result {
    u64 _0[0xd];
    u64 field_68;
    u8 _70[0x20];
    u64 field_90;
    Unk_93d7d0_Self* field_98;
    Unk_93db10_Result* field_a0;
    u64 field_a8;
    u8 _b0[0x8];
    u64 field_b8;
    Unk_93d7d0_Self* field_c0;
    Unk_93db10_Result* field_c8;
    u64 field_d0;
    u8 _d8[0x8];
    u64 field_e0;
    Unk_93d7d0_Self* field_e8;
    Unk_93db10_Result* field_f0;
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_93db10_Result, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_93db10_Result, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_93db10_Result, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_93db10_Result, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_93db10_Result, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_93db10_Result, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_93db10_Result, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_93db10_Result, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_93db10_Result, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_93db10_Result, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_93db10_Result, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_93db10_Result, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_93db10_Result, field_f8, 0xf8);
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
struct Unk_93db10_Result_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_93db10_Result_b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_93db10_Result_e0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_24ba5a8_Data_0_88;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x11];
    Unk_24ba5a8_Data_0_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_88, 0x88);
struct Unk_93d7d0_Self {
    u64 _0[0x17];
    void* field_b8;
    u8 _c0[0x488];
    Unk_790260_Owner* field_548;
    u8 field_550[0x1b0];
    u64 field_700;
};
PKMN_OFFSET_ASSERT(Unk_93d7d0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_93d7d0_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_93d7d0_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_93d7d0_Self, field_700, 0x700);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_24ba5a8_Data_0_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_88, field_48, 0x48);
struct Unk_93d7d0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_93d7d0_Local38_0, field_48, 0x48);
struct Unk_23c0448 {
    Unk_23c0448() {}
    Unk_23c0448(const Unk_23c0448&);
};
struct Unk_23c0158 {
    Unk_23c0158() {}
    Unk_23c0158(const Unk_23c0158&);
};
struct Unk_23c0268 {
    Unk_23c0268() {}
    Unk_23c0268(const Unk_23c0268&);
};
struct Unk_23c0790 {
    Unk_23c0790() {}
    Unk_23c0790(const Unk_23c0790&);
};
u64 Unk_e7c0f0(void*, void*, u64);
Unk_239a418_Ref<Unk_93d7d0_Local60_0> Unk_78f150(void*);
Unk_239a418_Ref<Unk_93d7d0_Local38_0> Unk_ee78c0(const Unk_ee72b0_Owner*);
class Unk_23f44d8;
Unk_23f44d8* Unk_794e80(void*);
void Unk_78f240(void*);
Unk_93db10_Result* Unk_93db10(void*);
void Unk_e7e890(void*, void*, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_5cfad0_Literal Unk_23c06a8 __attribute__((visibility("hidden")));

// 0x710093d7d0
void Unk_93d7d0(void* a0) {
    Unk_93d7d0_Self* self = static_cast<Unk_93d7d0_Self*>(a0);
    u64 r0 = Unk_e7c0f0(self, self->field_550, 0x600000);
    {
        Unk_239a418_Ref<Unk_93d7d0_Local60_0> l0 = Unk_78f150(self);
        Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
        Unk_93d7d0_Local60_0* p1 = l0.m_ptr;
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_88> p2(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_88>&>(p0->field_88));
        {
            Unk_239a418_Ref<Unk_93d7d0_Local38_0> l1 =
                Unk_ee78c0(reinterpret_cast<const Unk_ee72b0_Owner*>(p2.m_ptr));
            Unk_Share(p1->field_58, l1.m_ptr);
        }
    }
    Unk_794e80(self);
    Unk_78f240(self);
    Unk_93db10_Result* r1 = Unk_93db10(self);
    r1->field_68 = self->field_700;
    {
        Unk_5cfaf0_Name l2 = (&Unk_23c06a8)->Unk_5cfad0();
        void* p5 = self->field_b8;
        if (p5 != nullptr) {
            Unk_e7e890(p5, &l2, 0xa);
        }
    }
    Unk_790260_Owner* p6 = self->field_548;
    Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_23c0448>, p6, p6->field_58, nullptr,
              "StartingDemoView");
    Unk_790260_Owner* p7 = self->field_548;
    Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_23c0158>, p7, p7->field_58, nullptr, "MessageView");
    Unk_790260_Owner* p8 = self->field_548;
    Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_23c0268>, p8, p8->field_58, nullptr, "TalkView");
    Unk_790260_Owner* p9 = self->field_548;
    Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_23c0790>, p9, p9->field_58, nullptr,
              "RemainTimeView");
    r1->field_98 = self;
    r1->field_a0 = r1;
    r1->field_a8 = r0;
    reinterpret_cast<Unk_93db10_Result_90*>(&r1->field_90)->vf2();
    r1->field_c0 = self;
    r1->field_c8 = r1;
    r1->field_d0 = r0;
    reinterpret_cast<Unk_93db10_Result_b8*>(&r1->field_b8)->vf2();
    r1->field_e8 = self;
    r1->field_f0 = r1;
    r1->field_f8 = r0;
    reinterpret_cast<Unk_93db10_Result_e0*>(&r1->field_e0)->vf2();
}
