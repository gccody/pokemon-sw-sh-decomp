// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7e8c60;
struct Unk_7e9b00_Node;
struct Unk_7e9ba0;
struct Unk_7eaac0_Pool;
struct Unk_7ee6b0;
struct Unk_7ef230;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819690;
struct Unk_8196a0;
struct Unk_8196b0;
struct Unk_8196c0;
struct Unk_863bd0_Arg;
struct Unk_818cb0_Local28 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_818cb0_Local28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_818cb0_Local28, field_4, 0x4);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u32* Unk_7ef230_getField250Ptr(Unk_7ef230*);
void* Unk_7e8c60_call(const Unk_7e8c60*);
void* Unk_7eafc0(const Unk_7eaac0_Pool*, u8, u8);
u16 Unk_7e9ba0_getField38(const Unk_7e9ba0*);
void Unk_7e8d00(void*, void*);
void* Unk_7eb050(const Unk_7eaac0_Pool*, Unk_7e9b00_Node*, bool);
u32 Unk_819600_call(const Unk_819600*, u32);
bool Unk_81be40(const Unk_819600_Self*);
u8 Unk_8198f0(const Unk_819600_Self*);
s32 Unk_8196a0_call(const Unk_8196a0*, u32);
void Unk_818d90(void*, u32);
u16 Unk_819690_call(const Unk_819690*);
void Unk_81a440(const Unk_819600_Self*, const Unk_863bd0_Arg&);
void Unk_8196c0_call(const Unk_8196c0*);
void Unk_8196b0_call(const Unk_8196b0*, u32, u32);

// 0x71008188f0
void Unk_8188f0(void* a0, Unk_7ee6b0* a1) {
    u32 r0 = Unk_7ee6b0_getField7d(reinterpret_cast<const Unk_7ee6b0*>(a1));
    u32 v0 = *Unk_7ef230_getField250Ptr(reinterpret_cast<Unk_7ef230*>(a1));
    void* r1 = Unk_7e8c60_call(static_cast<const Unk_7e8c60*>(a0));
    void* r2 = Unk_7eafc0(static_cast<const Unk_7eaac0_Pool*>(r1), 6, static_cast<u8>(r0));
    if (r2 == nullptr) {
        return;
    }
    void* p0 = r2;
    for (;;) {
        if (v0 == Unk_7e9ba0_getField38(static_cast<const Unk_7e9ba0*>(p0))) {
            Unk_7e8d00(a0, p0);
            void* r3 = Unk_7eafc0(static_cast<const Unk_7eaac0_Pool*>(r1), 6, static_cast<u8>(r0));
            if (r3 == nullptr) {
                break;
            }
            p0 = r3;
        } else {
            void* r4 = Unk_7eb050(static_cast<const Unk_7eaac0_Pool*>(r1),
                                  static_cast<Unk_7e9b00_Node*>(p0), false);
            if (r4 == nullptr) {
                return;
            }
            p0 = r4;
        }
    }
}

// 0x7100818b90
void* Unk_818b90(void* a0, u32 a1, u32 a2) {
    void* r0 = Unk_7e8c60_call(static_cast<const Unk_7e8c60*>(a0));
    void* r1 = Unk_7eafc0(static_cast<const Unk_7eaac0_Pool*>(r0), 1, static_cast<u8>(a2));
    if (r1 != nullptr) {
        void* p0 = r1;
        for (;;) {
            if (Unk_7e9ba0_getField38(static_cast<const Unk_7e9ba0*>(p0)) == a1) {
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

// 0x7100818c30
bool Unk_818c30(void* a0, u32 a1, u32 a2) {
    void* r0 = Unk_7e8c60_call(static_cast<const Unk_7e8c60*>(a0));
    void* r1 = Unk_7eafc0(static_cast<const Unk_7eaac0_Pool*>(r0), 1, static_cast<u8>(a2));
    void* p0;
    if (r1 == nullptr) {
        p0 = r1;
    } else {
        void* p1 = r1;
        for (;;) {
            if (Unk_7e9ba0_getField38(static_cast<const Unk_7e9ba0*>(p1)) == a1) {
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

// 0x7100818cb0
void Unk_818cb0(void* a0, u32 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 2) != 0x1f) {
        return;
    }
    if (Unk_81be40(static_cast<const Unk_819600_Self*>(a0))) {
        return;
    }
    s32 v0 = Unk_8198f0(static_cast<const Unk_819600_Self*>(a0));
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(a0), 1) != 0) {
        if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(a0), 2) >= v0) {
            return;
        }
        Unk_818d90(a0, a1);
        u16 r0 = Unk_819690_call(static_cast<const Unk_819690*>(a0));
        Unk_818cb0_Local28 l0;
        l0.field_0 = a1;
        l0.field_4 = r0;
        Unk_81a440(static_cast<const Unk_819600_Self*>(a0),
                   *reinterpret_cast<Unk_863bd0_Arg*>(&l0));
        Unk_8196c0_call(static_cast<const Unk_8196c0*>(a0));
        return;
    }
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(a0), 1, 1);
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(a0), 2, v0);
}
