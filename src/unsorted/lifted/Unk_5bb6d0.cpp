// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <flatbuffers/flatbuffers.h>
#include <new>
#include <string.h>
#include <types.h>

struct Unk_239a418;
struct Unk_5abfc0;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_5bb6d0_Table;
struct Unk_5bb6d0_Table : flatbuffers::Table {
    const void* field_8() const { return GetPointer<const void*>(8); }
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
struct Unk_5bb6d0_Return_0;
struct Unk_5bb6d0_Return_8;
struct Unk_5bb6d0_Local50 {
    Unk_5bb6d0_Return_0* field_0;
    Unk_5bb6d0_Return_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_5bb6d0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5bb6d0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5bb6d0_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5bb6d0_Local50, field_18, 0x18);
struct Unk_5bb6d0_Local170_8;
struct Unk_23c2620 {
    Unk_23c2620(void*);
    Unk_23c2620() {}
    u64 _0[0x1];
    Unk_5bb6d0_Local170_8* field_8;
    u8 field_10[0x8];
    u64 field_18;
    u8 _20[0x10];
    u8 field_30[0x60];
    u8 field_90[0x8];
    u64 field_98;
    u8 _a0[0x10];
    u8 field_b0[0x70];
};
PKMN_OFFSET_ASSERT(Unk_23c2620, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c2620, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c2620, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c2620, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23c2620, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c2620, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23c2620, field_b0, 0xb0);
struct Unk_5bb6d0_Return {
    Unk_5bb6d0_Return_0* field_0;
    Unk_5bb6d0_Return_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_5bb6d0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5bb6d0_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5bb6d0_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5bb6d0_Return, field_18, 0x18);
struct Unk_5bb6d0_Local170_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5bb6d0_Return_0 {
    virtual void vf0();
};
struct Unk_5bb6d0_Return_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_5bb6d0_Self {
    u64 _0[0x5];
    const Unk_5bb6d0_Table* field_28;
    u8 _30[0x20];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_5bb6d0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5bb6d0_Self, field_50, 0x50);
struct Unk_5bb6d0_Local170_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5bb6d0_Local170_8, field_48, 0x48);
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
Unk_5bb6d0_Local50 Unk_5bb840(void*);
void Unk_5a9790(void*, u64);
void Unk_5abfc0_call(Unk_5abfc0*, u64);

// 0x71005bb6d0
Unk_5bb6d0_Return Unk_5bb6d0(void* a0, void* a1) {
    Unk_5bb6d0_Self* self = static_cast<Unk_5bb6d0_Self*>(a0);
    Unk_5bb6d0_Return result;
    Unk_5bb6d0_Local50 l0 = Unk_5bb840(a1);
    const void* p0 = self->field_28->field_8();
    Unk_23c2620 l1;
    if (p0 != nullptr) {
        Unk_5a9790(&l1, reinterpret_cast<u64>(p0));
    } else {
        new (&l1) Unk_23c2620(self->field_50);
    }
    Unk_5abfc0_call(reinterpret_cast<Unk_5abfc0*>(l0.field_0), reinterpret_cast<u64>(&l1));
    Unk_5bb6d0_Return_0* p1 = l0.field_0;
    Unk_5bb6d0_Return_8* p2 = l0.field_8;
    l0.field_0 = nullptr;
    result.field_0 = p1;
    result.field_8 = p2;
    u64 v0 = l0.field_10;
    u64 v1 = l0.field_18;
    result.field_10 = v0;
    result.field_18 = v1;
    new (&l1) Unk_236d3d8;
    Unk_Drop(reinterpret_cast<Unk_AnyHolder*>(&l1));
    reinterpret_cast<Unk_Callable*>(l1.field_90)->~Unk_Callable();
    reinterpret_cast<Unk_Callable*>(l1.field_10)->~Unk_Callable();
    Unk_5bb6d0_Local170_8* p7 = l1.field_8;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_5bb6d0_Local170_8_48*>(&p7->field_48)->vf3();
        l1.field_8 = nullptr;
    }
    Unk_5bb6d0_Return_0* p8 = l0.field_0;
    l0.field_0 = nullptr;
    if (p8 == nullptr) {
        return result;
    }
    p8->vf0();
    l0.field_8->vf3(p8, l0.field_10, l0.field_18);
    return result;
}
