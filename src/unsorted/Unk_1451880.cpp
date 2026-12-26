// Scope: common
//
// Placeholder names: rename once the classes are known.
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_1373180.h"

struct Unk_8e1ef0_Steps {
    u8 _0[0x68];
    Unk_239a418_Allocator* field_68;
};
extern Unk_8e1ef0_Steps* Unk_24ba560;
class Unk_2409458;
template <class T>
Unk_239a418_Ref<T> Unk_Lock(Unk_239a418_Handle* handle);
class Unk_2409458 : public Unk_239a418 {};
struct Unk_102dde0_Result {
    u8 field_0;
    u32 field_4;
};
struct Unk_102dde0_Self;
Unk_102dde0_Result Unk_102dde0(Unk_102dde0_Self* self);
bool Unk_767eb0(void*, void*, void*, void*);
void Unk_76f6c0(void* object, void* from);

struct Unk_1451880_Self {
    u8 _0[0x90];
    void* field_90;
    void* field_98;
    u8 _a0[0x28];
    Unk_239a418_Handle* field_c8;
    u8 _d0[0x30];
    Unk_239a418_Ref<Unk_23a7aa8> field_100;
    u32 field_108;
    u32 field_10c;
    u32 field_110;
    bool field_114;
    u8 _115[3];
    bool field_118;
    bool field_119;
    u8 _11a[0x62];
    u8 field_17c;
    u8 _17d[0xb];
    u8 field_188;
    u32 field_18c;
};
PKMN_OFFSET_ASSERT(Unk_1451880_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_1451880_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1451880_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_1451880_Self, field_17c, 0x17c);
PKMN_OFFSET_ASSERT(Unk_1451880_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_1451880_Self, field_18c, 0x18c);

static inline Unk_239a418_Ref<Unk_2409458> Unk_LockOrNone(Unk_239a418_Handle* handle) {
    if (handle == nullptr)
        return Unk_239a418_Ref<Unk_2409458>();
    return Unk_Lock<Unk_2409458>(handle);
}

// 0x7101451880 (Sword), 0x7101451910 (Shield)
bool Unk_1451880(void* a0) {
    Unk_1451880_Self* self = static_cast<Unk_1451880_Self*>(a0);
    u32 kind = 0;
    u32 id = 0;
    if (!Unk_767eb0(self->field_98, self->field_90, &kind, &id))
        return false;
    Unk_239a418_Allocator* heap = Unk_24ba560->field_68;
    self->field_100 = Unk_239a418_Ref<Unk_23a7aa8>(Unk_New().Create<Unk_23a7aa8>(heap, heap));
    Unk_76f6c0(self->field_100.m_ptr, self->field_98);
    self->field_108 = kind;
    self->field_10c = id;
    self->field_110 = 7;
    self->field_114 = false;
    self->field_118 = true;
    {
        Unk_239a418_Ref<Unk_2409458> object = self->field_c8 != nullptr
                                                  ? Unk_Lock<Unk_2409458>(self->field_c8)
                                                  : Unk_239a418_Ref<Unk_2409458>();
        if (object.m_ptr != nullptr) {
            Unk_102dde0_Result result =
                Unk_102dde0(reinterpret_cast<Unk_102dde0_Self*>(object.m_ptr));
            if (result.field_4 == 0 && result.field_0)
                self->field_119 = true;
        }
    }
    if (self->field_17c && self->field_188 && self->field_18c == 0)
        self->field_119 = true;
    return true;
}
