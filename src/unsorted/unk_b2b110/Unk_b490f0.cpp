// Scope: common
// The holder of up to three objects (Unk_23cfd38): its constructor, its
// virtual functions and what it passes on to each object it holds. Its base's
// constructor (Unk_b49880.cpp) and the description's test (Unk_b498e0.cpp)
// are out of line in the original: TUs of their own. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_2771620.h"
#include "unsorted/unk_b2b110/Unk_b490f0.h"

struct Unk_b4a380;
struct Unk_b4a450;
void Unk_b4a380_set(Unk_b4a380* self, bool value);
void Unk_b4a450_setField8(Unk_b4a450* self, u64 value);

// NON_MATCHING: ordering. The original zeroes the three objects one by one
// (+0x20, +0x40, +0x60, each as two 16-byte stores); here they are one
// 0x60-byte memset, stored from the end. Its row is still named
// _ZN11Unk_23cfd38C2Ev, but it takes the arguments its base's constructor
// stores (0x7100b3d9b0 passes them through Unk_23d19a8's constructor): with
// the right name, only those stores differ.
// 0x7100b491e0
Unk_23cfd38::Unk_23cfd38(Unk_239a418_Allocator* allocator, u64 arg1, u64 arg2)
    : Unk_23cfd68(allocator, arg1, arg2) {}

// 0x7100b49230, 0x7100b49300
Unk_23cfd38::~Unk_23cfd38() {}

// 0x7100b493d0
void Unk_23cfd38::vf2() {
    for (Object& object : field_20) {
        if (object)
            object->Unk_b49d80();
    }
}

// 0x7100b49420
void Unk_23cfd38::vf3(u64 value) {
    Unk_23cfd68::vf3(value);
    for (Object& object : field_20) {
        if (object) {
            Unk_b4a450_setField8(reinterpret_cast<Unk_b4a450*>(object.get()), value);
            object->Unk_b4a240();
        }
    }
}

// Makes an object from the description in the first free place, if the
// description's object has its key.
// 0x7100b494a0
void Unk_23cfd38::Unk_b494a0(Unk_239a418_Allocator* allocator, const Unk_b49990& description) {
    if (!description.Unk_b498e0())
        return;
    for (int i = 0; i < 3; i++) {
        if (!field_20[i]) {
            field_20[i] =
                Unk_2771620_MakeUnique<Unk_23cfd98>(allocator, allocator, field_8, description);
            Unk_b4a380_set(reinterpret_cast<Unk_b4a380*>(field_20[i].get()), field_18);
            return;
        }
    }
}

// 0x7100b49620
void Unk_b49620(u64 self, bool value) {
    Unk_23cfd38* holder = reinterpret_cast<Unk_23cfd38*>(self);
    holder->field_18 = value;
    for (Unk_23cfd38::Object& object : holder->field_20) {
        if (object)
            Unk_b4a380_set(reinterpret_cast<Unk_b4a380*>(object.get()), value);
    }
}

// 0x7100b49680
void Unk_23cfd38::Unk_b49680(Unk_239a418_Ref<Unk_239a418> ref) {
    for (Object& object : field_20) {
        if (object)
            object->Unk_b4a390(ref);
    }
}

// 0x7100b49780
void Unk_23cfd38::Unk_b49780(Unk_239a418_Ref<Unk_239a418> ref) {
    for (Object& object : field_20) {
        if (object)
            object->Unk_b4a3f0(ref);
    }
}
