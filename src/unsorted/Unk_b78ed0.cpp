// Scope: common
//
// Loads the files that two paths name (0x7100b78ed0). Placeholder names: rename once the
// classes are known.
#include "unsorted/Unk_5dd790_Holder.h"

struct Unk_b78ed0_Captures {
    void* field_0;
    void* field_8;
    u32 field_10;
    void* field_18;
};
struct Unk_b7a570;
struct Unk_b7a590;
void Unk_b7a130_call(void*);
// 0x7100b7a140
void Unk_b7a140_update() {}
// 0x7100b7a570
void Unk_b7a570_set(const Unk_b7a570* from, Unk_b7a570* to) {
    ::new (static_cast<void*>(to))
        Unk_b78ed0_Captures(*reinterpret_cast<const Unk_b78ed0_Captures*>(from));
}
// 0x7100b7a590
void Unk_b7a590_set(const Unk_b7a590* from, Unk_b7a590* to) {
    ::new (static_cast<void*>(to))
        Unk_b78ed0_Captures(*reinterpret_cast<const Unk_b78ed0_Captures*>(from));
}

struct Unk_11069b0_String;
Unk_23f4660_Name Unk_8c2c10(const Unk_11069b0_String& path);

struct Unk_b7a0f0;
struct Unk_b7a110;
void Unk_b79df0_call(void*);
// 0x7100b79e00
void Unk_b79e00_update() {}
// 0x7100b7a0f0
void Unk_b7a0f0_set(const Unk_b7a0f0* from, Unk_b7a0f0* to) {
    ::new (static_cast<void*>(to))
        Unk_b78ed0_Captures(*reinterpret_cast<const Unk_b78ed0_Captures*>(from));
}
// 0x7100b7a110
void Unk_b7a110_set(const Unk_b7a110* from, Unk_b7a110* to) {
    ::new (static_cast<void*>(to))
        Unk_b78ed0_Captures(*reinterpret_cast<const Unk_b78ed0_Captures*>(from));
}

class Unk_96a5a0_File;

struct Unk_b79c10_Paths {
    void* field_0;
    const char* field_8;
    u8 _10[0x10];
    u64 field_20[4];
};
struct Unk_b79c10_Self {
    Unk_5dd790_InlineHolder field_0;
    Unk_5dd790_InlineHolder field_110;
};

// 0x7100b79c10
void Unk_b79c10(Unk_b79c10_Self* self, Unk_b79c10_Paths* paths, void* heap, u32 priority) {
    self->field_110.Unk_SetLoaded(Unk_b78ed0_Captures{self, paths, priority, heap}, Unk_b79df0_call,
                                  Unk_b79e00_update, Unk_b7a0f0_set, Unk_b7a110_set);
    Unk_5dd790_Request<Unk_96a5a0_File>(
        self->field_110, Unk_8c2c10(reinterpret_cast<const Unk_11069b0_String&>(paths->field_20)),
        heap, nullptr, priority);
}

// 0x7100b78ed0
void Unk_b78ed0(Unk_b79c10_Self* self,
                Unk_b79c10_Paths* paths,
                void* arg2,
                void* heap,
                u32 priority) {
    if (!*paths->field_8)
        return Unk_b79c10(self, paths, arg2, 0);
    self->field_0.Unk_SetLoaded(Unk_b78ed0_Captures{self, paths, priority, arg2}, Unk_b7a130_call,
                                Unk_b7a140_update, Unk_b7a570_set, Unk_b7a590_set);
    Unk_5dd790_Request(self->field_0,
                       Unk_8c2c10(reinterpret_cast<const Unk_11069b0_String&>(*paths)), heap,
                       nullptr, priority);
}
