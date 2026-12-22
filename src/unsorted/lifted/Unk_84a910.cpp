// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ae0a0;
struct Unk_7ee6b0;
struct Unk_811d90_Self;
struct Unk_82a9e0;
struct Unk_82ad10;
struct Unk_82ad30;
struct Unk_84a910_Arg;
bool Unk_82ad10_call(const Unk_82ad10*);
bool Unk_82ad30_call(const Unk_82ad30*);
void* Unk_82ab10(void*, u8);
bool Unk_84a9f0(void*, void*);
void Unk_810a90(const Unk_811d90_Self*, const Unk_7ee6b0*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
bool Unk_84aac0(void*, void*);
void Unk_810b00(const Unk_811d90_Self*, const Unk_7ee6b0*);

// 0x710084a910
void Unk_84a910(Unk_23ae0a0* a0, Unk_23acc98_Result& a1, const Unk_84a910_Arg& a2) {
    *reinterpret_cast<bool*>(&a1) = false;
    bool r0 = Unk_82ad10_call(reinterpret_cast<const Unk_82ad10*>(a0));
    if (r0 && Unk_82ad30_call(reinterpret_cast<const Unk_82ad30*>(a0))) {
        return;
    }
    u8 v0 = *reinterpret_cast<u8*>(const_cast<Unk_84a910_Arg*>(&a2));
    void* p0;
    if (v0 == 0x1f) {
        p0 = nullptr;
    } else {
        void* r1 = Unk_82ab10(a0, v0);
        p0 = r1;
    }
    if (Unk_84a9f0(a0, const_cast<Unk_84a910_Arg*>(&a2))) {
        Unk_810a90(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
                   static_cast<const Unk_7ee6b0*>(p0));
        *reinterpret_cast<bool*>(&a1) = Unk_84aac0(a0, const_cast<Unk_84a910_Arg*>(&a2));
        Unk_810b00(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
                   static_cast<const Unk_7ee6b0*>(p0));
        return;
    }
    *reinterpret_cast<bool*>(&a1) = Unk_84aac0(a0, const_cast<Unk_84a910_Arg*>(&a2));
}
