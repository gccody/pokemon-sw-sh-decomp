// Scope: common
// The table of gflnet3's ping data (Unk_6c2200.h) moving to new storage with
// a new element at a place (src/gflib3/Unk_5ca410.h), made from an object of
// the interface. Placeholder names.
#include "gflib3/Unk_5ca410.h"
#include "gflnet3/src/p2p/sync/ping/Unk_6c2200.h"

// 0x71006c5f40
void Unk_6c5f40(void* a0, void* a1, u64 a2, void* a3, u64 a4, void* a5) {
    static_cast<Unk_5ca410_Array<Unk_23a3d58>*>(a0)->Unk_Insert(
        static_cast<Unk_23a3d58*>(a1), a2, static_cast<Unk_23a3d58*>(a3), a4,
        Unk_5ca410_Value<Unk_23a3d58, const Unk_23a3d58_Base&>{
            *static_cast<const Unk_23a3d58_Base*>(a5)});
}
