// Scope: common
// A table (src/unsorted/Unk_6b8610.h) of gflnet3's ping data
// (Unk_6c2200.h): its addition at the end. Placeholder names.
#include "contents/trainer_license/state/Unk_14aae90.h"
#include "gflnet3/src/p2p/sync/ping/Unk_6c2200.h"
#include "unsorted/Unk_6b8610.h"

void Unk_6c5f40(void*, void*, u64, void*, u64, void*);

// 0x71006c5910
void* Unk_6c5910(void* a0, void* a1) {
    return &static_cast<Unk_6b8610_Table<Unk_23a3d58>*>(a0)->EmplaceBackWith(
        *static_cast<const Unk_23a3d58_Base*>(a1), Unk_6c5f40);
}
