// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7847d0;
struct Unk_7863b0_Accessor;
struct Unk_786ca0;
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
struct Unk_7b2970_Self_a0 {
    u64 _0[0x102];
    s32 field_810;
};
PKMN_OFFSET_ASSERT(Unk_7b2970_Self_a0, field_810, 0x810);
struct Unk_7b2970_Self_68;
struct Unk_7b2970_Self_a8;
struct Unk_7b2970_Self {
    u64 _0[0xd];
    Unk_7b2970_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x18];
    u32 field_98;
    u8 _9c[0x4];
    Unk_7b2970_Self_a0* field_a0;
    Unk_7b2970_Self_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_7b2970_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b2970_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7b2970_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_7b2970_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_7b2970_Self, field_a8, 0xa8);
struct Unk_7b2970_Self_68_60_48 {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x32];
    u8 field_4a;
    u8 _4b[0x15];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b2970_Self_68_60_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7b2970_Self_68_60_48, field_4a, 0x4a);
PKMN_OFFSET_ASSERT(Unk_7b2970_Self_68_60_48, field_60, 0x60);
struct Unk_7b2970_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7b2970_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7b2970_Self_68_60, field_48, 0x48);
struct Unk_7b2970_S1 {
    u32 _0[0x7];
    u32 field_1c;
    u8 _20[0x4];
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_7b2970_S1, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_7b2970_S1, field_24, 0x24);
struct Unk_7b2970_Self_68 {
    u64 _0[0xc];
    Unk_7b2970_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b2970_Self_68, field_60, 0x60);
struct Unk_7b2970_S0 {
    u64 _0[0x13];
    Unk_7b2970_S1* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7b2970_S0, field_98, 0x98);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_7b2970_Self_a8 {
    u64 _0[0xbb];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_7b2970_Self_a8, field_5d8, 0x5d8);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
