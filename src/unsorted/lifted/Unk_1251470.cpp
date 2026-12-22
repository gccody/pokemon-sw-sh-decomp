// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1253540;
struct Unk_1253550;
struct Unk_1253560;
struct Unk_1253580;
struct Unk_1253580_arg1;
struct Unk_1253590;
struct Unk_1253590_arg1;
struct Unk_7a3810;
struct Unk_1251470_Self_0 {
    u64 _0[0xf];
    void* field_78;
    u8 _80[0x50];
    struct {
        u64 field_d0;
        u64 field_d8;
        u64 field_e0;
        u64 field_e8;
    };
    u8 field_f0[0x360];
    struct {
        u64 field_450;
        u64 field_458;
        u64 field_460;
        u64 field_468;
    };
    u8 field_470[0x8];
    u32 field_478;
    u8 _47c[0xf4];
    u32 field_570;
};
PKMN_OFFSET_ASSERT(Unk_1251470_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1251470_Self_0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1251470_Self_0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_1251470_Self_0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1251470_Self_0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1251470_Self_0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1251470_Self_0, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_1251470_Self_0, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_1251470_Self_0, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_1251470_Self_0, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_1251470_Self_0, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_1251470_Self_0, field_478, 0x478);
PKMN_OFFSET_ASSERT(Unk_1251470_Self_0, field_570, 0x570);
f64 Unk_7a3810_call(const Unk_7a3810*, bool);
void Unk_1253460(void*) __attribute__((visibility("hidden")));
void Unk_12534f0_update() __attribute__((visibility("hidden")));
void Unk_1253540_set(const Unk_1253540*, Unk_1253540*) __attribute__((visibility("hidden")));
void Unk_1253550_set(const Unk_1253550*, Unk_1253550*) __attribute__((visibility("hidden")));
void Unk_1250440(void*, f64);
void Unk_1253560_call(const Unk_1253560*) __attribute__((visibility("hidden")));
void Unk_1253570_update() __attribute__((visibility("hidden")));
void Unk_1253580_set(const Unk_1253580*, Unk_1253580_arg1*) __attribute__((visibility("hidden")));
void Unk_1253590_set(const Unk_1253590*, Unk_1253590_arg1*) __attribute__((visibility("hidden")));

// 0x7101251470
void Unk_1251470(void* a0, f64 a1) {
    Unk_1251470_Self_0** self = static_cast<Unk_1251470_Self_0**>(a0);
    Unk_1251470_Self_0* p0 = *self;
    f64 v0;
    if (p0->field_570 != 4) {
        v0 = a1;
    } else {
        f64 r0 = Unk_7a3810_call(static_cast<const Unk_7a3810*>(p0->field_78), false);
        v0 = r0;
    }
    if (p0->field_570 - 8 <= 2) {
        u64 v1 = p0->field_458;
        Unk_1251470_Self_0** p1;
        if (v1 != 0) {
            p0->field_460 = 0;
            p0->field_468 = 0;
            p0->field_450 = 0;
            p0->field_458 = 0;
            reinterpret_cast<void (*)(void*, f64)>(v1)(
                reinterpret_cast<Unk_1251470_Self_0**>(p0->field_470), v0);
            p1 = reinterpret_cast<Unk_1251470_Self_0**>(p0->field_470);
        } else {
            p1 = reinterpret_cast<Unk_1251470_Self_0**>(p0->field_470);
        }
        *p1 = p0;
        p0->field_450 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1253460));
        p0->field_478 = 0xc;
        p0->field_458 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_12534f0_update));
        p0->field_460 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1253540_set));
        p0->field_468 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1253550_set));
        return;
    }
    Unk_1250440(p0, v0);
    u64 v2 = p0->field_d8;
    Unk_1251470_Self_0** p2;
    if (v2 != 0) {
        p0->field_e0 = 0;
        p0->field_e8 = 0;
        p0->field_d0 = 0;
        p0->field_d8 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(reinterpret_cast<Unk_1251470_Self_0**>(p0->field_f0));
        p2 = reinterpret_cast<Unk_1251470_Self_0**>(p0->field_f0);
    } else {
        p2 = reinterpret_cast<Unk_1251470_Self_0**>(p0->field_f0);
    }
    *p2 = p0;
    p0->field_d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1253560_call));
    p0->field_d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1253570_update));
    p0->field_e0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1253580_set));
    p0->field_e8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1253590_set));
    p0->field_570 = 0xc;
}
