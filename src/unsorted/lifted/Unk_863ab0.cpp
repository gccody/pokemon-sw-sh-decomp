// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23b12c0;
struct Unk_811d90_Self;
struct Unk_82a9e0;
struct Unk_863ab0_Arg;
void* Unk_82ab10(void*, u8);
bool Unk_7ef2b0_call(void*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
bool Unk_811370(const Unk_811d90_Self*, u8);

// 0x7100863ab0
void Unk_863ab0(Unk_23b12c0* a0, Unk_23acc98_Result& a1, const Unk_863ab0_Arg& a2) {
    *reinterpret_cast<bool*>(&a1) = false;
    if (Unk_7ef2b0_call(Unk_82ab10(a0, *reinterpret_cast<u8*>(const_cast<Unk_863ab0_Arg*>(&a2))))) {
        return;
    }
    *reinterpret_cast<bool*>(&a1) =
        Unk_811370(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
                   *reinterpret_cast<u8*>(const_cast<Unk_863ab0_Arg*>(&a2)));
}
