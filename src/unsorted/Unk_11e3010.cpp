// Scope: common
//
// An object of the camp's tells its objects of nine records, each through a callable: one for
// where they are (0x71011e3010), one for what this object shows (0x71011e3550). Placeholder names:
// rename once the classes are known.
#include <types.h>

struct Unk_11278f0;
struct Unk_11278f0_arg1;
struct Unk_1127900;
struct Unk_1127900_arg1;
struct Unk_11e4500;
struct Unk_11e4510;
struct Unk_11e4590;
struct Unk_11e45a0;

// A callable of 0x80 bytes.
class Unk_11e3010_Callable {
public:
    template <class T, class A, class B, class C, class D>
    Unk_11e3010_Callable(const T& held, A invoke, B dispose, C copy, D move) {
        *reinterpret_cast<T*>(field_20) = held;
        field_0 = reinterpret_cast<u64>(invoke);
        field_8 = reinterpret_cast<void (*)(void*)>(dispose);
        field_10 = reinterpret_cast<u64>(copy);
        field_18 = reinterpret_cast<u64>(move);
    }
    ~Unk_11e3010_Callable() {
        if (void (*dispose)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            dispose(field_20);
        }
    }

    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
PKMN_SIZE_ASSERT(Unk_11e3010_Callable, 0x80);

struct Unk_11e3010_Record {
    alignas(16) u64 field_0[4];
};
struct Unk_11e3010_Records {
    Unk_11e3010_Record field_0[9];
};
PKMN_SIZE_ASSERT(Unk_11e3010_Records, 0x120);

struct Unk_11e3010_Self {
    u8 _0[0x80];
    u8 field_80[0x2b0];
    void* field_330;  // the camp's objects
};
PKMN_OFFSET_ASSERT(Unk_11e3010_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11e3010_Self, field_330, 0x330);

Unk_11e3010_Records Unk_117ae60(void* self);
void Unk_1157ef0(void* objects, void* callable);

void Unk_11276f0(void*, void*);
void Unk_1127880_update();
void Unk_11278f0_set(const Unk_11278f0*, Unk_11278f0_arg1*);
void Unk_1127900_set(const Unk_1127900*, Unk_1127900_arg1*);
void Unk_11e4420(void*, void*) __attribute__((visibility("hidden")));
void Unk_11e44f0_update() __attribute__((visibility("hidden")));
void Unk_11e4500_set(const Unk_11e4500*, Unk_11e4500*) __attribute__((visibility("hidden")));
void Unk_11e4510_set(const Unk_11e4510*, Unk_11e4510*) __attribute__((visibility("hidden")));
void Unk_11e4520(void*, void*) __attribute__((visibility("hidden")));
void Unk_11e4580_update() __attribute__((visibility("hidden")));
void Unk_11e4590_set(const Unk_11e4590*, Unk_11e4590*) __attribute__((visibility("hidden")));
void Unk_11e45a0_set(const Unk_11e45a0*, Unk_11e45a0*) __attribute__((visibility("hidden")));

namespace {

inline void Unk_Tell(void* objects, const Unk_11e3010_Callable& tell) {
    const Unk_11e3010_Callable* held = &tell;
    Unk_11e3010_Callable call(held, &Unk_11276f0, &Unk_1127880_update, &Unk_11278f0_set,
                              &Unk_1127900_set);
    Unk_1157ef0(objects, &call);
}

// What's chosen by, with nothing of its own: the first callable holds its address.
struct Unk_11e3010_Choice {};

struct Unk_11e3010_Placed {
    const Unk_11e3010_Record* record;
    const Unk_11e3010_Choice* choice;
};
struct Unk_11e3550_Shown {
    const Unk_11e3010_Record* record;
    void* self;
};

}  // namespace

// 0x71011e3010
void Unk_11e3010(void* a0) {
    Unk_11e3010_Self* self = static_cast<Unk_11e3010_Self*>(a0);
    const Unk_11e3010_Choice choice;
    const Unk_11e3010_Records records = Unk_117ae60(self->field_80);
    for (const Unk_11e3010_Record& record : records.field_0) {
        Unk_Tell(self->field_330,
                 Unk_11e3010_Callable(Unk_11e3010_Placed{&record, &choice}, &Unk_11e4420,
                                      &Unk_11e44f0_update, &Unk_11e4500_set, &Unk_11e4510_set));
    }
}

// 0x71011e3550
void Unk_11e3550(void* a0) {
    Unk_11e3010_Self* self = static_cast<Unk_11e3010_Self*>(a0);
    const Unk_11e3010_Records records = Unk_117ae60(self->field_80);
    for (const Unk_11e3010_Record& record : records.field_0) {
        Unk_Tell(self->field_330,
                 Unk_11e3010_Callable(Unk_11e3550_Shown{&record, a0}, &Unk_11e4520,
                                      &Unk_11e4580_update, &Unk_11e4590_set, &Unk_11e45a0_set));
    }
}
