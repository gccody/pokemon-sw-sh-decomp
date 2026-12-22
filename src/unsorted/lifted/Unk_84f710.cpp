// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_804200_Iterator;
struct Unk_80e920_Self;
struct Unk_811d90_Self;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_82aa20;
struct Unk_82b520;
struct Unk_84f710_S0 {
    u64 _0[0x4];
};
struct Unk_84f7b0_S0 {
    u64 _0[0x4];
};
struct Unk_84f830_S0 {
    u64 _0[0x4];
};
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void Unk_804200(Unk_804200_Iterator*, void*, void*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
bool Unk_804480(Unk_804200_Iterator*, void**);
bool Unk_7f05a0(const Unk_7ee6b0*, u32);
void Unk_80f7a0(void*, const Unk_7ee6b0*, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80f6c0(const Unk_80e920_Self*, const Unk_7ee6b0*, u32);
void Unk_810450(const Unk_811d90_Self*, const Unk_7ee6b0*, u8);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_82b830(u64, u8);
u64 Unk_82b520_getField68(const Unk_82b520*);
void* Unk_82aa20_getField40(const Unk_82aa20*);

// 0x710084f710
void Unk_84f710(void* a0) {
    void* r0 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    void* l1;
    Unk_84f710_S0 l0;
    Unk_804200(reinterpret_cast<Unk_804200_Iterator*>(&l0), r0,
               Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)));
    if (!Unk_804480(reinterpret_cast<Unk_804200_Iterator*>(&l0), &l1)) {
        return;
    }
    do {
        if (Unk_7f05a0(static_cast<const Unk_7ee6b0*>(l1), 0xc)) {
            Unk_80f7a0(Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0)),
                       static_cast<const Unk_7ee6b0*>(l1), 0xc);
            Unk_80f6c0(static_cast<const Unk_80e920_Self*>(
                           Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                       static_cast<const Unk_7ee6b0*>(l1), 0x13);
        }
    } while (Unk_804480(reinterpret_cast<Unk_804200_Iterator*>(&l0), &l1));
}

// 0x710084f7b0
void Unk_84f7b0(void* a0) {
    void* r0 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    void* l1;
    Unk_84f7b0_S0 l0;
    Unk_804200(reinterpret_cast<Unk_804200_Iterator*>(&l0), r0,
               Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)));
    if (!Unk_804480(reinterpret_cast<Unk_804200_Iterator*>(&l0), &l1)) {
        return;
    }
    do {
        Unk_810450(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                   static_cast<const Unk_7ee6b0*>(l1), 1);
    } while (Unk_804480(reinterpret_cast<Unk_804200_Iterator*>(&l0), &l1));
}

// 0x710084f830
void Unk_84f830(void* a0) {
    void* r0 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    void* l1;
    Unk_84f830_S0 l0;
    Unk_804200(reinterpret_cast<Unk_804200_Iterator*>(&l0), r0,
               Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)));
    if (!Unk_804480(reinterpret_cast<Unk_804200_Iterator*>(&l0), &l1)) {
        return;
    }
    do {
        u32 r1 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(l1));
        Unk_82b830(Unk_82b520_getField68(static_cast<const Unk_82b520*>(
                       Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0)))),
                   static_cast<u8>(r1));
    } while (Unk_804480(reinterpret_cast<Unk_804200_Iterator*>(&l0), &l1));
}
