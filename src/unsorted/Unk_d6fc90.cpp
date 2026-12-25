// Scope: common
#include <string.h>
#include <types.h>
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
struct Unk_d6fc90_Self_238;
struct Unk_d6fc90_Self_260;
struct Unk_d6fc90_Self_268;
struct Unk_d6fc90_Self_288;
struct Unk_d6fc90_Self {
    u32 _0[0x37];
    u32 field_dc;
    u16 field_e0;
    u16 field_e2;
    u8 _e4[0x154];
    Unk_d6fc90_Self_238* field_238;
    u32 field_240;
    u32 field_244;
    u32 field_248;
    u8 _24c[0x4];
    u32 field_250;
    u8 field_254;
    u8 _255[0x3];
    u64 field_258;
    Unk_d6fc90_Self_260* field_260;
    Unk_d6fc90_Self_268* field_268;
    void* field_270;
    u32 field_278;
    u8 _27c[0xc];
    Unk_d6fc90_Self_288* field_288;
    Unk_d6fc90_Self_268* field_290;
};
PKMN_OFFSET_ASSERT(Unk_d6fc90_Self, field_dc, 0xdc);
PKMN_OFFSET_ASSERT(Unk_d6fc90_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_d6fc90_Self, field_e2, 0xe2);
PKMN_OFFSET_ASSERT(Unk_d6fc90_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_d6fc90_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_d6fc90_Self, field_244, 0x244);
PKMN_OFFSET_ASSERT(Unk_d6fc90_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_d6fc90_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_d6fc90_Self, field_254, 0x254);
PKMN_OFFSET_ASSERT(Unk_d6fc90_Self, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_d6fc90_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_d6fc90_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_d6fc90_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_d6fc90_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_d6fc90_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_d6fc90_Self, field_290, 0x290);
struct Unk_d6fc90_Self_260_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d6fc90_Self_268_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d6fc90_Self_288_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d6fc90_Pick {
    u32 field_0;
    u32 field_4;
    bool field_8;
    void Unk_Set() {
        field_0 = 0;
        field_4 = 0;
        field_8 = false;
    }
};
struct Unk_d6fc90_Local40 {
    void* field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_d6fc90_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d6fc90_Local40, field_8, 0x8);
struct Unk_d6fc90_Local48 {
    Unk_d6fc90_Local48() {}
    Unk_d6fc90_Local48(const Unk_d6fc90_Local48&);
    Unk_d6fc90_Self_238* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d6fc90_Local48, field_0, 0x0);
struct Unk_d6fc90_Self_238_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
struct Unk_242d0a0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f41d0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x6f0];
    void* field_740;
};
PKMN_OFFSET_ASSERT(Unk_242d0a0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_242d0a0, field_740, 0x740);
struct Unk_242d0a0_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_60;
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xc];
    Unk_24ba5a8_Data_0_60* field_60;
    u8 _68[0x28];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    Unk_d6fc90_Self_260* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_58, 0x58);
struct Unk_24ba560_Data_0 {
    u64 _0[0x4d];
    void* field_268;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_268, 0x268);
struct Unk_d6fc90_Self_260 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d6fc90_Self_260, field_48, 0x48);
struct Unk_d6fc90_Self_268 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d6fc90_Self_268, field_48, 0x48);
struct Unk_d6fc90_Self_288 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d6fc90_Self_288, field_48, 0x48);
struct Unk_24ba5a8_Data_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_60, field_48, 0x48);
struct Unk_d6fc90_Self_238 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d6fc90_Self_238, field_48, 0x48);
Unk_d6fc90_Local48 Unk_a75e20(void*, void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba560_Data_0* Unk_24ba560;

// 0x7100d6fc90
void Unk_d6fc90(void* a0) {
    Unk_d6fc90_Self* self = static_cast<Unk_d6fc90_Self*>(a0);
    Unk_d6fc90_Self_288* p3;
    {
        Unk_d6fc90_Pick l0;
        l0.Unk_Set();
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x240) = 0xffffffff00000008;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x248) = 0x6ffffffff;
        *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x254) = 0;
        self->field_250 = static_cast<u32>(-1);
        Unk_d6fc90_Self_260* p0 = self->field_260;
        self->field_258 = 0;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_d6fc90_Self_260_48*>(&p0->field_48)->vf3();
            self->field_260 = nullptr;
        }
        Unk_d6fc90_Self_268* p1 = self->field_268;
        self->field_260 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_d6fc90_Self_268_48*>(&p1->field_48)->vf3();
            self->field_268 = nullptr;
        }
        self->field_268 = nullptr;
        *reinterpret_cast<Unk_d6fc90_Pick*>(&self->field_270) = l0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x27c) = 0x100000003;
        p3 = self->field_288;
    }
    if (p3 != nullptr) {
        reinterpret_cast<Unk_d6fc90_Self_288_48*>(&p3->field_48)->vf3();
        self->field_288 = nullptr;
    }
    self->field_244 = self->field_e0;
    self->field_288 = nullptr;
    self->field_254 = 1;
    if (self->field_dc != 0) {
        if (self->field_e2 != 0) {
            Unk_d6fc90_Self_268* p4 = self->field_290;
            self->field_240 = 6;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_d6fc90_Self_268_48*>(&p4->field_48)->vf2();
            }
            Unk_d6fc90_Self_268* p5 = self->field_268;
            self->field_268 = p4;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_d6fc90_Self_268_48*>(&p5->field_48)->vf3();
            }
            self->field_248 = self->field_e2 - 1;
        } else {
            self->field_240 = 0;
            Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> p6(
                reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(
                    Unk_24ba5a8->field_90));
            Unk_Assign(self->field_260,
                       Unk_239a418_Ref<Unk_d6fc90_Self_260>(
                           reinterpret_cast<const Unk_239a418_Ref<Unk_d6fc90_Self_260>&>(
                               p6.m_ptr->field_58)));
        }
    } else {
        Unk_d6fc90_Self_268* p9 = self->field_290;
        self->field_240 = 2;
        if (p9 != nullptr) {
            reinterpret_cast<Unk_d6fc90_Self_268_48*>(&p9->field_48)->vf2();
        }
        Unk_d6fc90_Self_268* p10 = self->field_268;
        self->field_268 = p9;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_d6fc90_Self_268_48*>(&p10->field_48)->vf3();
        }
    }
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_60> p11(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_60>&>(Unk_24ba5a8->field_60));
    void* p12 = Unk_24ba560->field_268;
    Unk_d6fc90_Local40 l0_;
    l0_.field_0 = p12;
    Unk_d6fc90_Local48 l1 = Unk_a75e20(p11.m_ptr, p12, &l0_);
    Unk_d6fc90_Self_238* p13 = self->field_238;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_d6fc90_Self_238_48*>(&p13->field_48)->vf3();
        self->field_238 = nullptr;
    }
    Unk_d6fc90_Self_238* p14 = l1.field_0;
    self->field_238 = p14;
    Unk_242d0a0* p15;
    if (p14 != nullptr) {
        Unk_242d0a0* r0 = Unk_LockAs<Unk_242d0a0>(p14).Release();
        p15 = r0;
    } else {
        p15 = nullptr;
    }
    p15->field_740 = &self->field_240;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_242d0a0_Object_48*>(&p15->field_48)->vf3();
    }
}
