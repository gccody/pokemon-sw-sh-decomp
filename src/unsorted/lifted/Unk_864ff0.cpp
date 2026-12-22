// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7e8c60;
struct Unk_7e9ac0;
struct Unk_7e9ae0;
struct Unk_7e9b00_Node;
struct Unk_7e9ba0;
struct Unk_7eaac0_Pool;
struct Unk_803c60;
struct Unk_803d20;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819660;
struct Unk_8196a0;
struct Unk_8196b0;
struct Unk_840b50_Arg;
struct Unk_840b50_List;
struct Unk_865400_Local58 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4[0x24];
};
PKMN_OFFSET_ASSERT(Unk_865400_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_865400_Local58, field_4, 0x4);
void* Unk_7e8c60_call(const Unk_7e8c60*);
void* Unk_7eafc0(const Unk_7eaac0_Pool*, u8, u8);
u16 Unk_7e9ba0_getField38(const Unk_7e9ba0*);
void* Unk_7eb050(const Unk_7eaac0_Pool*, Unk_7e9b00_Node*, bool);
void Unk_7e8d00(void*, void*);
bool Unk_7e9ac0_update(Unk_7e9ac0*);
bool Unk_7e9ae0_update(Unk_7e9ae0*);
u32 Unk_8196a0_call(const Unk_8196a0*, u32);
u8 Unk_819600_call(const Unk_819600*, u32);
void Unk_803c60_set(Unk_803c60*);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
void Unk_81a030(const Unk_819600_Self*, const Unk_840b50_Arg&);
void Unk_8196b0_call(const Unk_8196b0*, u32, u32);
u8 Unk_8197b0(void*, u32);
void Unk_819660_call(const Unk_819660*, u32, u32);

// 0x7100864ff0
void* Unk_864ff0(void* a0, u32 a1, u32 a2) {
    void* r0 = Unk_7e8c60_call(static_cast<const Unk_7e8c60*>(a0));
    void* r1 = Unk_7eafc0(static_cast<const Unk_7eaac0_Pool*>(r0), 2, static_cast<u8>(a1));
    if (r1 != nullptr) {
        void* p0 = r1;
        for (;;) {
            if (Unk_7e9ba0_getField38(static_cast<const Unk_7e9ba0*>(p0)) == a2) {
                break;
            }
            void* r2 = Unk_7eb050(static_cast<const Unk_7eaac0_Pool*>(r0),
                                  static_cast<Unk_7e9b00_Node*>(p0), false);
            if (r2 == nullptr) {
                return r2;
            }
            p0 = r2;
        }
        Unk_7e8d00(a0, p0);
        return reinterpret_cast<void*>(0x1);
    }
    return r1;
}

// 0x7100865090
bool Unk_865090(void* a0, u32 a1, u32 a2) {
    void* r0 = Unk_7e8c60_call(static_cast<const Unk_7e8c60*>(a0));
    void* r1 = Unk_7eafc0(static_cast<const Unk_7eaac0_Pool*>(r0), 2, static_cast<u8>(a1));
    if (r1 == nullptr) {
        return false;
    }
    void* p0 = r1;
    for (;;) {
        if (Unk_7e9ba0_getField38(static_cast<const Unk_7e9ba0*>(p0)) == a2) {
            break;
        }
        void* r2 = Unk_7eb050(static_cast<const Unk_7eaac0_Pool*>(r0),
                              static_cast<Unk_7e9b00_Node*>(p0), false);
        if (r2 == nullptr) {
            return false;
        }
        p0 = r2;
    }
    return Unk_7e9ac0_update(static_cast<Unk_7e9ac0*>(p0));
}

// 0x7100865120
bool Unk_865120(void* a0, u32 a1, u32 a2) {
    void* r0 = Unk_7e8c60_call(static_cast<const Unk_7e8c60*>(a0));
    void* r1 = Unk_7eafc0(static_cast<const Unk_7eaac0_Pool*>(r0), 2, static_cast<u8>(a1));
    if (r1 == nullptr) {
        return false;
    }
    void* p0 = r1;
    for (;;) {
        if (Unk_7e9ba0_getField38(static_cast<const Unk_7e9ba0*>(p0)) == a2) {
            break;
        }
        void* r2 = Unk_7eb050(static_cast<const Unk_7eaac0_Pool*>(r0),
                              static_cast<Unk_7e9b00_Node*>(p0), false);
        if (r2 == nullptr) {
            return false;
        }
        p0 = r2;
    }
    return Unk_7e9ae0_update(static_cast<Unk_7e9ae0*>(p0));
}

// 0x71008651b0
bool Unk_8651b0(void* a0, u32 a1, u32 a2) {
    void* r0 = Unk_7e8c60_call(static_cast<const Unk_7e8c60*>(a0));
    void* r1 = Unk_7eafc0(static_cast<const Unk_7eaac0_Pool*>(r0), 2, static_cast<u8>(a1));
    void* p0;
    if (r1 == nullptr) {
        p0 = r1;
    } else {
        void* p1 = r1;
        for (;;) {
            if (Unk_7e9ba0_getField38(static_cast<const Unk_7e9ba0*>(p1)) == a2) {
                p0 = p1;
                break;
            }
            void* r2 = Unk_7eb050(static_cast<const Unk_7eaac0_Pool*>(r0),
                                  static_cast<Unk_7e9b00_Node*>(p1), false);
            if (r2 == nullptr) {
                p0 = r2;
                break;
            }
            p1 = r2;
        }
    }
    return p0 != nullptr;
}

// 0x7100865400
void Unk_865400(void* a0) {
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(a0), 0) == 0) {
        return;
    }
    u8 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 4);
    Unk_865400_Local58 l0;
    *reinterpret_cast<u16*>(&l0) = 0x1f;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_4));
    l0.field_0 = r0;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_4), 2, 0x470);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_4), r0);
    Unk_81a030(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_840b50_Arg*>(&l0));
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(a0), 0, 0);
}

// 0x7100865630
void Unk_865630(void* a0, u8 a1) {
    if (Unk_8197b0(a0, 2) != a1) {
        return;
    }
    Unk_819660_call(static_cast<const Unk_819660*>(a0), 0x38, 0x2000);
}
