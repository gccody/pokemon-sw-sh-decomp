// Scope: common
// Placeholder names.
#include <pia/common/Unk_165e060.h>
#include <types.h>

#include "unsorted/Unk_6b8610.h"

using nn::pia::Unk_165e060;

struct Unk_172b550;
bool Unk_172b550_check(const Unk_172b550*);
Unk_165e060 Unk_172b580(void*);

struct Unk_6ca750_Session {
    u8 _0[0x162];
    u8 field_162;  // the current one of them:
    u8 _163[0x1d];
    u32 field_180[1];
};
PKMN_OFFSET_ASSERT(Unk_6ca750_Session, field_180, 0x180);
extern Unk_6ca750_Session* Unk_27fc0a8;

struct Unk_6ca750_Station {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u32 vf3();  // its ID
};

// An ID that may not be there.
struct Unk_6ca750_Id {
    void Set(u32 id) {
        field_0 = true;
        field_4 = id;
    }

    bool field_0;
    u32 field_4;
};
class Unk_6ca750_Owner {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27(Unk_165e060* result);

    u8 _8[0x4d8];
    u32 field_4e0;
    u8 _4e4[0x4];
    Unk_6ca750_Id field_4e8;
    u8 _4f0[0x5];
    bool field_4f5;
};
PKMN_OFFSET_ASSERT(Unk_6ca750_Owner, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_6ca750_Owner, field_4f5, 0x4f5);
Unk_6ca750_Station* Unk_6b2b10(u64 owner, u32 id);

struct Unk_6ca750_Record {
    u8 _0[0x638];
    bool field_638;
    u8 _639[0x47];
    Unk_6b8610_Table<u32> field_680;
};
PKMN_OFFSET_ASSERT(Unk_6ca750_Record, field_680, 0x680);

struct Unk_6ca750_Self {
    u64 _0;
    Unk_6ca750_Owner* field_8;
    Unk_6ca750_Record* field_10;
};
Unk_6b8610_Iter<u32> Unk_6cd7f0(void* table, void* position, u64 count, void* value);

// 0x71006ca750
u32 Unk_6ca750(void* a0) {
    Unk_6ca750_Self* self = static_cast<Unk_6ca750_Self*>(a0);
    Unk_6ca750_Session* session = Unk_27fc0a8;
    if (session == nullptr)
        return 3;
    if (!Unk_172b550_check(reinterpret_cast<const Unk_172b550*>(session)))
        return 0;
    Unk_165e060 result = Unk_172b580(session);
    if (result.m_Value != 0) {
        self->field_8->vf27(&result);
        if (self->field_10->field_638) {
            Unk_6ca750_Station* station =
                Unk_6b2b10(reinterpret_cast<u64>(self->field_8), self->field_8->field_4e0);
            if (station != nullptr) {
                if (self->field_10->field_680.m_size >= 0x80)
                    self->field_10->field_680.m_size = 0;
                self->field_10->field_680.PushBackInsert(station->vf3(), Unk_6cd7f0);
            }
        }
        return 2;
    }
    self->field_8->field_4f5 = false;
    u32 id = session->field_180[session->field_162];
    self->field_8->field_4e8.Set(id);
    return 1;
}
