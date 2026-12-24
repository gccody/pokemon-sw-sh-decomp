// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24067f8 {
    void vf23(u16);
};
void Unk_1001560(void*);
void Unk_1001880(void*);
void Unk_1001af0(void*);
void Unk_1002400(void*);
void Unk_1002540(void*);
void Unk_1002710(void*);
void Unk_1002840(void*);
void Unk_1001740(void*);
void Unk_1001c30(void*);

// 0x7101004540
void Unk_24067f8::vf23(u16 a0) {
    if (!(static_cast<u16>(a0 - 0x3e8) < 0x3e8)) {
        switch (static_cast<u16>(a0 - 0x7d0) < 0x3e8 ? 0x7d0 : a0) {
            case 1:
                Unk_1001560(this);
                return;
            case 2:
                Unk_1001880(this);
                return;
            case 3:
                Unk_1001af0(this);
                return;
            case 4:
                Unk_1002400(this);
                return;
            case 5:
                Unk_1002540(this);
                return;
            case 6:
                Unk_1002710(this);
                return;
            case 7:
                Unk_1002840(this);
                return;
            default:
                switch (static_cast<u16>(a0 - 0x7d0) < 0x3e8 ? 0x7d0 : a0) {
                    case 0x3e8:
                        Unk_1001740(this);
                        return;
                    case 0x7d0:
                        Unk_1001c30(this);
                        return;
                    default:
                        return;
                }
        }
    }
    Unk_1001740(this);
}
