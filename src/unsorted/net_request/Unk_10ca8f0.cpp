// Scope: common
// A step of the SerialAuth request (started by src/unsorted/net_request/Unk_10c5830.cpp): the
// "dataNo" of the reply copied to the request (10ca8f0), and what's told when it fails
// (10cab50). Placeholder names: rename once the classes are known.
#include <string.h>
#include <types.h>

#include "gflib3/Unk_LockHandle.h"
#include "unsorted/net_request/Unk_10786c0.h"

// The request; its reply is written to field_80.
class Unk_2413c98 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    u8 _60[0x20];
    char field_80[0x100];
};
PKMN_OFFSET_ASSERT(Unk_2413c98, field_80, 0x80);
extern template Unk_239a418_Ref<Unk_2413c98> Unk_Lock<Unk_2413c98>(Unk_239a418_Handle*);

struct Unk_6de640_Result {
    u64 field_0;
    const char* field_8;
};
void* Unk_6de640(void* self);

class Unk_24140f8 {
public:
    virtual ~Unk_24140f8();
    virtual bool vf2();
    virtual bool vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u64 value);
    virtual u64 vf7();
    virtual u8 vf8();
    virtual void vf9(u32 value);
    virtual u32 vf10();
    // 0x71010cae10
    virtual Unk_10786c0_Callable* vf11() {
        Unk_239a418_Handle* handle = field_18.m_ptr;
        if (handle != nullptr && handle->field_54.load() != 0)
            return field_20;
        return nullptr;
    }

    u64 field_8;
    u8 field_10;
    u8 _11[0x3];
    u32 field_14;
    Unk_239a418_Ref<Unk_239a418_Handle> field_18;
    Unk_10786c0_Callable* field_20;
    Unk_239a418_Ref<Unk_239a418_Handle> field_28;
    Unk_10786c0_Callable field_30;
    void* field_38;
};
PKMN_OFFSET_ASSERT(Unk_24140f8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24140f8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_24140f8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_24140f8, field_38, 0x38);

// 0x71010ca8f0
char* Unk_10ca8f0(Unk_24140f8* self) {
    const char* text = static_cast<Unk_6de640_Result*>(Unk_6de640(self->field_38))->field_8;
    const char* begin = strstr(text, "\"dataNo\":\"") + 10;
    u32 length = strchr(begin, '"') - begin;
    Unk_239a418_Ref<Unk_239a418_Handle> handle = self->field_28;
    memset(Unk_LockHandle<Unk_2413c98>(handle.m_ptr).m_ptr->field_80, 0, 0x100);
    memcpy(Unk_LockHandle<Unk_2413c98>(handle.m_ptr).m_ptr->field_80, begin, length);
    return Unk_LockHandle<Unk_2413c98>(handle.m_ptr).m_ptr->field_80;
}

inline Unk_10786c0_Callable* Unk_Or(Unk_10786c0_Callable* fallback, Unk_10786c0_Callable* target) {
    return target != nullptr ? target : fallback;
}

// Asks for the target twice: the count is loaded twice, the first answer isn't used.
// 0x71010cab50
bool Unk_10cab50(Unk_24140f8* self) {
    self->Unk_24140f8::vf11();
    Unk_10786c0_Callable* target = Unk_Or(&self->field_30, self->Unk_24140f8::vf11());
    target->vf1(Unk_10786c0_Optional<u32>());
    return true;
}
