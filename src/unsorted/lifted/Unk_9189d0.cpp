// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_9189d0_Self {
    u64 _0[0xc5];
    u32 field_628;
    u8 _62c[0x50];
    u8 field_67c;
};
PKMN_OFFSET_ASSERT(Unk_9189d0_Self, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_9189d0_Self, field_67c, 0x67c);
struct Unk_918b50_Self {
    u8 _0[0x61d];
    u8 field_61d;
    u8 _61e[0x42];
    u32 field_660;
    u32 field_664;
};
PKMN_OFFSET_ASSERT(Unk_918b50_Self, field_61d, 0x61d);
PKMN_OFFSET_ASSERT(Unk_918b50_Self, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_918b50_Self, field_664, 0x664);
bool Unk_14e6dd0(void*, void*);
void Unk_91b5c0(void*, u64, u64, u32);
extern u32 Unk_27d3200 __attribute__((visibility("hidden")));
extern u32 Unk_27d3204 __attribute__((visibility("hidden")));

// 0x71009189d0
void Unk_9189d0(void* a0, u64 a1, u64 a2) {
    Unk_9189d0_Self* self = static_cast<Unk_9189d0_Self*>(a0);
    u32 v0;
    switch (a2) {
        case 0xfc65d3908de40e72: {
            v0 = 5;
            break;
        }
        case 0x3329dd8fa6f67bcf:
            self->field_67c = 1;
            return;
        case 0x115e07cf76b40eb3:
        case 0xa537884056e41134: {
            v0 = 1;
            break;
        }
        case 0x115e08cf76b41066:
        case 0xa5378b4056e4164d: {
            v0 = 4;
            break;
        }
        case 0x115e09cf76b41219:
        case 0xa5378a4056e4149a: {
            v0 = 3;
            break;
        }
        case 0x115e06cf76b40d00:
        case 0xa537894056e412e7: {
            v0 = 2;
            break;
        }
        default:
            return;
    }
    self->field_628 = v0;
}

// 0x7100918b50
void Unk_918b50(void* a0) {
    Unk_918b50_Self* self = static_cast<Unk_918b50_Self*>(a0);
    void* p0 = reinterpret_cast<void*>(*reinterpret_cast<u64*>(
        reinterpret_cast<u8*>(self) + (self->field_61d == 0 ? 0x640 : 0x648)));
    if (!Unk_14e6dd0(p0, &self->field_660)) {
        self->field_660 = Unk_27d3200;
        if (!Unk_14e6dd0(p0, &self->field_660)) {
            self->field_664 = Unk_27d3204;
        }
    }
    Unk_91b5c0(self,
               *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) +
                                       (self->field_61d == 0 ? 0x640 : 0x648)),
               *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x660), 1);
}
