// Scope: common
#include <types.h>
struct Unk_17c1ba0_T;
struct Unk_68da30;
struct Unk_17c1ba0_Result {
    u8 _0[0x3];
    bool field_3;
};
PKMN_OFFSET_ASSERT(Unk_17c1ba0_Result, field_3, 0x3);
struct Unk_11da5c0_Self {
    u64 _0[0x10];
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_11da5c0_Self, field_80, 0x80);
struct Unk_68da30_Result {
    u32 _0[0x5f];
    s32 field_17c;
};
PKMN_OFFSET_ASSERT(Unk_68da30_Result, field_17c, 0x17c);
Unk_68da30_Result* Unk_68da30_call(const Unk_68da30*);
Unk_17c1ba0_Result* Unk_17c1ba0(Unk_17c1ba0_T*, u32);

// 0x71011da5c0
void Unk_11da5c0(void* a0, u32 a1) {
    Unk_68da30_Result* r0 = Unk_68da30_call(
        static_cast<const Unk_68da30*>(static_cast<Unk_11da5c0_Self*>(a0)->field_80));
    const s32& count = r0->field_17c;
    switch (a1) {
        case 0:
            if (count < 1) {
                return;
            }
            Unk_17c1ba0(reinterpret_cast<Unk_17c1ba0_T*>(r0), 0)->field_3 = false;
        case 1:
            if (count < 2) {
                return;
            }
            Unk_17c1ba0(reinterpret_cast<Unk_17c1ba0_T*>(r0), 1)->field_3 = false;
        case 2:
            if (count < 3) {
                return;
            }
            Unk_17c1ba0(reinterpret_cast<Unk_17c1ba0_T*>(r0), 2)->field_3 = false;
    }
}
