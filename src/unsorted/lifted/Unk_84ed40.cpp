// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Message;
struct Unk_803c60;
struct Unk_803c70;
struct Unk_803d20;
struct Unk_82a9e0;
struct Unk_840b50_List;
struct Unk_84ed40_S0 {
    u8 _0[0x28];
};
void Unk_803c60_set(Unk_803c60*);
void Unk_803c70_set(Unk_803c70*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80dd60(void*, const Unk_23acc98_Message*);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);

// 0x710084ed40
void Unk_84ed40(void* a0, u8 a1, u8 a2) {
    Unk_84ed40_S0 l0;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&l0));
    u32 v0 = a1;
    u32 v1;
    if (v0 != 3) {
        if (v0 != 4) {
            Unk_803c70_set(reinterpret_cast<Unk_803c70*>(&l0));
            Unk_80dd60(Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0)),
                       reinterpret_cast<const Unk_23acc98_Message*>(&l0));
            return;
        }
        v1 = 0x218;
    } else {
        v1 = 0x21c;
    }
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l0), 2, static_cast<u16>(v1));
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(&l0), a2);
    Unk_80dd60(Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0)),
               reinterpret_cast<const Unk_23acc98_Message*>(&l0));
}
