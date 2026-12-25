// Scope: common
// A text's letters made capitals: Latin and what lies 0x20 above its capital
// (1307810), Cyrillic and the letters of the Nordic languages (1307950), and the
// rest in the loop over the text (1307860). The first argument is used by none, and
// the calls here don't set it. Placeholder names.
#include <types.h>

// 0x7101307810
bool Unk_1307810(u64, void* a1) {
    u16* p1_ = static_cast<u16*>(a1);
    u16 v0 = *p1_;
    u32 v1;
    if (!(static_cast<u32>(v0 - 0x60) > 0x1a)) {
        v1 = v0 - 0x20;
        *p1_ = v1;
        return true;
    }
    switch (v0) {
        case 0xe0:
        case 0xe1:
        case 0xe2:
        case 0xe4:
        case 0xe6:
        case 0xe7:
        case 0xe8:
        case 0xe9:
        case 0xea:
        case 0xeb:
        case 0xed:
        case 0xee:
        case 0xef:
        case 0xf1:
        case 0xf3:
        case 0xf4:
        case 0xf6:
        case 0xfa:
        case 0xfb:
        case 0xfc: {
            v1 = v0 - 0x20;
            *p1_ = v1;
            return true;
        }
        default:
            return false;
        case 0x153: {
            v1 = 0x152;
            *p1_ = v1;
            return true;
        }
    }
}

bool Unk_1307950(void*, void* a1);

struct Unk_1307860_Pair {
    u16 field_0;
    u16 field_2;
};

static const Unk_1307860_Pair Unk_1f335b8[3] = {{0xf5, 0xd0}, {0xff, 0x178}, {0x451, 0x401}};

// 0x7101307860
void Unk_1307860(void* self, u16* text, u32 count) {
    for (u64 n = 0; n < count; ++n, ++text) {
        if (Unk_1307810(reinterpret_cast<u64>(self), text))
            continue;
        if (Unk_1307950(self, text))
            continue;
        u16 c = *text;
        switch (c) {
            case 0x101:
            case 0x113:
            case 0x11b:
            case 0x12b:
            case 0x142:
            case 0x14d:
            case 0x161:
            case 0x16b:
            case 0x16f:
            case 0x17e:
                *text = c - 1;
                continue;
        }
        for (u32 i = 0; i < 3; ++i) {
            if (Unk_1f335b8[i].field_0 == c) {
                *text = Unk_1f335b8[i].field_2;
                break;
            }
        }
    }
}

// 0x7101307950
bool Unk_1307950(void*, void* a1) {
    u16* p1_ = static_cast<u16*>(a1);
    u16 v0 = *p1_;
    switch (v0) {
        case 0x430:
        case 0x431:
        case 0x432:
        case 0x433:
        case 0x434:
        case 0x435:
        case 0x436:
        case 0x437:
        case 0x438:
        case 0x439:
        case 0x43a:
        case 0x43b:
        case 0x43c:
        case 0x43d:
        case 0x43e:
        case 0x43f:
        case 0x440:
        case 0x441:
        case 0x442:
        case 0x443:
        case 0x444:
        case 0x445:
        case 0x446:
        case 0x447:
        case 0x448:
        case 0x449:
        case 0x44a:
        case 0x44b:
        case 0x44c:
        case 0x44d:
        case 0x44e:
        case 0x44f:
        case 0xe3:
        case 0xe5:
        case 0xec:
        case 0xf0:
        case 0xf2:
        case 0xf8:
        case 0xf9:
        case 0xfd:
        case 0xfe:
            *p1_ = v0 - 0x20;
            return true;
        default:
            return false;
    }
}
