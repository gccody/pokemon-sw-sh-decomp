// Scope: common
// Placeholder names: rename once the owning class is known.
// NintendoWare's effects: two tables of random vectors.
#include <arm_neon.h>
#include <math.h>
#include <nn/util.h>
#include <string.h>
#include <types.h>
#include "Unk_17cd230_Math.h"

void Unk_17ccc10(const char*, ...);

void* Unk_17ccb20(unsigned long, unsigned long);
extern void* Unk_27fdb08;
extern void* Unk_27fdb10;
struct Unk_17d2690_Random {
    Unk_17d2690_Random()
        : field_0(0x178eab2c), field_4(0xe318145e), field_8(0x45f0cdb4), field_c(0x720a056d) {}
    u32 Unk_Next() {
        u32 t = field_0 ^ field_0 << 11;
        field_0 = field_4;
        field_4 = field_8;
        field_8 = field_c;
        field_c = field_c ^ field_c >> 19 ^ t ^ t >> 8;
        return field_c;
    }
    f32 Unk_Float() {
        union {
            u32 i;
            f32 f;
        } bits;
        bits.i = Unk_Next() >> 9 | 0x3f800000;
        return bits.f - 1.0f;
    }
    f32 Unk_Signed() { return Unk_Float() * 2.0f - 1.0f; }
    u32 field_0, field_4, field_8, field_c;
};

// 0x71017d2690: 512 random vectors, and 512 of length 1
void Unk_17d2690() {
    Unk_27fdb08 = Unk_17ccb20(0x2000, 0x80);
    Unk_27fdb10 = Unk_17ccb20(0x2000, 0x80);
    float32x4_t* a = static_cast<float32x4_t*>(Unk_27fdb08);
    float32x4_t* b = static_cast<float32x4_t*>(Unk_27fdb10);
    memset(a, 0, 0x2000);
    memset(b, 0, 0x2000);
    Unk_17d2690_Random random;
    for (int i = 0; i < 512; ++i) {
        f32 x = random.Unk_Signed();
        f32 y = random.Unk_Signed();
        f32 z = random.Unk_Signed();
        a[i] = Unk_17cd230_Make(x, y, z);
        x = random.Unk_Signed();
        y = random.Unk_Signed();
        z = random.Unk_Signed();
        b[i] = Unk_17cd230_Normalize(Unk_17cd230_Make(x, y, z));
    }
}
