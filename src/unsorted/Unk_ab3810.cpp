// Scope: common
#include <types.h>
struct Unk_2444570;
struct Unk_2444f50;
struct Unk_eb7b00_Query;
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
struct Unk_ab3810_Local48 {
    void** field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_ab3810_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ab3810_Local48, field_8, 0x8);
struct Unk_ab3810_Local48__0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ab3810_Self_60;
struct Unk_ab3810_Self_2b0;
struct Unk_ab3810_Self_4c0;
struct Unk_ab3810_Self {
    u64 _0[0xc];
    Unk_ab3810_Self_60* field_60;
    u8 _68[0x248];
    Unk_ab3810_Self_2b0* field_2b0;
    u8 _2b8[0x208];
    Unk_ab3810_Self_4c0* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_ab3810_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ab3810_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_ab3810_Self, field_4c0, 0x4c0);
struct Unk_131dd20_Self : Unk_ab3810_Self {
    u8 _4c8[0x109];
    bool field_5d1;
};
PKMN_OFFSET_ASSERT(Unk_131dd20_Self, field_5d1, 0x5d1);
struct Unk_ab3810_Self_4c0_58;
struct Unk_ab3810_Self_4c0 {
    u64 _0[0xb];
    Unk_ab3810_Self_4c0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_ab3810_Self_4c0, field_58, 0x58);
struct Unk_239a418;
struct Unk_ab3810_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_239a418* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_ab3810_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ab3810_Self_2b0, field_2e8, 0x2e8);
struct Unk_ab3810_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_ab3810_Self_60, field_b0, 0xb0);
struct Unk_ab3810_Local48__0_60;
struct Unk_ab3810_Local48__0 {
    u64 _0[0xc];
    Unk_ab3810_Local48__0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ab3810_Local48__0, field_60, 0x60);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
struct Unk_ab3810_Self_4c0_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab3810_Self_4c0_58, field_48, 0x48);
struct Unk_ab3810_Local48__0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ab3810_Local48__0_60, field_48, 0x48);
void Unk_eb7b00(Unk_2444570*, Unk_eb7b00_Query*, bool);
Unk_239a418_Ref<Unk_ab3810_Local48__0> Unk_e7eb10(u64, u32);
void Unk_14ea9a0(Unk_2444f50*, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ea4f0(Unk_2444f50*, u32, u32, Unk_239a418_Ref<Unk_239a418>);
void Unk_14e1a00(void*, bool);

inline Unk_239a418_Ref<Unk_ab3810_Self_4c0_58>& Unk_PartOf(Unk_ab3810_Self* self) {
    return reinterpret_cast<Unk_239a418_Ref<Unk_ab3810_Self_4c0_58>&>(self->field_4c0->field_58);
}

template <typename T>
inline T* Unk_FindPart(Unk_2444570* owner, u64 key) {
    T* result = nullptr;
    Unk_ab3810_Local48 query;
    query.field_0 = reinterpret_cast<void**>(&result);
    query.field_8 = key;
    Unk_eb7b00(owner, reinterpret_cast<Unk_eb7b00_Query*>(&query), false);
    return result;
}

// 0x7100ab3810
void Unk_ab3810(void* a0) {
    Unk_ab3810_Self* self = static_cast<Unk_ab3810_Self*>(a0);
    Unk_2444f50* view;
    if (self->field_4c0 != nullptr &&
        Unk_239a418_Ref<Unk_ab3810_Self_4c0_58>(Unk_PartOf(self)).m_ptr != nullptr) {
        view = Unk_FindPart<Unk_2444f50>(
            reinterpret_cast<Unk_2444570*>(
                Unk_239a418_Ref<Unk_ab3810_Self_4c0_58>(Unk_PartOf(self)).m_ptr),
            0xe2c06acab97c29c2);
    } else {
        view = nullptr;
    }
    Unk_239a418_Ref<Unk_239a418> p6(reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(
        Unk_239a418_Ref<Unk_ab3810_Self_2b0>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_ab3810_Self_2b0>&>(self->field_2b0))
            .m_ptr->field_2e8));
    Unk_239a418_Ref<Unk_ab3810_Local48__0_60> p7(
        reinterpret_cast<const Unk_239a418_Ref<Unk_ab3810_Local48__0_60>&>(
            Unk_e7eb10(self->field_60->field_b0, 0).m_ptr->field_60));
    Unk_14ea9a0(view, 0);
    Unk_14ea9a0(view, 1);
    Unk_14ea9a0(view, 2);
    Unk_14ea9a0(view, 3);
    Unk_14ea9a0(view, 4);
    {
        u64 key = 0xafc00106ba6ee7d0;
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p7.m_ptr), &key, p6.m_ptr);
    }
    Unk_14ea4f0(view, 0, 1, Unk_239a418_Ref<Unk_239a418>(p6.m_ptr));
    {
        u64 key = 0xafc00306ba6eeb36;
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p7.m_ptr), &key, p6.m_ptr);
    }
    Unk_14ea4f0(view, 1, 0, Unk_239a418_Ref<Unk_239a418>(p6.m_ptr));
    Unk_14e1a00(view, false);
}

