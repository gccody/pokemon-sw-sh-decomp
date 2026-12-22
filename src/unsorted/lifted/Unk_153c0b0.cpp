// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1354890;
struct Unk_137a160;
struct Unk_153bdb0;
struct Unk_153bdd0;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_228_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_220_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_2432ae0;
struct Unk_24ba4e0_Data_0_220;
struct Unk_24ba4e0_Data_0_228;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3f];
    Unk_2432ae0* field_1f8;
    u8 _200[0x20];
    Unk_24ba4e0_Data_0_220* field_220;
    Unk_24ba4e0_Data_0_228* field_228;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_228, 0x228);
struct Unk_153c0b0_Self {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_153c0b0_Self, field_78, 0x78);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_228, field_48, 0x48);
struct Unk_24ba4e0_Data_0_220 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_220, field_48, 0x48);
struct Unk_15415a0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_15415a0_Return {
    Unk_15415a0_Return() {}
    Unk_15415a0_Return(const Unk_15415a0_Return&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_15415a0_Return, field_0, 0x0);
struct Unk_15415a0_Self_2b0;
struct Unk_15415a0_Self {
    u64 _0[0x56];
    Unk_15415a0_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_15415a0_Self, field_2b0, 0x2b0);
struct Unk_15415a0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x2a0];
    void* field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_15415a0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_15415a0_Self_2b0, field_2f0, 0x2f0);
struct Unk_24ba4e0_Data_0_1f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432ae0 {
    bool Unk_137a050();
    void* Unk_137a070(u32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432ae0, field_48, 0x48);
struct Unk_1545180_Self {
    u64 _0[0x11];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_1545180_Self, field_88, 0x88);
struct Unk_15480e0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_15480e0_Self_68;
struct Unk_15480e0_Self {
    u64 _0[0xd];
    Unk_15480e0_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_15480e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_15480e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_15480e0_Self, field_80, 0x80);
struct Unk_15480e0_Self_68 {
    u64 _0[0xc];
    Unk_15480e0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_15480e0_Self_68, field_60, 0x60);
struct Unk_153bdb0_Result {
    u64 _0[0x2];
    u8 field_10;
};
PKMN_OFFSET_ASSERT(Unk_153bdb0_Result, field_10, 0x10);
struct Unk_2449478 {
    static Unk_239a418_Type* Unk_GetType();
};
u32 Unk_1354890_getField56e(const Unk_1354890*);
bool Unk_134f7c0(void*, void*, void*, void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
u64 Unk_137a160_getField4be8(const Unk_137a160*);
void Unk_1448ba0(void*, u64, bool);
void Unk_1448c80(void*, u64);
void Unk_14484e0(void*, void*, u16);
void Unk_14486e0(void*, u32);
void Unk_1446ab0(void*, bool);
bool Unk_1542b70_call(void*);
bool Unk_15407d0_call(void*);
Unk_153bdb0_Result* Unk_153bdb0_getField60(const Unk_153bdb0*);
bool Unk_c44310(u64, u32);
void Unk_153bdd0_setField6c(Unk_153bdd0*, u32);
extern u64 Unk_24ba638;

// 0x710153c0b0
bool Unk_153c0b0(void* a0, void* a1) {
    Unk_153c0b0_Self* self = static_cast<Unk_153c0b0_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
    Unk_24ba4e0_Data_0_228* p1 = Unk_24ba4e0->field_228;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p1->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_220* p2 = Unk_24ba4e0->field_220;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p2->field_48)->vf2();
    }
    u32 r0 = Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(p1));
    u32 l1;
    u32 l0;
    l0 = 0;
    l1 = r0;
    bool r1;
    {
        Unk_239a418_Ref<void> l2((*p1_));
        Unk_239a418_Ref<void> l3((self->field_78));
        r1 = Unk_134f7c0(p2, &l2, &l3, &l1, &l0);
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p2->field_48)->vf3();
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_228_48*>(&p1->field_48)->vf3();
        return r1;
    }
    return r1;
}

// 0x71015415a0
Unk_15415a0_Return Unk_15415a0(void* a0) {
    Unk_15415a0_Self* self = static_cast<Unk_15415a0_Self*>(a0);
    Unk_15415a0_Return result;
    Unk_15415a0_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_15415a0_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_Retain(result.field_0, p0->field_2f0);
    reinterpret_cast<Unk_15415a0_Self_2b0_48*>(&p0->field_48)->vf3();
    return result;
}

// 0x7101545180
void Unk_1545180(void* a0) {
    Unk_1545180_Self* self = static_cast<Unk_1545180_Self*>(a0);
    Unk_2432ae0* p0 = Unk_24ba4e0->field_1f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_24ba4e0_Data_0_1f8_48*>(&p0->field_48)->vf3();
    }
    if (p0->Unk_137a050()) {
        u64 r0 = Unk_137a160_getField4be8(reinterpret_cast<const Unk_137a160*>(p0));
        Unk_1448ba0(self->field_88, r0, true);
        Unk_1448c80(self->field_88, r0);
        void* p1 = self->field_88;
        Unk_14484e0(p1, p0->Unk_137a070(0), 0);
        void* p2 = self->field_88;
        Unk_14484e0(p2, p0->Unk_137a070(1), 1);
        void* p3 = self->field_88;
        Unk_14484e0(p3, p0->Unk_137a070(2), 2);
        void* p4 = self->field_88;
        Unk_14484e0(p4, p0->Unk_137a070(3), 3);
        Unk_14486e0(self->field_88, 1);
        return;
    }
    Unk_1446ab0(self->field_88, true);
    Unk_14486e0(self->field_88, 0);
}

// 0x71015480e0
bool Unk_15480e0(void* a0) {
    Unk_15480e0_Self* self = static_cast<Unk_15480e0_Self*>(a0);
    Unk_15480e0_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_15480e0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_2449478::Unk_GetType();
            if (r0 != nullptr) {
                if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                    p2 = nullptr;
                } else {
                    p2 = reinterpret_cast<u8*>(p1) - 0x50;
                }
            } else {
                p2 = nullptr;
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    if (!Unk_1542b70_call(self->field_78)) {
        return false;
    }
    if (!Unk_15407d0_call(self->field_80)) {
        return false;
    }
    u8 v0 = Unk_153bdb0_getField60(static_cast<const Unk_153bdb0*>(p2))->field_10;
    if (v0 != 0 && !Unk_c44310(Unk_24ba638, 0)) {
        return false;
    }
    Unk_153bdd0_setField6c(static_cast<Unk_153bdd0*>(p2), 3);
    return true;
}
