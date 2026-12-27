// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

struct Unk_239a360_Weak;
struct Unk_239a418;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename R, typename... Args>
inline R Unk_Invoke(void* callable, Args... args) {
    void** f = static_cast<void**>(callable);
    return reinterpret_cast<R (*)(void*, Args*...)>(f[0])(f + 4, &args...);
}
template <typename T>
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
struct Unk_e91ec0_Table;
struct Unk_e91ec0_Table_4;
struct Unk_e91ec0_Table_4_4;
struct Unk_e91ec0_Table_4_4_4;
struct Unk_e91ec0_Table_4_4_4_4 : flatbuffers::Table {
    u64 field_16() const { return GetField<u64>(0x16, 0); }
};
struct Unk_e91ec0_Table_4_4_4 : flatbuffers::Table {
    u64 field_8() const { return GetField<u64>(8, 0); }
    const Unk_e91ec0_Table_4_4_4_4* field_4() const {
        return GetPointer<const Unk_e91ec0_Table_4_4_4_4*>(4);
    }
};
struct Unk_e91ec0_Table_4_4 : flatbuffers::Table {
    const Unk_e91ec0_Table_4_4_4* field_4() const {
        return GetPointer<const Unk_e91ec0_Table_4_4_4*>(4);
    }
};
struct Unk_e91ec0_Table_4 : flatbuffers::Table {
    const Unk_e91ec0_Table_4_4* field_4() const {
        return GetPointer<const Unk_e91ec0_Table_4_4*>(4);
    }
};
struct Unk_e91ec0_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_e91ec0_Table_4>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_e91ec0_Table_4>>*>(4);
    }
};
struct Unk_e91ec0_Self_88_190;
struct Unk_e91ec0_Self_88 {
    u64 _0[0x32];
    Unk_e91ec0_Self_88_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_e91ec0_Self_88, field_190, 0x190);
struct Unk_e91ec0_Self {
    u64 _0[0x11];
    Unk_e91ec0_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_e91ec0_Self, field_88, 0x88);
struct Unk_e92940_Local40_8;
struct Unk_5e3870 {
    Unk_5e3870(Unk_239a418*, const u8*);
    Unk_5e3870() {}
    u64 field_0;
    Unk_e92940_Local40_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_5e3870, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5e3870, field_8, 0x8);
struct Unk_e92940_Self_0_18;
struct Unk_e92940_Self_0 {
    u64 _0[0x3];
    Unk_e92940_Self_0_18* field_18;
    u8 _20[0x100];
    u64 field_120;
    Unk_e92940_Local40_8* field_128;
    u8 field_130[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e92940_Self_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e92940_Self_0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_e92940_Self_0, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_e92940_Self_0, field_130, 0x130);
struct Unk_e92940_Local40_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e92940_Self_0_18 {
    u64 _0[0x2e];
    u8 field_170;
    u8 _171[0x1f];
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_e92940_Self_0_18, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_e92940_Self_0_18, field_190, 0x190);
struct Unk_e92940_Local40_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e92940_Local40_8, field_48, 0x48);
bool Unk_5e3aa0(const Unk_239a360_Weak*);

// 0x7100e91ec0
const Unk_e91ec0_Table_4* Unk_e91ec0(void* a0) {
    Unk_e91ec0_Self* self = static_cast<Unk_e91ec0_Self*>(a0);
    const flatbuffers::Vector<flatbuffers::Offset<Unk_e91ec0_Table_4>>* p0 =
        flatbuffers::GetRoot<Unk_e91ec0_Table>(self->field_88->field_190)->field_4();
    flatbuffers::Vector<flatbuffers::Offset<Unk_e91ec0_Table_4>>::const_iterator v0 = p0->begin();
    flatbuffers::Vector<flatbuffers::Offset<Unk_e91ec0_Table_4>>::const_iterator v1 = p0->end();
    if (v1 == v0) {
        return nullptr;
    }
    flatbuffers::Vector<flatbuffers::Offset<Unk_e91ec0_Table_4>>::const_iterator v2 = v0;
    for (;;) {
        if ((*v2)->field_4()->field_4()->field_8() == 0xc3103acd5d06d60d) {
            break;
        }
        flatbuffers::Vector<flatbuffers::Offset<Unk_e91ec0_Table_4>>::const_iterator v3 = v2 + 1;
        if (v1 == v3) {
            return nullptr;
        }
        v2 = v3;
    }
    return *v2;
}

// The document with a certain name, or none.
static inline const Unk_e91ec0_Table_4* Unk_e91fe0_Find(const Unk_e91ec0_Self* self) {
    const auto* documents =
        flatbuffers::GetRoot<Unk_e91ec0_Table>(self->field_88->field_190)->field_4();
    for (const auto* document : *documents) {
        if (document->field_4()->field_4()->field_8() == 0xc3103acd5d06d60d)
            return document;
    }
    return nullptr;
}

// 0x7100e91fe0: the name in the document, or the empty text's hash.
u64 Unk_e91fe0(void* a0) {
    const Unk_e91ec0_Table_4* document = Unk_e91fe0_Find(static_cast<Unk_e91ec0_Self*>(a0));
    if (document == nullptr)
        return 0xcbf29ce484222645;
    return document->field_4()->field_4()->field_4()->field_16();
}

// 0x7100e92940
void Unk_e92940(void* a0) {
    Unk_e92940_Self_0** self = static_cast<Unk_e92940_Self_0**>(a0);
    Unk_e92940_Self_0* p0 = *self;
    if (!Unk_5e3aa0(reinterpret_cast<const Unk_239a360_Weak*>(&p0->field_120))) {
        Unk_e92940_Self_0_18* p1 = p0->field_18;
        if (p1 != nullptr && p1->field_170 != 0) {
            Unk_5e3870 l0(reinterpret_cast<Unk_239a418*>(p1),
                          static_cast<const u8*>(p1->field_190));
            p0->field_120 = l0.field_0;
            Unk_Share(p0->field_128, l0.field_8);
            Unk_e92940_Local40_8* p4 = l0.field_8;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_e92940_Local40_8_48*>(&p4->field_48)->vf3();
                l0.field_8 = nullptr;
            }
        }
    }
    Unk_Invoke<void>(p0->field_130, &p0->field_120);
}
