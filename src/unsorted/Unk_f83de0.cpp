// Scope: common
#include <string.h>
#include <types.h>
struct Unk_239a418_Handle;
struct Unk_ea3d10;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_f83de0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_f83de0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f83de0_Self_68;
struct Unk_f83de0_Self {
    u64 _0[0xd];
    Unk_f83de0_Self_68* field_68;
    u8 _70[0x190];
    Unk_Callable field_200;
    u8 _280[0x28];
    u8 field_2a8;
    u8 _2a9[0x3];
    u32 field_2ac;
    u8 _2b0[0x120];
    u8 field_3d0[0x8];
    void* field_3d8;
};
PKMN_OFFSET_ASSERT(Unk_f83de0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f83de0_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_f83de0_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_f83de0_Self, field_2ac, 0x2ac);
PKMN_OFFSET_ASSERT(Unk_f83de0_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_f83de0_Self, field_3d8, 0x3d8);
struct Unk_f83de0_Self_68 {
    u64 _0[0xc];
    Unk_f83de0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f83de0_Self_68, field_60, 0x60);
struct Unk_f83de0_S1;
struct Unk_f83de0_S0 {
    u64 _0[0xc];
    Unk_f83de0_S1* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f83de0_S0, field_60, 0x60);
struct Unk_f83de0_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f83de0_S1, field_48, 0x48);
struct Unk_23ff530 {
    Unk_23ff530() {}
    Unk_23ff530(const Unk_23ff530&);
};
struct Unk_23ff000 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_f869a0(void*);
void Unk_f86560(void*, u64);
bool Unk_eb6530(void*);
bool Unk_ea4760(const void*, u64);
void* Unk_ea3d10_getField70Ptr(Unk_ea3d10*);
void Unk_eb6070_call(void*);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_f67db0(void*, u32);
extern void* Unk_24ba608;

// 0x7100f83de0
bool Unk_f83de0(void* a0) {
    Unk_f83de0_Self* self = static_cast<Unk_f83de0_Self*>(a0);
    Unk_f83de0_Self_68* p0 = self->field_68;
    Unk_f83de0_S0* p2;
    if (p0 != nullptr) {
        Unk_f83de0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23ff000::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_f83de0_S0*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    u32 v0 = self->field_2ac;
    if (v0 != 0x12) {
        if (v0 == 0x10) {
            if (!Unk_f869a0(self->field_3d0)) {
                return false;
            }
            self->field_200.~Unk_Callable();
            Unk_f86560(self->field_3d0, 0xf02e399a0ca414a7);
            self->field_2ac = 0x11;
            self->field_2a8 = 1;
            return false;
        } else {
            if (v0 != 0x11) {
                return false;
            }
            if (Unk_eb6530(self->field_3d8)) {
                return false;
            }
            if (!Unk_ea4760(static_cast<const void*>(
                                Unk_ea3d10_getField70Ptr(static_cast<Unk_ea3d10*>(Unk_24ba608))),
                            0x3000000000000)) {
                return false;
            }
            Unk_eb6070_call(self->field_3d8);
            self->field_2ac = 0x12;
            self->field_2a8 = 1;
            return false;
        }
    }
    if (Unk_eb6530(self->field_3d8)) {
        return false;
    }
    Unk_239a418_Ref<Unk_f83de0_S1> p4(
        reinterpret_cast<const Unk_239a418_Ref<Unk_f83de0_S1>&>(p2->field_60));
    {
        Unk_239a418_Ref<Unk_23ff530> l0 =
            p4.m_ptr != nullptr
                ? Unk_Lock<Unk_23ff530>(reinterpret_cast<Unk_239a418_Handle*>(p4.m_ptr))
                : Unk_239a418_Ref<Unk_23ff530>();
        Unk_f67db0(l0.m_ptr, 0);
    }
    return true;
}
