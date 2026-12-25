// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_7ee6b0;
struct Unk_7ee810;
struct Unk_7f36f0;
struct Unk_7fc8d0;
struct Unk_80e1b0;
struct Unk_80e920_Self;
struct Unk_811d90_Self;
struct Unk_82a9e0;
bool Unk_7fc8d0_check(const Unk_7fc8d0*);
void* Unk_7f36f0_getField0(const Unk_7f36f0*);
void* Unk_7ee810_getField278(const Unk_7ee810*);
void* Unk_82aae0(const Unk_23acc98*, u8);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80e1b0_call(const Unk_80e1b0*, u32, u32);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_80f370(const Unk_80e920_Self*, const Unk_7ee6b0*, u16);
void Unk_852830(void*);
void Unk_852910(void*);
void Unk_811bd0(const Unk_811d90_Self*, u8);
void Unk_8529f0(void*);

// 0x7100852760
void Unk_852760(void* a0, void*, void*) {
    if (Unk_7fc8d0_check(static_cast<const Unk_7fc8d0*>(Unk_7f36f0_getField0(
            static_cast<const Unk_7f36f0*>(Unk_7ee810_getField278(static_cast<const Unk_7ee810*>(
                Unk_82aae0(static_cast<const Unk_23acc98*>(a0), 4)))))))) {
        void* r0 = Unk_82aae0(static_cast<const Unk_23acc98*>(a0), 4);
        void* r1 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
        Unk_80e1b0_call(static_cast<const Unk_80e1b0*>(r1), 0x17e,
                        static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0))));
        Unk_80f370(static_cast<const Unk_80e920_Self*>(
                       Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                   static_cast<const Unk_7ee6b0*>(r0), 0x82);
        Unk_852830(a0);
        Unk_852910(a0);
        void* r2 = Unk_82aae0(static_cast<const Unk_23acc98*>(a0), 4);
        void* r3 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
        Unk_811bd0(static_cast<const Unk_811d90_Self*>(r3),
                   static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r2))));
    }
    Unk_8529f0(a0);
}
