// Scope: common
#include <types.h>

struct alignas(16) Unk_d42e20_Data {
    u64 field_0[4];
};
extern const Unk_d42e20_Data Unk_27dc370;
extern const Unk_d42e20_Data Unk_27dc390;
bool Unk_cf2010(void*);
// 0x7100d42e20
bool Unk_d42e20(void* a0, void* a1) {
    Unk_d42e20_Data& out = *static_cast<Unk_d42e20_Data*>(a1);
    if (Unk_cf2010(a0))
        out = Unk_27dc390;
    else
        out = Unk_27dc370;
    return true;
}
