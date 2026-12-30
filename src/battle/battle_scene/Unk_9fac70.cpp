// Scope: common
// A battle sequence command: loads the archive of a path. If the command says so and 0x7100981b70
// holds for one of the Pokemon, first that of a second path, which 0x7100963970 makes.
// Placeholder names: rename once the classes are known.
#include "battle/battle_scene/Unk_23c4ef0_Owner.h"
#include "unsorted/Unk_96d3a0_Path.h"

u8 Unk_981b70(Unk_23c4ef0_Poke*);

void Unk_140b690(u64 seq, void* out, u32 advance);
void Unk_140bd40(void* seq, void* out, u32 advance);
void Unk_140bd70(u64 seq, void* out, bool advance);
struct Unk_955620_Self;
void Unk_955620(Unk_955620_Self* owner, Unk_23f4660_Name* path, s32 kind);
Unk_23f4660_Name Unk_963970(u64 owner, void* name);
void Unk_c1ef00(void* loader, u64 archive, void* path, void* allocator, u32 kind);

struct Unk_9fac70_Self {
    void* field_0;
    Unk_23c4ef0_Owner* field_8;
};

// What 0x7100981b70 says of the Pokemon at a position.
inline u8 Unk_9fac70_Is(Unk_23c4ef0_Owner* owner, u32 pos) {
    Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = owner->GetPoke(pos);
    return Unk_981b70(poke.m_ptr);
}

inline Unk_23f4660_Name Unk_9fac70_Archive(Unk_23c4ef0_Owner* owner, Unk_5e20_Text name) {
    return Unk_94b320(reinterpret_cast<u64>(owner), &name);
}

// 0x71009fac70
void Unk_9fac70(void* a0, void* seq) {
    Unk_9fac70_Self* self = static_cast<Unk_9fac70_Self*>(a0);
    Unk_23f4660_Name path;
    s32 kind;
    bool other;
    Unk_140bd70(reinterpret_cast<u64>(seq), &path, true);
    Unk_140b690(reinterpret_cast<u64>(seq), &kind, 1);
    Unk_140bd40(seq, &other, 1);
    Unk_955620(reinterpret_cast<Unk_955620_Self*>(self->field_8), &path, kind);
    void* heap = self->field_8->field_d8;
    if (other) {
        bool any = false;
        for (s32 i = 0; i < 7; ++i) {
            const u32 pos = self->field_8->Unk_952670(1, i);
            if (pos == 0xff)
                continue;
            if (Unk_9fac70_Is(self->field_8, pos)) {
                any = true;
                break;
            }
        }
        if (any) {
            Unk_23f4660_Name second = Unk_963970(reinterpret_cast<u64>(self->field_8),
                                                 Unk_AddressOf(Unk_5e20_Text(Unk_Chars(path))));
            Unk_23f4660_Name archive = Unk_WithoutExtension(second);
            Unk_Move(archive,
                     Unk_9fac70_Archive(self->field_8, Unk_5e20_Text(Unk_BaseName(archive))));
            Unk_c1ef00(self->field_8->field_508, reinterpret_cast<u64>(&archive), &second, heap, 2);
        }
    }
    Unk_23f4660_Name archive = Unk_WithoutExtension(path);
    Unk_Move(archive, Unk_9fac70_Archive(self->field_8, Unk_5e20_Text(Unk_BaseName(archive))));
    Unk_c1ef00(self->field_8->field_508, reinterpret_cast<u64>(&archive), &path, heap, 2);
}
