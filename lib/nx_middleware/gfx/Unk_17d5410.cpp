// Scope: common
// nn::vfx (the SDK's effect library): the vertex attributes that a particle
// shape's mesh has under its emitter's names, their formats, their buffers and
// their offsets. Placeholder names.
#include "nx_middleware/gfx/Unk_17d5660.h"

struct Unk_17d5410_Buffers {
    u8 _0[0x10];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_17d5410_Buffers, field_10, 0x10);

struct Unk_17d5410_Mesh {
    u8 _0[0x18];
    const Unk_17d5410_Buffers* field_18;
};
PKMN_OFFSET_ASSERT(Unk_17d5410_Mesh, field_18, 0x18);

struct Unk_17d5410_Shape {
    u8 _0[0x8];
    const Unk_17d49e0_String* field_8;
    u8 _10[0x10];
    const Unk_17d5660_Vertex* field_20;
    const Unk_17d5410_Mesh* field_28;
};
PKMN_OFFSET_ASSERT(Unk_17d5410_Shape, field_20, 0x20);

// The indices of the attributes to take when there is no _u0 or no _u1 (0xff:
// none).
struct Unk_17d5410_Info {
    u8 _0[0x14];
    u8 field_14;
    u8 field_15;
};
PKMN_OFFSET_ASSERT(Unk_17d5410_Info, field_14, 0x14);

struct Unk_17d5410_Self {
    u8 _0[0x10];
    const Unk_17d5410_Shape* field_10;
    const Unk_17d5660_Vertex* field_18;
    const Unk_17d5410_Mesh* field_20;
    const Unk_17d5410_Buffers* field_28;
    u8 field_30[0x10];
    u32 field_40[5];
    u32 field_54[5];
    u64 field_68[5];
};
PKMN_OFFSET_ASSERT(Unk_17d5410_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_17d5410_Self, field_68, 0x68);

// Logs a warning (0x71017ccc10).
void Unk_17ccc10(const char* format, ...);
void Unk_1787c60(void* buffer, void* address);

namespace {
// The four channel format for a two channel one: _u0 and _u1 in one attribute.
u32 Unk_Convert(u32 format) {
    if (format == 0x901) {
        format = 0xb01;
    }
    if (format == 0x1201) {
        format = 0x1501;
    }
    if (format == 0x1205) {
        format = 0x1505;
    }
    if (format == 0x1705) {
        format = 0x1905;
    }
    if (format == 0x902) {
        format = 0xb02;
    }
    if (format == 0x1202) {
        format = 0x1502;
    }
    return format;
}
}  // namespace

// 0x71017d5410
bool Unk_17d5410(Unk_17d5410_Self* self, const Unk_17d5410_Shape* shape, const Unk_17d5410_Info* info) {
    self->field_10 = shape;
    self->field_18 = shape->field_20;
    self->field_20 = shape->field_28;
    self->field_28 = self->field_20->field_18;

    const char* const names[5] = {"_p0", "_n0", "_t0", "_c0", "_u0"};
    const Unk_17d5660_Attribute* position = Unk_17d5660(self->field_18, names[0]);
    for (int i = 0; i < 5; i++) {
        const Unk_17d5660_Attribute* attribute = Unk_17d5660(self->field_18, names[i]);
        if (i == 4 && attribute == nullptr) {
            if (info->field_14 != 0xff) {
                const char* key = self->field_18->GetKey(info->field_14);
                if (key != nullptr) {
                    attribute = Unk_17d5660(self->field_18, key);
                }
            }
        }
        if (attribute != nullptr) {
            u32 format = attribute->field_8;
            if (i == 4) {
                const Unk_17d5660_Attribute* second = Unk_17d5660(self->field_18, "_u1");
                if (second == nullptr) {
                    if (info->field_15 != 0xff) {
                        const char* key = self->field_18->GetKey(info->field_15);
                        if (key != nullptr) {
                            second = Unk_17d5660(self->field_18, key);
                        }
                    }
                }
                if (second != nullptr) {
                    if (format == second->field_8) {
                        format = Unk_Convert(format);
                    } else {
                        Unk_17ccc10("%s.fmdb : A format of _u1 is different from _uo of the particle shape.\n",
                                    self->field_10->field_8->field_2);
                    }
                }
                self->field_40[4] = format;
                self->field_54[4] = attribute->field_e;
            } else {
                self->field_40[i] = format;
                self->field_54[i] = attribute->field_e;
            }
            self->field_68[i] = attribute->field_c;
        } else {
            self->field_54[i] = position->field_e;
            self->field_40[i] = position->field_8;
            self->field_68[i] = position->field_c;
        }
    }
    Unk_1787c60(self->field_28->field_10, self->field_30);
    return true;
}
