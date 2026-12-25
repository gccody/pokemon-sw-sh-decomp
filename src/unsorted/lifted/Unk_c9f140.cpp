// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418;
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
struct Unk_239a418;
void Unk_5e2bc0(Unk_239a418*, void*);
struct Unk_Kept {
    ~Unk_Kept() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    Unk_239a418* m_ptr;
};
template <class T>
inline void Unk_Drop(T* holder) {
    if (holder->field_8.m_ptr != nullptr)
        Unk_5e2bc0(holder->field_8.m_ptr, holder);
    Unk_239a418* object = holder->field_8.m_ptr;
    holder->field_8.m_ptr = nullptr;
    if (object != nullptr)
        Unk_CountOf(object)->vf3();
}
struct Unk_AnyHolder {
    void* field_0;
    Unk_Kept field_8;
};
inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_c9f140_Table;
struct Unk_c9f140_Table_10;
struct Unk_c9f140_Table_10_4;
struct Unk_c9f140_Table_10_4 : flatbuffers::Table {
    const flatbuffers::String* field_4() const { return GetPointer<const flatbuffers::String*>(4); }
};
struct Unk_c9f140_Table_10 : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_c9f140_Table_10_4>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_c9f140_Table_10_4>>*>(
            4);
    }
};
struct Unk_c9f140_Table : flatbuffers::Table {
    const Unk_c9f140_Table_10* field_10() const {
        return GetPointer<const Unk_c9f140_Table_10*>(16);
    }
};
struct Unk_c9f140_Self_70_408_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_c9f140_Local140_8;
struct Unk_c9f140_Local140 {
    u64 _0[0x1];
    Unk_c9f140_Local140_8* field_8;
    u8 field_10[0x8];
    u64 field_18;
    u8 _20[0x10];
    u8 field_30[0x60];
    u8 field_90[0x8];
    u64 field_98;
    u8 _a0[0x10];
    u8 field_b0[0x60];
};
PKMN_OFFSET_ASSERT(Unk_c9f140_Local140, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c9f140_Local140, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c9f140_Local140, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c9f140_Local140, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c9f140_Local140, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c9f140_Local140, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_c9f140_Local140, field_b0, 0xb0);
struct Unk_c9f140_Local140_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c9f140_Self_70_408_0;
struct Unk_c9f140_Self_70 {
    u64 _0[0x81];
    Unk_c9f140_Self_70_408_0** field_408;
    Unk_c9f140_Self_70_408_0** field_410;
};
PKMN_OFFSET_ASSERT(Unk_c9f140_Self_70, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_c9f140_Self_70, field_410, 0x410);
struct Unk_c9f140_Self_70_408_0 {
    u64 _0[0xc];
    Unk_c9f140_Self_70_408_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c9f140_Self_70_408_0, field_60, 0x60);
struct Unk_c9f140_Local140_8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x120];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_c9f140_Local140_8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c9f140_Local140_8, field_170, 0x170);
struct Unk_c9f140_Self {
    u64 _0[0xe];
    Unk_c9f140_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_c9f140_Self, field_70, 0x70);
struct Unk_23c1f90 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1f90() {}
};
void* Unk_b4a5e0();
Unk_c9f140_Local140 Unk_59a180(void*);
const Unk_c9f140_Table* Unk_5bee70(void*);

// 0x7100c9f140
bool Unk_c9f140(void* a0, void* a1) {
    Unk_c9f140_Self* self = static_cast<Unk_c9f140_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_c9f140_Self_70* p0 = self->field_70;
    Unk_c9f140_Self_70_408_0** p1 = p0->field_408;
    void* p4;
    if (p1 != p0->field_410) {
        Unk_c9f140_Self_70_408_0* p2 = *p1;
        if (p2 != nullptr) {
            Unk_c9f140_Self_70_408_0_60* p3 = p2->field_60;
            if (p3 == nullptr || !Unk_IsKind(static_cast<Unk_239a418_Type*>(p3->vf0()),
                                             static_cast<Unk_239a418_Type*>(Unk_b4a5e0()))) {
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
    Unk_c9f140_Local140 l0 = Unk_59a180(p4);
    Unk_c9f140_Local140_8* p5 = l0.field_8;
    const Unk_c9f140_Table* p6;
    if (p5 == nullptr) {
        p6 = nullptr;
    } else {
        if (p5->field_170 != 0) {
            const Unk_c9f140_Table* r0 = Unk_5bee70(p5);
            p6 = r0;
        } else {
            p6 = nullptr;
        }
    }
    const Unk_c9f140_Table_10* p7 = p6->field_10();
    bool v4;
    if (p7 != nullptr && p7 != nullptr) {
        const flatbuffers::Vector<flatbuffers::Offset<Unk_c9f140_Table_10_4>>* p8 = p7->field_4();
        u64 v0 = *p1_;
        flatbuffers::Vector<flatbuffers::Offset<Unk_c9f140_Table_10_4>>::const_iterator v1 =
            p8->begin();
        flatbuffers::Vector<flatbuffers::Offset<Unk_c9f140_Table_10_4>>::const_iterator v2 =
            p8->end();
        flatbuffers::Vector<flatbuffers::Offset<Unk_c9f140_Table_10_4>>::const_iterator v3 = v1;
        for (;;) {
            if (v3 == v2) {
                v4 = false;
                break;
            }
            const flatbuffers::String* p9 = (*v3)->field_4();
            if (Unk_Hash(p9->c_str()) == v0) {
                v4 = true;
                break;
            }
            flatbuffers::Vector<flatbuffers::Offset<Unk_c9f140_Table_10_4>>::const_iterator v5 =
                v3 + 1;
            v3 = v5;
        }
    } else {
        v4 = false;
    }
    new (&l0) Unk_23c1f90;
    Unk_Drop(reinterpret_cast<Unk_AnyHolder*>(&l0));
    reinterpret_cast<Unk_Callable*>(l0.field_90)->~Unk_Callable();
    reinterpret_cast<Unk_Callable*>(l0.field_10)->~Unk_Callable();
    Unk_c9f140_Local140_8* p14 = l0.field_8;
    if (p14 == nullptr) {
        return v4;
    }
    reinterpret_cast<Unk_c9f140_Local140_8_48*>(&p14->field_48)->vf3();
    l0.field_8 = nullptr;
    return v4;
}
