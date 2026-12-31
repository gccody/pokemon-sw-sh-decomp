// Scope: common
#include <types.h>
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819640;
u32 Unk_819600_call(const Unk_819600*, u32);
void* Unk_8196d0(const Unk_819600_Self*, u8);
struct Unk_7ee6b0;
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
void Unk_819640_call(const Unk_819640*, u32, u32);

// 0x71008709b0
void Unk_8709b0(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) != a1) {
        return;
    }
    void* r0 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
    void* r1 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0),
                          static_cast<u8>(Unk_819600_call(static_cast<const Unk_819600*>(a0), 4)));
    u32 r2 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r0), 0x14);
    u32 r3 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r1), 0x14);
    if (r2 != 2 && r3 != 2 && r2 != r3) {
        return;
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x47, 1);
}
