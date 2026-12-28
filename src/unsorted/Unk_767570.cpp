// Scope: common
#include <types.h>
struct Unk_23a0e68;
struct Unk_767570_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_767570_Self, field_98, 0x98);
void* Unk_67bdb0_getField58(const Unk_23a0e68*);
void Unk_77bec0(void*, u64);
void Unk_77adb0(void*, bool);
u32 Unk_771ff0(void*);
void Unk_76ba80(u64, u32, u32);
u32 Unk_772950(void*);
bool Unk_67c270(const u16*, const u16*);

// 0x7100767570
void Unk_767570(void* a0, void* a1) {
    Unk_767570_Self* self = static_cast<Unk_767570_Self*>(a0);
    const u16* name =
        static_cast<const u16*>(Unk_67bdb0_getField58(static_cast<const Unk_23a0e68*>(a1)));
    Unk_77bec0(self->field_98, reinterpret_cast<u64>(name));
    Unk_77adb0(self->field_98, true);
    u32 id = Unk_771ff0(self->field_98);
    u32 language = Unk_772950(self->field_98);
    u16 text[13];
    Unk_76ba80(reinterpret_cast<u64>(text), id, language);
    if (Unk_67c270(name, text)) {
        Unk_77adb0(self->field_98, false);
    }
}
