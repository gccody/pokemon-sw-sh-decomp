// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_1414a40_Self_68_60 {
    virtual void* vf0();
};
struct Unk_1414a40_S0 {
    u64 _0[0x6];
    u32 field_30;
    u8 _34[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1414a40_S0, field_30, 0x30);
struct Unk_1414a40_Self_78 {
    u64 _0[0xba];
    Unk_1414a40_S0 field_5d0[16];
    u8 _950[0x24];
    u32 field_974;
    s32 field_978[8];
};
PKMN_OFFSET_ASSERT(Unk_1414a40_Self_78, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_1414a40_Self_78, field_974, 0x974);
PKMN_OFFSET_ASSERT(Unk_1414a40_Self_78, field_978, 0x978);
struct Unk_1414a40_Self_68;
struct Unk_1414a40_Self {
    u64 _0[0xd];
    Unk_1414a40_Self_68* field_68;
    u8 _70[0x8];
    Unk_1414a40_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1414a40_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1414a40_Self, field_78, 0x78);
struct Unk_1414a40_Self_68 {
    u64 _0[0xc];
    Unk_1414a40_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1414a40_Self_68, field_60, 0x60);
struct Unk_24ba4e0_Data_0_1f0;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3e];
    Unk_24ba4e0_Data_0_1f0* field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f0, 0x1f0);
struct Unk_24ba4e0_Data_0_1f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1f0, field_48, 0x48);
struct Unk_24384b0 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_140dc10(void*, void*, u32);
void Unk_1356920(void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7101414a40
void Unk_1414a40(void* a0) {
    Unk_1414a40_Self* self = static_cast<Unk_1414a40_Self*>(a0);
    Unk_1414a40_Self_78* p0 = self->field_78;
    if (p0->field_974 != 0) {
        u64 v0 = 0;
        Unk_1414a40_Self_78* p1 = p0;
        do {
            s32 v1 = p1->field_978[v0];
            Unk_1414a40_Self_68* p2 = self->field_68;
            void* p4;
            if (p2 != nullptr) {
                Unk_1414a40_Self_68_60* p3 = p2->field_60;
                if (p3 != nullptr) {
                    void* r0 = p3->vf0();
                    Unk_239a418_Type* r1 = Unk_24384b0::Unk_GetType();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                        p4 = nullptr;
                    } else {
                        p4 = reinterpret_cast<void*>(reinterpret_cast<u64>(p3) - 0x50);
                    }
                } else {
                    p4 = nullptr;
                }
            } else {
                p4 = nullptr;
            }
            Unk_1414a40_S0* p5 = &p0->field_5d0[v1];
            Unk_140dc10(p4, p5, p5->field_30);
            Unk_1414a40_Self_78* p6 = self->field_78;
            v0 = v0 + 1;
            p1 = p6;
        } while (v0 < static_cast<u64>(p1->field_974));
    }
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1f0> p7(Unk_24ba4e0->field_1f0);
    Unk_1356920(p7.m_ptr);
}
