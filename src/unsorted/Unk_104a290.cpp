// Scope: common
#include <types.h>
#include <new>

struct Unk_104a290_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_104a290_Return {
    Unk_104a290_Return() : field_0(false) {}
    Unk_104a290_Return(const u64& value) : field_0(true) { new (&field_8) u64(value); }
    bool field_0;
    u64 field_8;
};

// 0x710104a290
Unk_104a290_Return Unk_104a290(void* a0, u64 a1) {
    Unk_104a290_Self* self = static_cast<Unk_104a290_Self*>(a0);
    u64 begin = self->field_8;
    u64 end = self->field_10;
    u64 size = end - begin;
    u64 count = size / 300;
    if (size % 300 != 0)
        ++count;
    if (a1 >= count)
        return Unk_104a290_Return();
    if (a1 + 1 == count)
        return Unk_104a290_Return(-begin + a1 * -300 + end);
    return Unk_104a290_Return(300);
}
