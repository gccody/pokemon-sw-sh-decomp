// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2432458;
struct Unk_e807f0;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_2432608 {
    void Unk_136c8a0(const u16&);
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0xa70];
    u16 field_ac0;
};
PKMN_OFFSET_ASSERT(Unk_2432608, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2432608, field_ac0, 0xac0);
struct Unk_7b1c40_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_7b1c40_Self_68;
struct Unk_7b1c40_Self_90;
struct Unk_7b1c40_Self {
    u64 _0[0xd];
    Unk_7b1c40_Self_68* field_68;
    u8 _70[0x18];
    void* field_88;
    Unk_7b1c40_Self_90* field_90;
    u8 _98[0x1];
    u8 field_99;
};
PKMN_OFFSET_ASSERT(Unk_7b1c40_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b1c40_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7b1c40_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7b1c40_Self, field_99, 0x99);
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
    u8 _1e0[0x68];
    Unk_2432608* field_248;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_248, 0x248);
struct Unk_7b1c40_Self_90 {
    u64 _0[0xbb];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_7b1c40_Self_90, field_5d8, 0x5d8);
struct Unk_7b1c40_Self_68 {
    u64 _0[0xc];
    Unk_7b1c40_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b1c40_Self_68, field_60, 0x60);
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_7a3140_check(void*, u32);
u32 Unk_7a3150_call(void*, u16);
void Unk_7a7ac0(void*, u64, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_1367510(Unk_2432458*, u16, u16);
void Unk_1313c10(void*, u32, u32);
void Unk_7b1b50(void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

static inline void* Unk_7b1c40_Page(Unk_7b1c40_Self* self) {
    if (self->field_68 == nullptr)
        return nullptr;
    Unk_7b1c40_Self_68_60* owner = self->field_68->field_60;
    if (owner == nullptr)
        return nullptr;
    Unk_239a418_Type* type = owner->vf0();
    if (!Unk_IsKind(type, Unk_23a8358::Unk_GetType()))
        return nullptr;
    return reinterpret_cast<u8*>(owner) - 0x50;
}

// 0x71007b1c40
bool Unk_7b1c40(void* a0, u32 a1) {
    Unk_7b1c40_Self* self = static_cast<Unk_7b1c40_Self*>(a0);
    if (!Unk_7a3140_check(self->field_88, a1))
        return false;
    Unk_24ba4e0_Data_0* data = Unk_24ba4e0;
    Unk_239a418_Ref<Unk_2432608> record(data->field_248);
    const u32 count = Unk_7a3150_call(self->field_88, a1);
    if (count != 0) {
        if (record.m_ptr->field_ac0 != 0) {
            Unk_7a7ac0(Unk_7b1c40_Page(self), 0xcf43fdca23511031, true);
        } else {
            record.m_ptr->Unk_136c8a0(a1);
            Unk_1367510(reinterpret_cast<Unk_2432458*>(
                            Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8>(data->field_1d8).m_ptr),
                        a1, 1);
            Unk_1313c10(self->field_90->field_5d8, 0, count);
            Unk_7a7ac0(Unk_7b1c40_Page(self), 0xcf43feca235111e4, true);
        }
    } else {
        Unk_7b1b50(self);
    }
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_90), false);
    self->field_99 = 1;
    return true;
}
