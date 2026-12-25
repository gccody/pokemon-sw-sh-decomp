// Scope: common
#include "unsorted/Unk_59c7d0.h"
#include <types.h>
#include <vector>
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_Named : Unk_5cfaf0_Name {
    Unk_Named() : Unk_5cfaf0_Name("") {}
};
struct Unk_NamedMoved : Unk_Named {
    Unk_NamedMoved() {}
    Unk_NamedMoved(const Unk_NamedMoved& other) : Unk_Named(other) {}
    Unk_NamedMoved(Unk_NamedMoved&& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        field_18 = other.field_18;
        other.field_18 = nullptr;
    }
};
struct Unk_59c7d0_T {
    Unk_Named f0;
    Unk_59c7d0_Callable<0x60> f1;
    Unk_59c7d0_Callable<0x60> f2;
    Unk_59c7d0_T() {}
    Unk_59c7d0_T(const Unk_59c7d0_T& o) : f0(o.f0), f1(o.f1), f2(o.f2) {}
};

// 0x710059c7d0
template void std::vector<Unk_59c7d0_T, Unk_2771620_Allocator<Unk_59c7d0_T>>::__push_back_slow_path<
    Unk_59c7d0_T>(Unk_59c7d0_T&&);

struct Unk_59a260_Self {
    u64 a[0x200 / 8];
    std::vector<Unk_59c7d0_T, Unk_2771620_Allocator<Unk_59c7d0_T>> field_200;
};
// 0x710059a260
void Unk_59a260(void* a0, void* a1, void* a2, void* a3) {
    Unk_59a260_Self* self = static_cast<Unk_59a260_Self*>(a0);
    const Unk_5cfaf0_Name& name = *static_cast<const Unk_5cfaf0_Name*>(a1);
    const Unk_59c7d0_Callable<0x60>& first = *static_cast<const Unk_59c7d0_Callable<0x60>*>(a2);
    const Unk_59c7d0_Callable<0x60>& second = *static_cast<const Unk_59c7d0_Callable<0x60>*>(a3);
    Unk_59c7d0_T item;
    static_cast<Unk_5cfaf0_Name&>(item.f0) = name;
    item.f1 = first;
    item.f2 = second;
    self->field_200.push_back(static_cast<Unk_59c7d0_T&&>(item));
}
