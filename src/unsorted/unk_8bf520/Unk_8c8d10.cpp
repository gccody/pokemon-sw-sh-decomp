// Scope: common
// Which line a Pokemon's level of something (0 to 0xff) is worth, or -1 for
// none: one in five, picked at random from the level's own few. Placeholder
// names.
#include <types.h>

struct Unk_7c56e0;
struct Unk_7c2d80_Main;

u8 Unk_7cc1b0(void*, void*);
bool Unk_7c56e0_check(const Unk_7c56e0* self, u32 value);
u32 Unk_7ccf80(const Unk_7c2d80_Main*, u8);
u64 Unk_7f8c20(void* random, u64 max);

// 0x71008c8d10
s32 Unk_8c8d10(void* main, void* poke, void* random) {
    u8 kind = Unk_7cc1b0(main, poke);
    if (kind == 0xff) {
        if (Unk_7c56e0_check(static_cast<const Unk_7c56e0*>(main), 0x1000))
            return 0xf5;
        u32 rule = Unk_7ccf80(static_cast<const Unk_7c2d80_Main*>(main), 1);
        if (rule == 3 || rule == 5)
            return 0xf5;
        if (Unk_7f8c20(random, 100) < 20) {
            u16 lines[5];
            lines[0] = 0xf6;
            lines[1] = 0xf7;
            lines[2] = 0xf8;
            lines[3] = 0xf9;
            lines[4] = 0xfa;
            return lines[Unk_7f8c20(random, 5)];
        }
        return -1;
    }
    if (kind >= 0xdc) {
        if (Unk_7f8c20(random, 100) < 20) {
            u16 lines[5];
            lines[0] = 0xfb;
            lines[1] = 0xfc;
            lines[2] = 0xfd;
            lines[3] = 0xfe;
            lines[4] = 0xff;
            return lines[Unk_7f8c20(random, 5)];
        }
        return -1;
    }
    if (kind >= 0xb4) {
        if (Unk_7f8c20(random, 100) < 20) {
            u16 lines[4];
            lines[0] = 0x100;
            lines[1] = 0x101;
            lines[2] = 0x102;
            lines[3] = 0x103;
            return lines[Unk_7f8c20(random, 4)];
        }
        return -1;
    }
    return -1;
}
