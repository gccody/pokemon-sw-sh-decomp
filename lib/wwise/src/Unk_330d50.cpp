// Scope: common
#include <types.h>
extern s32 Unk_237e820;
void Unk_3047c0(s32, void*);
struct Unk_330d50_Item { void* field_0; u8 field_8[0x18]; };
struct Unk_330d50_Items {
    s32 field_0; u32 field_4; u64 field_8; Unk_330d50_Item field_10[1];
    void Unk_Release() {
        if (--field_0 == 0) {
            for (u32 i = 0; i < field_4; ++i) {
                if (field_10[i].field_0 != nullptr) Unk_3047c0(Unk_237e820, field_10[i].field_0);
            }
            Unk_3047c0(Unk_237e820, this);
        }
    }
};
struct Unk_330d50_Params { Unk_330d50_Items* field_0; u64 field_8; u32 field_10; };
Unk_330d50_Items* Unk_330e70(u32, u64);
u32 Unk_330fb0(u32, u64, u32, u64, u64, Unk_330d50_Params*, u32);
// 0x7100330d50
u32 Unk_330d50(u32 a0, u64 a1, u32 a2, u64 a3, u64 a4, u32 a5, u64 a6, u32 a7) {
    Unk_330d50_Params params;
    if (a5 == 0) return Unk_330fb0(a0, a1, a2, a3, a4, nullptr, a7);
    params.field_8 = 0;
    params.field_10 = 0;
    params.field_0 = Unk_330e70(a5, a6);
    if (params.field_0 == nullptr) return 0;
    u32 result = Unk_330fb0(a0, a1, a2, a3, a4, &params, a7);
    if (result != 0) return result;
    params.field_0->Unk_Release();
    return 0;
}
