// Scope: common
#include <types.h>
struct Unk_23f4660;
struct Unk_24ba4e0_228;
struct Unk_e807f0;
struct Unk_eb8930_Params;
struct Unk_f3da70;
struct Unk_f3d800;
struct Unk_f3dac0;
struct Unk_f3daf0;
struct Unk_eb8ea0;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_f55d50_Self_68_60 {
    virtual void* vf0();
};
struct Unk_f55d50_Self_68;
struct Unk_23f6218;
struct Unk_f55d50_Self {
    u64 _0[0xd];
    Unk_f55d50_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    u8 _80[0x8];
    void* field_88;
    Unk_23f6218* field_90;
    u8 _98[0xc];
    u32 field_a4;
    u32 field_a8;
    u8 _ac[0x4];
    u64 field_b0;
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_f55d50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f55d50_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f55d50_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f55d50_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f55d50_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_f55d50_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_f55d50_Self, field_b8, 0xb8);
struct Unk_f55d50_Self_90_5d0_60 {
    virtual void vf0();
    virtual void vf1(u32);
};
struct Unk_f55d50_Local29a0 {
    void* field_0;
    u64 field_8;
    u16 field_10;
    bool field_12;
    u8 _13[0x2955];
};
PKMN_OFFSET_ASSERT(Unk_f55d50_Local29a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f55d50_Local29a0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f55d50_Local29a0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f55d50_Local29a0, field_12, 0x12);
struct Unk_f55d50_Self_90_5d0;
struct Unk_23f6218 {
    void Unk_eb8930(const Unk_eb8930_Params&);
    u64 _0[0xba];
    Unk_f55d50_Self_90_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_23f6218, field_5d0, 0x5d0);
struct Unk_24ba4e0_Data_0_228_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f55d50_Local29a0_ {
    u8 _0[0xa];
    u8 field_a;
    u8 _b[0x2945];
    u8 field_2950;
    u8 _2951[0x17];
};
PKMN_OFFSET_ASSERT(Unk_f55d50_Local29a0_, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_f55d50_Local29a0_, field_2950, 0x2950);
struct Unk_f55d50_Self_68 {
    u64 _0[0xc];
    Unk_f55d50_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f55d50_Self_68, field_60, 0x60);
struct Unk_24ba4e0_Data_0_228;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x45];
    Unk_24ba4e0_Data_0_228* field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_228, 0x228);
struct Unk_f55d50_Self_90_5d0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_f55d50_Self_90_5d0, field_60, 0x60);
struct Unk_24ba4e0_Data_0_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_228, field_48, 0x48);
struct Unk_23fd658 {
    static Unk_239a418_Type* Unk_GetType();
};
extern "C" void* memset(void*, int, unsigned long);
void Unk_138c900(u64);
void Unk_1354690(Unk_24ba4e0_228*, u32, bool);
void Unk_138c760(u64);
void Unk_f56740(void*, u32, bool);
bool Unk_f3d900(void*);
bool Unk_eb8c60(u64);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
Unk_239a418_Ref<void> Unk_f43640(void*, u32, u64, u32);
bool Unk_eb8e80(u64);
void Unk_f52f60(void*, bool);
void Unk_f3da70_update(Unk_f3da70*);
void Unk_f3d800_setField6c(Unk_f3d800*, u32);
void Unk_f3dac0_call(Unk_f3dac0*);
bool Unk_f3daf0_call(const Unk_f3daf0*);
void Unk_f52fd0(void*, bool);
bool Unk_f52e70_call(void*);
void Unk_f56800(void*, u32);
bool Unk_f56940(void*);
u32 Unk_eb8ea0_get(const Unk_eb8ea0*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

template <class T0, class T1>
inline void Unk_Part0(T0& self, T1& l1) {
    Unk_239a418_Ref<void> l2 = Unk_f43640(self->field_78, 0x18, self->field_b0, self->field_b8);
    l1.field_0 = l2.m_ptr;
}

// 0x7100f55d50
bool Unk_f55d50(void* a0) {
    Unk_f55d50_Self* self = static_cast<Unk_f55d50_Self*>(a0);
    u32 v0 = self->field_a8;
    if (v0 != 2) {
        if (v0 == 0) {
            Unk_24ba4e0_Data_0_228* p0 = Unk_24ba4e0->field_228;
            if (p0 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p0->field_48)->vf2();
            }
            Unk_f55d50_Local29a0_ l0;
            {
                memset(&l0, 0, 0x2961);
                Unk_138c900(reinterpret_cast<u64>(&l0));
                Unk_1354690(reinterpret_cast<Unk_24ba4e0_228*>(p0), l0.field_2950, false);
                l0.field_a = 3;
                Unk_138c760(reinterpret_cast<u64>(&l0));
            }
            if (p0 != nullptr) {
                reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p0->field_48)->vf3();
            }
            Unk_f56740(self, 0xe, true);
            reinterpret_cast<Unk_f55d50_Self_90_5d0_60*>(&self->field_90->field_5d0->field_60)
                ->vf1(1);
        } else {
            if (v0 != 1) {
                return false;
            }
            Unk_f55d50_Self_68* p1 = self->field_68;
            void* p3;
            if (p1 != nullptr) {
                Unk_f55d50_Self_68_60* p2 = p1->field_60;
                if (p2 == nullptr || !Unk_IsKind(static_cast<Unk_239a418_Type*>(p2->vf0()),
                                                 Unk_23fd658::Unk_GetType())) {
                    p3 = nullptr;
                } else {
                    p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p2) - 0x50);
                }
            } else {
                p3 = nullptr;
            }
            if (!Unk_f3d900(p3)) {
                return false;
            }
            if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_90))) {
                return false;
            }
            reinterpret_cast<Unk_f55d50_Self_90_5d0_60*>(&self->field_90->field_5d0->field_60)
                ->vf1(0);
            Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_90), true, true);
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_90), false);
            Unk_f55d50_Local29a0 l1;
            l1.field_8 = 0;
            l1.field_12 = false;
            l1.field_10 = 0x101;
            Unk_Part0(self, l1);
            l1.field_12 = false;
            self->field_90->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l1));
        }
        ++self->field_a8;
        return false;
    }
    if (!Unk_eb8e80(reinterpret_cast<u64>(self->field_90))) {
        return false;
    }
    Unk_f52f60(self->field_88, false);
    Unk_f55d50_Self_68* p4 = self->field_68;
    void* p6;
    if (p4 != nullptr) {
        Unk_f55d50_Self_68_60* p5 = p4->field_60;
        if (p5 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p5->vf0()), Unk_23fd658::Unk_GetType())) {
            p6 = nullptr;
        } else {
            p6 = reinterpret_cast<void*>(reinterpret_cast<u64>(p5) - 0x50);
        }
    } else {
        p6 = nullptr;
    }
    Unk_f3da70_update(static_cast<Unk_f3da70*>(p6));
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xa4) = 0;
    return false;
}