// 0x7101528a00
void Unk_1528a00(void* a0) {
    Unk_ab3810_Self* self = static_cast<Unk_ab3810_Self*>(a0);
    Unk_2444f50* view;
    if (self->field_4c0 != nullptr &&
        Unk_239a418_Ref<Unk_ab3810_Self_4c0_58>(Unk_PartOf(self)).m_ptr != nullptr) {
        view = Unk_FindPart<Unk_2444f50>(
            reinterpret_cast<Unk_2444570*>(
                Unk_239a418_Ref<Unk_ab3810_Self_4c0_58>(Unk_PartOf(self)).m_ptr),
            0xe2c06acab97c29c2);
    } else {
        view = nullptr;
    }
    Unk_239a418_Ref<Unk_239a418> p6(reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(
        Unk_239a418_Ref<Unk_ab3810_Self_2b0>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_ab3810_Self_2b0>&>(self->field_2b0))
            .m_ptr->field_2e8));
    Unk_239a418_Ref<Unk_ab3810_Local48__0_60> p7(
        reinterpret_cast<const Unk_239a418_Ref<Unk_ab3810_Local48__0_60>&>(
            Unk_e7eb10(self->field_60->field_b0, 0).m_ptr->field_60));
    Unk_14ea9a0(view, 0);
    Unk_14ea9a0(view, 1);
    Unk_14ea9a0(view, 2);
    Unk_14ea9a0(view, 3);
    Unk_14ea9a0(view, 4);
    {
        u64 key = 0xfae86c8c176fdc46;
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p7.m_ptr), &key, p6.m_ptr);
    }
    Unk_14ea4f0(view, 0, 1, Unk_239a418_Ref<Unk_239a418>(p6.m_ptr));
    {
        u64 key = 0xfae86d8c176fddf9;
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p7.m_ptr), &key, p6.m_ptr);
    }
    Unk_14ea4f0(view, 1, 0, Unk_239a418_Ref<Unk_239a418>(p6.m_ptr));
    Unk_14e1a00(view, false);
}

void Unk_a9bc60(void*);

