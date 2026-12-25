// Scope: common
#include <types.h>

#include "unsorted/Unk_5dd790_Holder.h"
#include "unsorted/Unk_c0caf0_System.h"
#include "unsorted/Unk_c6e010.h"

struct Unk_13ebeb0_Field1b8;
struct Unk_d5c770;
struct Unk_d5c780;
struct Unk_d586a0_Part {
    s64 field_0;
    u8 _8[0x8];
    Unk_236d3d8 field_10;
    void Unk_Listen(const Unk_add740_Callable& callable) {
        Unk_add740_Callable& own = reinterpret_cast<Unk_add740_Callable&>(field_10.field_10);
        own.Assign(own.field_0.field_8, callable);
        Unk_239a418_Ref<Unk_239a418> file(field_10.field_8.m_ptr);
        if (file.m_ptr)
            Unk_5e2930(file.m_ptr, &field_10, 1);
    }
};
struct Unk_d586a0_Self {
    u8 _0[0x5c0];
    Unk_d586a0_Part field_5c0;
    u8 _6e0[0x218];
    void* field_8f8;
};
PKMN_OFFSET_ASSERT(Unk_d586a0_Self, field_8f8, 0x8f8);
struct Unk_d586a0_Captures {
    Unk_d586a0_Self* field_0;
    void* field_8;
};
struct Unk_27e0698_Data {
    u8 _0[0x1e8];
    void* field_1e8;
};
struct Unk_24ba4e0_Data {
    u8 _0[0x1b8];
    Unk_239a418_Ref<Unk_239a418> field_1b8;
};
struct Unk_d586a0_Arg {
    void* field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18[2] = {};
    u64 field_28 = 0;
    bool field_30 = true;
};
extern Unk_27e0698_Data* Unk_27e0698;
extern Unk_24ba4e0_Data* Unk_24ba4e0;
bool Unk_c826b0(void*, void*, bool);
u32 Unk_135ad00(Unk_13ebeb0_Field1b8*, s64);
Unk_236d3d8 Unk_14524b0(void* heap, u32 id);
void Unk_c61360(void*, void*);
void Unk_d5c6c0(void*) __attribute__((visibility("hidden")));
void Unk_d5c760_update() __attribute__((visibility("hidden")));
void Unk_d5c770_set(const Unk_d5c770*, Unk_d5c770*) __attribute__((visibility("hidden")));
void Unk_d5c780_set(const Unk_d5c780*, Unk_d5c780*) __attribute__((visibility("hidden")));

inline Unk_239a418_Ref<Unk_239a418> Unk_d586a0_Table() {
    Unk_239a418_Ref<Unk_239a418> system(reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(
        reinterpret_cast<const u8*>(Unk_24ba5a8)[0x90]));
    return Unk_24ba4e0->field_1b8;
}

// 0x7100d586a0
bool Unk_d586a0(void* a0, void* a1, bool flag) {
    Unk_d586a0_Self* self = static_cast<Unk_d586a0_Self*>(a0);
    if (!Unk_c826b0(self, a1, flag))
        return false;
    void* heap = Unk_27e0698->field_1e8;
    Unk_239a418_Ref<Unk_239a418> table = Unk_d586a0_Table();
    s32 id =
        Unk_135ad00(reinterpret_cast<Unk_13ebeb0_Field1b8*>(table.m_ptr), self->field_5c0.field_0);
    if (id >= 0) {
        self->field_5c0.field_10 = Unk_14524b0(heap, id);
        self->field_5c0.Unk_Listen(Unk_add740_Callable::Unk_OfAll(Unk_d586a0_Captures{self, heap},
                                                                  Unk_d5c6c0, Unk_d5c760_update,
                                                                  Unk_d5c770_set, Unk_d5c780_set));
    }
    Unk_239a418_Ref<Unk_b33500> system = Unk_b4c060_call(Unk_24ba5a8->field_78);
    Unk_d586a0_Arg arg;
    arg.field_0 = a1;
    arg.field_8 = 0x68c3754f4bf8081a;
    arg.field_10 = 0x5f89f09249c10944;
    arg.field_28 = *Unk_b334c0(system.m_ptr, 0x18);
    arg.field_30 = flag;
    Unk_c61360(self->field_8f8, &arg);
    return true;
}
