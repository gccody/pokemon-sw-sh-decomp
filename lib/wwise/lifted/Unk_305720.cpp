// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

u64 Unk_3045e0(s32, u64);
void Unk_31b530_update(u64);
void Unk_3323d0(void (*)(), u32, void*);
void Unk_305830();
void Unk_305920();
void Unk_332890(u64);
void Unk_3059d0(u32, u32);
void Unk_3328a0(u64);
void Unk_307160(void*, u64, u32);
void Unk_3328b0(u64);
void Unk_307820_call(void*);
extern u64 Unk_24bb988;
extern u32 Unk_237e820;
extern u32 Unk_24bb9f8;
extern u8 Unk_24bb9a0;
extern bool Unk_24bb9fc;
extern bool Unk_24bb9fd;

// 0x7100305720
u32 Unk_305720(u64 a0) {
    if (Unk_24bb988 == 0) {
        u64 r0 = Unk_3045e0(Unk_237e820, 1);
        Unk_24bb988 = 0;
        if (r0 == 0) {
            return 2;
        }
        Unk_24bb988 = r0;
        if (a0 != 0) {
            Unk_24bb9f8 = *reinterpret_cast<u32*>(a0);
            Unk_31b530_update(reinterpret_cast<u64>(&Unk_24bb9a0));
        } else {
            Unk_24bb9f8 = 0x3f800000;
            Unk_31b530_update(reinterpret_cast<u64>(&Unk_24bb9a0));
        }
        Unk_24bb9fc = false;
        Unk_24bb9fd = false;
        u64 v0 = Unk_24bb988;
        if (v0 == 0) {
            return 2;
        }
    }
    Unk_3323d0(reinterpret_cast<void (*)()>(&Unk_305830), 0x10, nullptr);
    Unk_3323d0(reinterpret_cast<void (*)()>(&Unk_305920), 0x80, nullptr);
    Unk_332890(reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_3059d0)));
    Unk_3328a0(reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_307160)));
    Unk_3328b0(reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_307820_call)));
    return 1;
}
