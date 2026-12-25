// Scope: common
#include <types.h>
struct Unk_23acc98_Message;
struct Unk_7ee6b0;
struct Unk_803c60;
struct Unk_803c70;
struct Unk_804630_Flow;
struct Unk_82a9e0;
struct Unk_82a9f0;
struct Unk_82aa10;
struct Unk_82aa30;
struct Unk_830df0;
struct Unk_830df0_arg1;
struct Unk_844320_S0 {
    u64 _0[0x5];
};
void Unk_803c60_set(Unk_803c60*);
bool Unk_80b610(Unk_804630_Flow*, const Unk_7ee6b0*, u32, u32, Unk_803c70*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_80dd60(void*, const Unk_23acc98_Message*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void* Unk_82aa30_call(const Unk_82aa30*);
void Unk_830df0_call(const Unk_830df0*, Unk_830df0_arg1*);
void* Unk_82a9f0_getField28(const Unk_82a9f0*);

// 0x7100844320
void Unk_844320(void* a0, void* a1, u32 a2, u32 a3) {
    Unk_844320_S0 l0;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&l0));
    if (Unk_80b610(static_cast<Unk_804630_Flow*>(
                       Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
                   static_cast<const Unk_7ee6b0*>(a1), a2, a3,
                   reinterpret_cast<Unk_803c70*>(&l0))) {
        Unk_80dd60(Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0)),
                   reinterpret_cast<const Unk_23acc98_Message*>(&l0));
        return;
    }
    void* r0 = Unk_82aa30_call(static_cast<const Unk_82aa30*>(a0));
    Unk_830df0_call(
        static_cast<const Unk_830df0*>(Unk_82a9f0_getField28(static_cast<const Unk_82a9f0*>(a0))),
        static_cast<Unk_830df0_arg1*>(r0));
}
