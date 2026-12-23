// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7cb3f0;
struct Unk_8c1f00;
template <u32 Shift, u32 Mask>
inline u8 Unk_Flag(u32 word) {
    return word >> Shift & Mask;
}
u32 Unk_8c1f60(void*);
u32 Unk_8c1fd0(void*);
void* Unk_8c1f00_getField58(const Unk_8c1f00*);
bool Unk_7cb3f0_call(const Unk_7cb3f0*, u32, u32);

// 0x71008c4a80
u64 Unk_8c4a80(void* a0) {
    u32 v0 = Unk_Flag<0, 0xff>(Unk_8c1f60(a0));
    if (v0 == static_cast<u8>(Unk_8c1fd0(a0))) {
        return 0;
    }
    void* r0 = Unk_8c1f00_getField58(static_cast<const Unk_8c1f00*>(a0));
    u32 r1 = Unk_8c1f60(a0);
    return Unk_7cb3f0_call(static_cast<const Unk_7cb3f0*>(r0), r1, Unk_8c1fd0(a0));
}
