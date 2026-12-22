// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_7ee6b0;
struct Unk_804200_Iterator;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_8383b0_Record;
struct Unk_8384c0;
struct Unk_835c50_S0 {
    u8 _0[0x20];
};
void* Unk_8384c0_getField10(const Unk_8384c0*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void Unk_804200(Unk_804200_Iterator*, void*, void*);
bool Unk_804480(Unk_804200_Iterator*, void**);
bool Unk_82acb0(const Unk_23acc98*, const Unk_7ee6b0*, const Unk_7ee6b0*);
bool Unk_8363b0(void*, void*, void*);
u32 Unk_82ab70(const Unk_23acc98*, const Unk_7ee6b0*);
void Unk_838650(Unk_8383b0_Record*, u8, u16);

// 0x7100835c50
bool Unk_835c50(void* a0, void* a1) {
    void* r0 = Unk_8384c0_getField10(static_cast<const Unk_8384c0*>(a1));
    void* r1 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    Unk_835c50_S0 l0;
    Unk_804200(reinterpret_cast<Unk_804200_Iterator*>(&l0), r1,
               Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)));
    void* l1;
    bool v2;
    if (Unk_804480(reinterpret_cast<Unk_804200_Iterator*>(&l0), &l1)) {
        bool v0 = false;
        do {
            bool r2 =
                Unk_82acb0(static_cast<const Unk_23acc98*>(a0), static_cast<const Unk_7ee6b0*>(r0),
                           static_cast<const Unk_7ee6b0*>(l1));
            bool v1;
            if (!r2 && Unk_8363b0(a0, a1, l1)) {
                Unk_838650(static_cast<Unk_8383b0_Record*>(a1),
                           static_cast<u8>(Unk_82ab70(static_cast<const Unk_23acc98*>(a0),
                                                      static_cast<const Unk_7ee6b0*>(l1))),
                           static_cast<u16>(0x32));
                v1 = true;
            } else {
                v1 = v0;
            }
            v0 = v1;
        } while (Unk_804480(reinterpret_cast<Unk_804200_Iterator*>(&l0), &l1));
        v2 = v0;
    } else {
        v2 = false;
    }
    return v2;
}
