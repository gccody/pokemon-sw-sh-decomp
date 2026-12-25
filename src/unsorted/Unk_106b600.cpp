// Scope: common
#include <types.h>
struct Unk_106b600_Key {
    u32 field_0;
    u16 field_4;
};
u16 Unk_6a0e70();
u32 Unk_10619d0_call(void*);
u16 Unk_1061a10(u64);
extern void* Unk_27d1048;

// 0x710106b600
Unk_106b600_Key Unk_106b600() {
    u16 form = Unk_6a0e70();
    void* object = Unk_27d1048;
    if (object != nullptr) {
        u32 id = Unk_10619d0_call(object);
        if (id != 0)
            return {id, Unk_1061a10(reinterpret_cast<u64>(object))};
        form = Unk_6a0e70();
    }
    return {0, form};
}
