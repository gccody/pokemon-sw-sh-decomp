// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_1108720;
struct Unk_241b640;
struct Unk_241c218_Self;
bool Unk_116cc60(void*, u32);
void* Unk_11971b0(Unk_241b640*);
void* Unk_1197180(Unk_241b640*);
bool Unk_1172730(const Unk_241c218_Self*);
struct Unk_11a9b20_Return Unk_11aaa70(void*);
float32x4_t Unk_1172d80(const Unk_241c218_Self*);
u32 Unk_1108720_call(const Unk_1108720*);
void** Unk_1197470(Unk_241b640*);
void Unk_116d920(void*, u32);
void Unk_11973d0(void*, u64, u32);
extern u64 Unk_1f2da68;

struct Unk_11a9b20_Return {
    u64 field_0;
    u64 field_8;
};
// 0x71011a9b20
Unk_11a9b20_Return Unk_11a9b20(void* a0) {
    if (Unk_116cc60(Unk_11971b0(static_cast<Unk_241b640*>(a0)), 3)) {
        void* r0 = Unk_1197180(static_cast<Unk_241b640*>(a0));
        if (!Unk_1172730(static_cast<const Unk_241c218_Self*>(r0))) {
            return Unk_11aaa70(a0);
        }
        float32x4_t l0;
        l0 = Unk_1172d80(static_cast<const Unk_241c218_Self*>(r0));
        u32 r1 = Unk_1108720_call(
            static_cast<const Unk_1108720*>(*Unk_1197470(static_cast<Unk_241b640*>(a0))));
        void* r2 = Unk_11971b0(static_cast<Unk_241b640*>(a0));
        if (r1 >= 0x50) {
            Unk_116d920(r2, 3);
            Unk_11973d0(a0, reinterpret_cast<u64>(&l0), 3);
        } else {
            Unk_116d920(r2, 2);
            Unk_11973d0(a0, reinterpret_cast<u64>(&l0), 2);
        }
    }
    return reinterpret_cast<const Unk_11a9b20_Return&>(Unk_1f2da68);
}
