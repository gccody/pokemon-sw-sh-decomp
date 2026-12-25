// Scope: common
#include <types.h>
struct Unk_2432ae0;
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
    T* Get() const { return m_ptr; }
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
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_1536630_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_1536630_Self_68;
struct Unk_1536630_Self {
    u64 _0[0xd];
    Unk_1536630_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    u8 _80[0x8];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_1536630_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1536630_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1536630_Self, field_88, 0x88);
struct Unk_1536630_Self_68 {
    u64 _0[0xc];
    Unk_1536630_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1536630_Self_68, field_60, 0x60);
struct Unk_24ba4e0_Data_0_1f8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3f];
    Unk_24ba4e0_Data_0_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1f8, 0x1f8);
struct Unk_24ba4e0_Data_0_1f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1f8, field_48, 0x48);
struct Unk_2447af8 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_1532150(void*, u32);
u32 Unk_1379160(const Unk_2432ae0*);
void Unk_14489a0(void*);
void Unk_151d0a0(void*, u32);
u64 Unk_1448b70(u64, u32);
bool Unk_151d320(void*, u64);
void Unk_1448760(void*, u64);
void Unk_1532720(void*, bool);
void Unk_1531d00(void*);
void Unk_1531e80(u64, u32);
u32 Unk_151d430(void*, u64);
u64 Unk_1447d70(void*);
void Unk_1536180(void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7101536630
void Unk_1536630(void* a0, u32 a1) {
    Unk_1536630_Self* self = static_cast<Unk_1536630_Self*>(a0);
    Unk_1532150(Unk_Get(self->field_78), a1);
    Unk_1536630_Self_68* p0 = self->field_68;
    void* p2;
    if (p0 != nullptr) {
        Unk_1536630_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            Unk_239a418_Type* r1 = Unk_2447af8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1)) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    u32 r2 = Unk_1379160(reinterpret_cast<const Unk_2432ae0*>(
        Unk_239a418_Ref<Unk_24ba4e0_Data_0_1f8>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1f8>&>(
                Unk_24ba4e0->field_1f8))
            .m_ptr));
    Unk_14489a0(self->field_88);
    Unk_151d0a0(p2, r2);
    bool changed = false;
    u32 index = 0;
    for (u64 key = Unk_1448b70(reinterpret_cast<u64>(self->field_88), index);
         key != 0xcbf29ce484222645;
         key = Unk_1448b70(reinterpret_cast<u64>(self->field_88), ++index)) {
        if (Unk_151d320(p2, key)) {
            Unk_1448760(self->field_88, key);
            changed = true;
        }
    }
    Unk_1532720(self->field_78, !changed);
    Unk_1531d00(self->field_78);
    void* p4 = self->field_88;
    void* p5 = self->field_78;
    Unk_1531e80(reinterpret_cast<u64>(p5), Unk_151d430(p2, Unk_1447d70(p4)));
    Unk_1536180(self);
}
