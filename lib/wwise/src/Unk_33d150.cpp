// Scope: common
// Written from the executable. Placeholder names.
#include "Unk_340ab0.h"
#include "Unk_334be0.h"
#include "hash_list.h"
#include <alloca.h>

// What an action with exceptions says to the nodes.
struct Unk_33d150_Message {
    u32 field_0;
    u64 field_8;  // the object, or none
    u32 field_10;
    u32 field_14;  // the time of the fade
    u32 field_18;  // its curve
    bool field_1c;
    union {
        u32 field_20_all;
        struct {
            bool field_20;
            bool field_21;  // for no object in particular
            bool field_22;
            bool field_23;
        };
    };
    bool field_24;
    void* field_28;
    Unk_Array<Unk_340ab0_Exception, Unk_PoolDefault, 4>* field_30;

    Unk_33d150_Message()
        : field_1c(false), field_20_all(0), field_24(false), field_28(nullptr) {}
};
PKMN_OFFSET_ASSERT(Unk_33d150_Message, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_33d150_Message, field_30, 0x30);

// The objects of the index at 0x1c0 by their ID.
struct Unk_33d150_Policy {
    static u32 Id(Unk_3350e0_Obj* item) { return item->field_10; }
    static u32 Key(Unk_3350e0_Obj* item) { return item->field_10; }
    static u32 Hash(u32 id) { return id; }
    static Unk_3350e0_Obj*& Next(Unk_3350e0_Obj* item) {
        return *reinterpret_cast<Unk_3350e0_Obj**>(&item->field_8);
    }
};
typedef Unk_HashListBareEx<u32, Unk_3350e0_Obj, Unk_33d150_Policy> Unk_33d150_Table;

u32 Unk_33e2d0(void* self);
void Unk_35d2c0(void*, u32, u64);
void Unk_352440(Unk_NodeArg19* message);

// 0x710033d150: tells the nodes, and the objects of the index at 0x1c0 when
// slot 14 asks for it (outside of the lock)
void Unk_33d150(void* a0, u32 id, u64 object, u32 a3) {
    Unk_340ab0_T* self = static_cast<Unk_340ab0_T*>(a0);
    Unk_33d150_Message message;
    message.field_21 = !object;
    message.field_18 = self->field_36_0;
    message.field_0 = id;
    message.field_8 = object;
    message.field_10 = a3;
    message.field_30 = &self->field_38;
    message.field_14 = Unk_33e2d0(self);
    self->vf14(&message);
    if (message.field_24) {
        auto& index = reinterpret_cast<Unk_334be0_T*>(Unk_24bbbb8)->field_1c0;
        Unk_33d150_Table& table = reinterpret_cast<Unk_33d150_Table&>(index.field_20);
        nn::os::LockMutex(&index.field_0);
        u32 length = table.field_10;
        if (length != 0) {
            Unk_3350e0_Obj** items =
                static_cast<Unk_3350e0_Obj**>(alloca(length * sizeof(Unk_3350e0_Obj*)));
            s32 count = 0;
            for (Unk_33d150_Table::Iterator it = table.Begin(); it != table.End(); ++it)
                items[count++] = *it;
            nn::os::UnlockMutex(&index.field_0);
            for (s32 i = 0; i < count; ++i)
                Unk_35d2c0(items[i], id, object);
        } else {
            nn::os::UnlockMutex(&index.field_0);
        }
    }
    Unk_352440(reinterpret_cast<Unk_NodeArg19*>(&message));
}
