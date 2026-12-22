// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

extern s32 Unk_237e838;
extern u32 Unk_24df0f0;
extern "C" int strcmp(const char*, const char*);
void* Unk_3045e0(s32, u64);
extern "C" unsigned long strlen(const char*);
extern "C" char* strcpy(char*, const char*);
extern void* Unk_24bbd60;
extern u32 Unk_237e820;

// 0x7100330d20
bool Unk_330d20(u16 a0, u32 a1) {
    if (Unk_237e838 < static_cast<s32>(a1)) {
        return true;
    }
    Unk_237e838 = a1;
    Unk_24df0f0 = a0;
    return true;
}

// 0x7100332a80
u32 Unk_332a80(const char* a0) {
    void* p0 = Unk_24bbd60;
    if (p0 != nullptr) {
        return strcmp(a0, static_cast<const char*>(p0)) != 0 ? 0x53 : 1;
    }
    u32 v0 = Unk_237e820;
    void* r0 = Unk_3045e0(v0, strlen(a0) + 1);
    Unk_24bbd60 = r0;
    if (r0 == nullptr) {
        return 0x34;
    }
    strcpy(static_cast<char*>(r0), a0);
    return 1;
}
