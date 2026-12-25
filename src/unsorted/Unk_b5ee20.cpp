// Scope: common
//
// Loads the resident characters' pack (0x7100b5ee20). Placeholder names: rename once the
// classes are known.
#include "unsorted/Unk_5dd790_Holder.h"

struct Unk_b5ee20_Self;
struct Unk_b6f8a0;
struct Unk_b6f8a0_arg1;
struct Unk_b6f8b0;
struct Unk_b6f8b0_arg1;
#pragma GCC visibility push(hidden)
void Unk_b6f7c0(void*);
// 0x7100b6f890
void Unk_b6f890_update() {}
// 0x7100b6f8a0
void Unk_b6f8a0_set(const Unk_b6f8a0* from, Unk_b6f8a0_arg1* to) {
    ::new (static_cast<void*>(to))
        Unk_b5ee20_Self*(*reinterpret_cast<Unk_b5ee20_Self* const*>(from));
}
// 0x7100b6f8b0
void Unk_b6f8b0_set(const Unk_b6f8b0* from, Unk_b6f8b0_arg1* to) {
    ::new (static_cast<void*>(to))
        Unk_b5ee20_Self*(*reinterpret_cast<Unk_b5ee20_Self* const*>(from));
}
#pragma GCC visibility pop

Unk_23f4660_Name Unk_c46830(const char* const& path);
void* Unk_b5a430();

struct Unk_b5ee20_Self {
    u8 _0[0xd0];
    Unk_5dd790_InlineHolder field_d0;
};

// 0x7100b5ee20
void Unk_b5ee20(Unk_b5ee20_Self* self) {
    const char* path = "bin/archive/chara/data/resident_chara_nx64.gfpak";
    self->field_d0.Unk_SetLoaded(self, Unk_b6f7c0, Unk_b6f890_update, Unk_b6f8a0_set,
                                 Unk_b6f8b0_set);
    Unk_5dd790_Request(self->field_d0, Unk_c46830(path), Unk_b5a430(), nullptr, 1);
}
