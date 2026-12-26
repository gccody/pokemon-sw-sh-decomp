// Scope: common
// A battle found over a session: its setup from both players' data, kept in the object, and the
// session's four numbers. The setup of src/unsorted/Unk_fe5ea0.cpp is made the same way.
// Placeholder names: rename once the classes are known.
#include <types.h>
#include <array>
#include <new>

#include "gflib3/Unk_239a4c0.h"
#include "unsorted/Unk_112dd40.h"
#include "unsorted/Unk_24ba6f8_Queue.h"

struct Unk_27d1048_Object;
extern Unk_27d1048_Object* Unk_27d1048;
extern void* Unk_27f0358;
struct Unk_24ba5a8_Data;
extern Unk_24ba5a8_Data* Unk_24ba5a8;

class Unk_2432540 : public Unk_239a418 {
public:
    void Unk_136b4f0(const Unk_2432540& other);
};

struct Unk_ab99d0_Entry {
    Unk_239a4c0_Ref<Unk_23a7be8> field_0;
    Unk_239a418_Ref<Unk_2432540> field_8;
};
struct Unk_fe5ea0_EntryRef {
    Unk_fe5ea0_EntryRef(const Unk_fe5ea0_EntryRef&);
    const Unk_ab99d0_Entry* field_0;
};

u64 Unk_1061810(u64);
u8 Unk_10617e0(u64 a0);
u64 Unk_1061890(u64 a0, u32 index);
Unk_fe5ea0_EntryRef Unk_1052c50(void* a0, u8 a1);
void Unk_7f4540(void* a0);
void Unk_7f4580(void* a0);
void Unk_7f4d70(void* a0, void* a1, Unk_239a418_Handle& a2, void* a3, u8 a4, u8 a5, void* a6);
void Unk_7f6540(void* a0, void* a1, void* a2, void* a3);
void Unk_fbe550(void*, void*);
void Unk_d7a8f0(void*, void*);

// The battle's setup, if it was made: constructed in the bytes, used as the value. Its two copies
// are out of line.
struct Unk_ab99d0_Setup {
    Unk_ab99d0_Setup();
    ~Unk_ab99d0_Setup();

    void Clear() { Unk_7f4580(&m_value); }
    void Assign(Unk_24ba6f8_Queue& queue) { Unk_fbe550(&m_value, &queue); }
    void Emplace(Unk_24ba6f8_Queue& queue) {
        Unk_d7a8f0(m_storage, &queue);
        m_engaged = true;
    }

    bool m_engaged;
    union {
        alignas(16) u8 m_storage[sizeof(Unk_24ba6f8_Queue)];
        Unk_24ba6f8_Queue m_value;
    };
};

using Unk_ab99d0_Ids = std::array<u64, 4>;
struct Unk_ab99d0_OptionalIds {
    void Set(const Unk_ab99d0_Ids& ids) {
        if (m_engaged) {
            m_value = ids;
        } else {
            new (&m_value) Unk_ab99d0_Ids(ids);
            m_engaged = true;
        }
    }

    bool m_engaged;
    union {
        Unk_ab99d0_Ids m_value;
    };
};

class Unk_23c8928 : public Unk_239a418 {
public:
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual Unk_239a4c0_Ref<Unk_23a7be8> vf10();

    u8 _60[0x8];
    void* field_68;
    u8 _70[0x160];
    Unk_239a4c0_Ref<Unk_239a4c0> field_1d0;
    Unk_239a4c0_Ref<Unk_23a7be8> field_1d8;
    u8 _1e0[0x8a0];
    Unk_ab99d0_Setup field_a80;
    u8 _1770[0x120];
    Unk_ab99d0_OptionalIds field_1890;
};
PKMN_OFFSET_ASSERT(Unk_23c8928, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23c8928, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_23c8928, field_a80, 0xa80);
PKMN_OFFSET_ASSERT(Unk_23c8928, field_1890, 0x1890);

// 0x7100ab99d0
bool Unk_ab99d0(Unk_23c8928* self) {
    Unk_239a4c0_Ref<Unk_23a7be8> own = self->vf10();
    Unk_239a4c0_Ref<Unk_23a7be8> other(self->field_1d8);
    if (other.m_ptr == nullptr || own.m_ptr == nullptr)
        return false;
    Unk_24ba5a8_Data* data = Unk_24ba5a8;
    if (data == nullptr)
        return false;
    const u64 session = reinterpret_cast<u64>(Unk_27d1048);
    if (session == 0)
        return false;
    void* players = Unk_27f0358;
    if (players == nullptr)
        return false;
    Unk_239a4c0_Ref<Unk_239a4c0> rule(self->field_1d0);
    if (rule.m_ptr == nullptr)
        return false;
    const u64 id = Unk_1061810(session);
    const u8 index = Unk_10617e0(session);
    if (id == 0 || index == 0xfd)
        return false;
    Unk_24ba6f8_Queue queue;
    Unk_d77d50_Stage stage;
    stage.Unk_Clear();
    Unk_7f4540(&queue);
    Unk_7f4d70(&queue, data, *reinterpret_cast<Unk_239a418_Handle*>(own.m_ptr), &stage, 2, index,
               self->field_68);
    stage.field_0.Unk_Load("NONE_NONE");
    for (u32 i = 0; i < 2; ++i) {
        const bool isOwn = Unk_1061890(session, i) == id;
        const Unk_fe5ea0_EntryRef entry = Unk_1052c50(players, i);
        if (entry.field_0 == nullptr)
            return false;
        queue.field_400[i].m_ptr->vf13(isOwn ? own.m_ptr : other.m_ptr);
        queue.field_9d0[i].m_ptr->Unk_136b4f0(*entry.field_0->field_8.m_ptr);
    }
    Unk_7f6540(&queue, rule.m_ptr, self->field_68, self->field_68);
    if (self->field_a80.m_engaged)
        self->field_a80.Clear();
    if (self->field_a80.m_engaged)
        self->field_a80.Assign(queue);
    else
        self->field_a80.Emplace(queue);
    Unk_ab99d0_Ids ids;
    for (u32 i = 0; i < 4; ++i)
        ids[i] = Unk_1061890(session, i);
    self->field_1890.Set(ids);
    return true;
}