// 0x7100a9d7a0
void Unk_a9d7a0(void* a0) {
    Unk_ab3810_Self* self = static_cast<Unk_ab3810_Self*>(a0);
    Unk_2444f50* view;
    if (self->field_4c0 != nullptr &&
        Unk_239a418_Ref<Unk_ab3810_Self_4c0_58>(Unk_PartOf(self)).m_ptr != nullptr) {
        view = Unk_FindPart<Unk_2444f50>(
            reinterpret_cast<Unk_2444570*>(
                Unk_239a418_Ref<Unk_ab3810_Self_4c0_58>(Unk_PartOf(self)).m_ptr),
            0xe2c06acab97c29c2);
    } else {
        view = nullptr;
    }
    Unk_239a418_Ref<Unk_239a418> p6(reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(
        Unk_239a418_Ref<Unk_ab3810_Self_2b0>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_ab3810_Self_2b0>&>(self->field_2b0))
            .m_ptr->field_2e8));
    Unk_239a418_Ref<Unk_ab3810_Local48__0_60> p7(
        reinterpret_cast<const Unk_239a418_Ref<Unk_ab3810_Local48__0_60>&>(
            Unk_e7eb10(self->field_60->field_b0, 0).m_ptr->field_60));
    Unk_a9bc60(self);
    {
        u64 key = 0xafc00106ba6ee7d0;
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p7.m_ptr), &key, p6.m_ptr);
    }
    Unk_14ea4f0(view, 0, 1, Unk_239a418_Ref<Unk_239a418>(p6.m_ptr));
    {
        u64 key = 0xd670b669319418c4;
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p7.m_ptr), &key, p6.m_ptr);
    }
    Unk_14ea4f0(view, 1, 0, Unk_239a418_Ref<Unk_239a418>(p6.m_ptr));
}

inline void Unk_131dd20_Set(const Unk_239a418_Ref<Unk_ab3810_Local48__0_60>& view,
                            u64 key,
                            const Unk_239a418_Ref<Unk_239a418>& target) {
    Unk_67d450(reinterpret_cast<Unk_239a418*>(view.m_ptr), &key, target.m_ptr);
}

// 0x710131dd20
void Unk_131dd20(void* a0, bool a1, bool a2) {
    Unk_131dd20_Self* self = static_cast<Unk_131dd20_Self*>(a0);
    Unk_2444f50* view;
    if (self->field_4c0 != nullptr &&
        Unk_239a418_Ref<Unk_ab3810_Self_4c0_58>(Unk_PartOf(self)).m_ptr != nullptr) {
        view = Unk_FindPart<Unk_2444f50>(
            reinterpret_cast<Unk_2444570*>(
                Unk_239a418_Ref<Unk_ab3810_Self_4c0_58>(Unk_PartOf(self)).m_ptr),
            0xe2c06acab97c29c2);
    } else {
        view = nullptr;
    }
    Unk_239a418_Ref<Unk_239a418> p6(reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(
        Unk_239a418_Ref<Unk_ab3810_Self_2b0>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_ab3810_Self_2b0>&>(self->field_2b0))
            .m_ptr->field_2e8));
    Unk_239a418_Ref<Unk_ab3810_Local48__0_60> p7(
        reinterpret_cast<const Unk_239a418_Ref<Unk_ab3810_Local48__0_60>&>(
            Unk_e7eb10(self->field_60->field_b0, 0).m_ptr->field_60));
    Unk_14ea9a0(view, 0);
    Unk_14ea9a0(view, 1);
    Unk_14ea9a0(view, 2);
    Unk_14ea9a0(view, 3);
    Unk_14ea9a0(view, 4);
    Unk_131dd20_Set(p7, 0x073413f6ba930650, p6);
    Unk_14ea4f0(view, 0, 1, Unk_239a418_Ref<Unk_239a418>(p6.m_ptr));
    u32 count = 1;
    if (a1) {
        Unk_131dd20_Set(p7, 0x073414f6ba930803, p6);
        Unk_14ea4f0(view, 1, 0, Unk_239a418_Ref<Unk_239a418>(p6.m_ptr));
        count = 2;
    }
    if (a2) {
        Unk_131dd20_Set(p7, 0x073415f6ba9309b6, p6);
        Unk_14ea4f0(view, count, 2, Unk_239a418_Ref<Unk_239a418>(p6.m_ptr));
    }
    self->field_5d1 = a2;
    Unk_14e1a00(view, false);
}
