// Scope: common
// Makes the object that shows a request for another (vtable 0x71023e8f80), which it finds by its
// id among the manager's, and hands it the request: d20b90 does the same for Unk_23e9180.
// Placeholder names: rename once the classes are known.
#include <types.h>
#include "unsorted/Unk_13ca950.h"

struct Unk_239a418_Allocator;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline T Unk_Passed(T& value) {
    return value;
}
template <typename T>
inline void* Unk_Passed(Unk_239a418_Ref<T>& value) {
    return &value;
}
template <class R, class... Params, class... Args>
inline R Unk_PassAll(R (*function)(Params...), Args... args) {
    return function(Unk_Passed(args)...);
}
struct Unk_27d6158_Data_0_b0_0_50 {
    virtual void* vf0();
};
struct Unk_27d6158_Data_0_b0_0 {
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
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct alignas(16) Unk_d20850_Place {
    u64 a, b;
};
struct Unk_d20850_Request {
    u32 field_0;
    Unk_d20850_Place field_10;
    bool field_20 = false;
    f32 field_24 = 0.0f;
    u32 field_28 = 0;
    bool field_2c = false;
    u32 field_30 = 0;
    bool field_34 = true;
};
struct Unk_d206a0_Object;
struct Unk_23e8f80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x68];
    Unk_d206a0_Object* field_70;

    Unk_d20850_Request field_80;
};
PKMN_OFFSET_ASSERT(Unk_d20850_Request, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_23e8f80, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23e8f80, field_80, 0x80);
struct Unk_d206a0_Object {
    virtual void vf0();
    u8 _8[0x198];
    s64 field_1a0;
    u8 _1a8[0x50];
    Unk_239a418_Allocator* field_1f8;
    u8 _200[0x8];
    void* field_208;
};
PKMN_OFFSET_ASSERT(Unk_d206a0_Object, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_d206a0_Object, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_d206a0_Object, field_208, 0x208);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
};
extern Unk_27d6158_Data_0* Unk_27d6158;

inline Unk_d206a0_Object* Unk_Whole(Unk_27d6158_Data_0_b0_0_50* part) {
    return reinterpret_cast<Unk_d206a0_Object*>(reinterpret_cast<u8*>(part) - 0x50);
}

// The object while it's used: found, so there's no null to test.
struct Unk_d206a0_Held {
    explicit Unk_d206a0_Held(Unk_27d6158_Data_0_b0_0_50* part) : m_ptr(Unk_Whole(part)) {
        Unk_CountOf(Get())->vf2();
    }
    ~Unk_d206a0_Held() { Unk_CountOf(Get())->vf3(); }
    Unk_d206a0_Object* Get() const { return m_ptr; }
    Unk_d206a0_Object* m_ptr;
};

// 0x7100d206a0
bool Unk_d206a0(const s64& id, const Unk_d20850_Request& request) {
    Unk_27d6158_Data_0* manager = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** end = manager->field_b8;
    for (Unk_27d6158_Data_0_b0_0** it = manager->field_b0; it != end; ++it) {
        Unk_27d6158_Data_0_b0_0_50* part =
            reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*it)->field_50);
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(part->vf0()), Unk_23dcdd0::Unk_GetType()) ||
            Unk_Whole(part)->field_1a0 != id)
            continue;
        if ((*it)->vf17())
            continue;
        Unk_d206a0_Held object(part);
        Unk_23e8f80* shown = nullptr;
        if (object.Get()->field_1f8 != nullptr) {
            shown = Unk_New().Create<Unk_23e8f80>(object.Get()->field_1f8);
            if (shown != nullptr)
                Unk_CountOf(shown)->vf2();
            shown->field_70 = object.Get();
            shown->vf7();
            Unk_PassAll(Unk_13ca950_Insert, static_cast<void*>(&object.Get()->field_208),
                        object.Get()->field_208, Unk_239a418_Ref<Unk_23e8f80>(shown));
            Unk_CountOf(shown)->vf3();
        }
        shown->field_80 = request;
        return true;
    }
    return false;
}