struct Unk_7b2970_S2 {
    u64 _0[0x2];
};
struct Unk_7b2970_S3 {
    u64 _0[0x2];
};
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
u32 Unk_7a21c0(void*);
void Unk_13149a0(void*, u32, void*);
void Unk_7a7ac0(void*, u64, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_79eb80(void*, u32);
void Unk_7a2140(void*, bool);
void Unk_7a0940(void*, bool);
bool Unk_7b35e0(void*);
void Unk_7863b0(Unk_7863b0_Accessor*, u32);
u32 Unk_786420(const Unk_7863b0_Accessor*, u32);
u32 Unk_786ca0_get(const Unk_786ca0*);
void Unk_786410(Unk_7863b0_Accessor*);
u32 Unk_7847d0_getField88(const Unk_7847d0*);
void Unk_e80580(u64, bool, bool);
void Unk_7b36b0(void*);
void Unk_7a0ff0(void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

static inline Unk_7b2970_Self_68_60* Unk_7b2970_Owner(Unk_7b2970_Self* self) {
    Unk_7b2970_Self_68_60* owner = self->field_68->field_60;
    Unk_239a418_Type* type = owner->vf0();
    Unk_239a418_Type* kind = Unk_23a8358::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return owner;
}

static inline Unk_7b2970_S0* Unk_7b2970_Page(Unk_7b2970_Self* self) {
    if (self->field_68 == nullptr)
        return nullptr;
    Unk_7b2970_Self_68_60* owner = self->field_68->field_60;
    if (owner == nullptr)
        return nullptr;
    Unk_239a418_Type* type = owner->vf0();
    if (!Unk_IsKind(type, Unk_23a8358::Unk_GetType()))
        return nullptr;
    return reinterpret_cast<Unk_7b2970_S0*>(reinterpret_cast<u8*>(owner) - 0x50);
}

struct Unk_7b2970_Item {
    explicit Unk_7b2970_Item(u32 number) {
        Unk_7863b0(reinterpret_cast<Unk_7863b0_Accessor*>(&field_0), number);
    }
    ~Unk_7b2970_Item() { Unk_786410(reinterpret_cast<Unk_7863b0_Accessor*>(&field_0)); }
    u32 Get(u32 which) const {
        return Unk_786420(reinterpret_cast<const Unk_7863b0_Accessor*>(&field_0), which);
    }
    u32 GetKind() const { return Unk_786ca0_get(reinterpret_cast<const Unk_786ca0*>(&field_0)); }
    Unk_7b2970_S2 field_0;
};

static inline bool Unk_7b2970_IsIn(u32 number, u32 first, u32 last) {
    return number >= first && number <= last;
}

static inline bool Unk_7b2970_IsB(u32 number) {
    return number == 0x274 || number == 0x275;
}

static inline bool Unk_7b2970_IsUsed(u32 number) {
    u32 first;
    u32 kind;
    {
        Unk_7b2970_Item item(number);
        first = item.Get(17);
        Unk_7b2970_Item other(number);
        kind = other.GetKind();
    }
    bool is = kind != static_cast<u32>(-1);
    is |= (first == 1);
    is |= Unk_7b2970_IsIn(number, 0x4cf, 0x4e3);
    is |= (number == 0x285);
    is |= Unk_7b2970_IsIn(number, 0x3af, 0x3b2);
    is |= Unk_7b2970_IsB(number);
    is |= (number == 0x4fe);
    return is;
}

// 0x71007b2970
void Unk_7b2970(void* a0) {
    Unk_7b2970_Self* self = static_cast<Unk_7b2970_Self*>(a0);
    const s32 at = self->field_a0->field_810;
    if (at == -1)
        return;
    Unk_7b2970_Self_68_60_48* p4 = Unk_7b2970_Owner(self)->field_48;
    const u32 number = Unk_7a21c0(self->field_a0);
    switch (reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x80)[at]) {
        case 0:
            if (p4->field_4a != 0 && (number == 63 || number == 0)) {
                Unk_13149a0(self->field_a8->field_5d8, 0,
                            Unk_239a418_Ref<Unk_24ba4e0_Data_0_1e8>(Unk_24ba4e0->field_1e8).m_ptr);
                Unk_7a7ac0(Unk_7b2970_Page(self), 0xcf3669ca23458a59, true);
                Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_a8), false);
                self->field_7c = 4;
                Unk_79eb80(self->field_a0, 0);
                Unk_7a2140(self->field_a0, false);
                Unk_7a0940(self->field_a0, true);
                self->field_a0->field_810 = -1;
            } else if (Unk_7b35e0(self)) {
                self->field_7c = 6;
                self->field_98 = 0;
                Unk_7b2970_S0* page = Unk_7b2970_Page(self);
                page->field_98->field_24 = Unk_7a21c0(self->field_a0);
                page->field_98->field_1c = 0;
            } else if (Unk_7b2970_IsUsed(Unk_7a21c0(self->field_a0))) {
                Unk_7a0940(self->field_a0, true);
                if (Unk_7847d0_getField88(static_cast<const Unk_7847d0*>(p4->field_10)) != 0) {
                    self->field_7c = 6;
                    self->field_98 = 1;
                    Unk_e80580(reinterpret_cast<u64>(self->field_a0), false, true);
                } else {
                    Unk_7b36b0(self);
                }
            } else {
                self->field_7c = 6;
                self->field_98 = 5;
            }
            p4->field_60 = 0;
            break;
        case 1:
            self->field_a0->field_810 = -1;
            if (Unk_7847d0_getField88(static_cast<const Unk_7847d0*>(p4->field_10)) != 0) {
                Unk_7a0940(self->field_a0, true);
                self->field_7c = 6;
                self->field_98 = 1;
                p4->field_60 = 1;
                Unk_e80580(reinterpret_cast<u64>(self->field_a0), false, true);
            } else {
                Unk_7b36b0(self);
            }
            break;
        case 7:
            self->field_a0->field_810 = -1;
            Unk_7a0ff0(self->field_a0);
            self->field_7c = 1;
            p4->field_60 = 8;
            Unk_79eb80(self->field_a0, 1);
            Unk_e80580(reinterpret_cast<u64>(self->field_a0), true, true);
            break;
    }
}