// The owner as an Unk_23fd658.
inline void* Unk_f56180_Owner(Unk_f55d50_Self* self) {
    if (self->field_68 == nullptr)
        return nullptr;
    Unk_f55d50_Self_68_60* object = self->field_68->field_60;
    if (object == nullptr ||
        !Unk_IsKind(static_cast<Unk_239a418_Type*>(object->vf0()), Unk_23fd658::Unk_GetType()))
        return nullptr;
    return reinterpret_cast<u8*>(object) - 0x50;
}

inline bool Unk_f56180_Back(Unk_f55d50_Self* self) {
    Unk_f52f60(self->field_88, false);
    Unk_f3da70_update(static_cast<Unk_f3da70*>(Unk_f56180_Owner(self)));
    self->field_a4 = 0;
    self->field_a8 = 0;
    return false;
}

inline void Unk_f56180_Text(Unk_f55d50_Self* self, Unk_f55d50_Local29a0& params) {
    params.field_0 = Unk_f43640(self->field_78, 9, self->field_b0, self->field_b8).m_ptr;
}

// 0x7100f56180
bool Unk_f56180(void* a0) {
    Unk_f55d50_Self* self = static_cast<Unk_f55d50_Self*>(a0);
    switch (self->field_a8) {
        case 0:
            Unk_f52fd0(self->field_88, false);
            Unk_f3dac0_call(static_cast<Unk_f3dac0*>(Unk_f56180_Owner(self)));
            ++self->field_a8;
            break;
        case 1:
            if (!Unk_f52e70_call(self->field_88) &&
                Unk_f3daf0_call(static_cast<const Unk_f3daf0*>(Unk_f56180_Owner(self))))
                return false;
            Unk_f56800(self, 6);
            ++self->field_a8;
            break;
        case 2:
            if (!Unk_eb8e80(reinterpret_cast<u64>(self->field_90)))
                return false;
            switch (Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(self->field_90))) {
                case 0:
                    Unk_f56800(self, Unk_f56940(self) ? 7 : 8);
                    break;
                case 1:
                    return Unk_f56180_Back(self);
                default:
                    return false;
            }
            ++self->field_a8;
            break;
        case 3:
            if (!Unk_eb8e80(reinterpret_cast<u64>(self->field_90)))
                return false;
            switch (Unk_eb8ea0_get(reinterpret_cast<const Unk_eb8ea0*>(self->field_90))) {
                case 0: {
                    Unk_24ba4e0_Data_0_228* p0 = Unk_24ba4e0->field_228;
                    if (p0 != nullptr)
                        reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p0->field_48)->vf2();
                    {
                        Unk_f55d50_Local29a0_ l0;
                        memset(&l0, 0, 0x2961);
                        Unk_138c900(reinterpret_cast<u64>(&l0));
                        Unk_1354690(reinterpret_cast<Unk_24ba4e0_228*>(p0), l0.field_2950, false);
                        l0.field_a = 4;
                        Unk_138c760(reinterpret_cast<u64>(&l0));
                    }
                    if (p0 != nullptr)
                        reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p0->field_48)->vf3();
                    Unk_f56740(self, 0xe, true);
                    reinterpret_cast<Unk_f55d50_Self_90_5d0_60*>(
                        &self->field_90->field_5d0->field_60)
                        ->vf1(1);
                    break;
                }
                case 1:
                    return Unk_f56180_Back(self);
                default:
                    return false;
            }
            ++self->field_a8;
            break;
        case 4: {
            if (!Unk_f3d900(Unk_f56180_Owner(self)))
                return false;
            reinterpret_cast<Unk_f55d50_Self_90_5d0_60*>(&self->field_90->field_5d0->field_60)
                ->vf1(0);
            Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_90), true, true);
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_90), false);
            Unk_f55d50_Local29a0 l1;
            l1.field_8 = 0;
            l1.field_12 = false;
            l1.field_10 = 0x101;
            Unk_f56180_Text(self, l1);
            l1.field_12 = false;
            self->field_90->Unk_eb8930(*reinterpret_cast<Unk_eb8930_Params*>(&l1));
            ++self->field_a8;
            break;
        }
        case 5:
            if (!Unk_eb8e80(reinterpret_cast<u64>(self->field_90)))
                return false;
            Unk_f3d800_setField6c(static_cast<Unk_f3d800*>(Unk_f56180_Owner(self)), 3);
            return true;
        default:
            return false;
    }
    return false;
}
