// Scope: common
// How a node adds what it plays to a list: at a time, or as the next of the
// containers on the way.
#include "Unk_3921b0.h"

extern u32 Unk_2382e68;
extern u16 Unk_2382e78;

struct Unk_37f220_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0xc0];
    Unk_380dd0_Next field_c8;
    u32 field_d0;
};
Unk_37f220_Obj* Unk_37f220(void*, void*, u32);
struct Unk_341ba0_Self;
struct Unk_341ba0_Data;
struct Unk_37f340_Self;
struct Unk_37f340_Arg;
struct Unk_37f340_Obj;
u32 Unk_37f4b0(void*);
bool Unk_388120(void*);
void Unk_341ba0(Unk_341ba0_Self*, u32, Unk_341ba0_Data*, u32*);
void Unk_341c80(void*, void*);
u32 Unk_37f340(Unk_37f340_Self*, Unk_37f340_Arg*, u32, Unk_37f340_Obj*);
void* Unk_35b580();
struct Unk_393270;
u32 Unk_393270_get(const Unk_393270*);
void Unk_37a260(void*, u64, void*);

inline void Unk_SetUpItem(void* self, Unk_380dd0_Params* params, Unk_37f220_Obj* item) {
    u32 kind;
    if (Unk_37f4b0(self) == 2)
        kind = 1;
    else
        kind = Unk_388120(self) ? 2 : 0;
    Unk_341ba0(reinterpret_cast<Unk_341ba0_Self*>(item), kind, reinterpret_cast<Unk_341ba0_Data*>(params->field_98.field_8),
               reinterpret_cast<u32*>(&params->field_98));
}
inline s32 Unk_Round(f64 value) { return static_cast<s32>(value + (value > 0.0 ? 0.5 : -0.5)); }

inline f32 Unk_TimeOf(void* node, const Unk_393980_Key& key) { return Unk_393280(node, const_cast<Unk_393980_Key*>(&key)); }

struct Unk_37f080_Self { u8 _0[0x10]; u32 field_10; };

// 0x710037f080
u32 Unk_37f080(void* a0, f32 time, void* a2) {
    Unk_37f080_Self* self = static_cast<Unk_37f080_Self*>(a0);
    Unk_380dd0_Params* params = static_cast<Unk_380dd0_Params*>(a2);
    Unk_380dd0_List own;
    Unk_380dd0_List* list = params->field_88;
    if (list == nullptr) {
        own.field_18.field_0 = static_cast<Unk_3921b0_Entries*>(Unk_35b580());
        if (own.field_18.field_0 == nullptr)
            return 2;
        list = &own;
    }
    Unk_37f220_Obj* item = Unk_37f220(list, params, self->field_10);
    if (item == nullptr)
        return 0x34;
    item->field_c8 = *reinterpret_cast<const Unk_380dd0_Next*>(&params->field_168.field_18);
    item->field_c8.field_4_0 = true;
    item->field_d0 = params->field_0;
    Unk_SetUpItem(self, params, item);
    if (params->field_88 != nullptr)
        Unk_341c80(item, &params->field_88->field_28);
    u32 result = Unk_37f340(reinterpret_cast<Unk_37f340_Self*>(list), reinterpret_cast<Unk_37f340_Arg*>(params),
                            Unk_Round(static_cast<f64>(time) * Unk_2382e68), reinterpret_cast<Unk_37f340_Obj*>(item));
    item->vf3();
    return result;
}

// Goes on in the containers on the way until one has something to play.
static inline u32 Unk_37fbd0_Next(void* self, Unk_380dd0_Params* params) {
    u32 result = 2;
    u16 index = 0;
    u32 id;
    u32 nodeId = 0;
    u32 mode = 0;
    f32 time = 0.0f;
    while (true) {
        Unk_3921b0_EntriesRef& entries = params->field_88->field_18;
        if (entries.field_0->IsEmpty())
            break;
        Unk_3921b0_Entry& entry = entries.field_0->Last();
        if (entry.field_18 != nullptr) {
            Unk_37a260(entry.field_18, reinterpret_cast<u64>(entry.field_20), &entries);
            params->field_88->field_18.field_0->RemoveLast();
            if (params->field_88->field_18.field_0 == nullptr) {
                result = 3;
                break;
            }
        } else {
            Unk_380dd0_Node* node = Unk_392c80(entry.field_0, params->field_10, &index, &id, &entry.field_8, entry.field_10);
            if (node != nullptr) {
                params->field_38.SetLast(index);
                nodeId = node->field_10;
                node->vf3();
                mode = Unk_393270_get(reinterpret_cast<const Unk_393270*>(entry.field_0));
                time = Unk_TimeOf(entry.field_0, Unk_393980_Key(params->field_10, params->field_34));
                if (nodeId != 0) {
                    Unk_37f220_Obj* item = Unk_37f220(params->field_88, params, nodeId);
                    if (item != nullptr) {
                        Unk_SetUpItem(self, params, item);
                        Unk_341c80(item, &params->field_88->field_28);
                        s32 delay = Unk_2382e78 * 10;
                        if (mode == 5 || mode == 3) {
                            s32 wanted = Unk_Round(static_cast<f64>(Unk_2382e68) * (static_cast<f64>(time) * 0.001));
                            delay = delay > wanted ? delay : wanted;
                        }
                        result = Unk_37f340(reinterpret_cast<Unk_37f340_Self*>(params->field_88), reinterpret_cast<Unk_37f340_Arg*>(params), delay,
                                               reinterpret_cast<Unk_37f340_Obj*>(item));
                        item->vf3();
                    }
                }
                break;
            }
            --params->field_38.field_0.field_0;
            params->field_38.RemoveUnflagged();
            params->field_88->field_18.field_0->RemoveLast();
        }
    }
    return result;
}

// Goes on in the containers on the way, or ends them.
// 0x710037fbd0
u32 Unk_37fbd0(void* self, Unk_380dd0_Params* params) {
    if (params->field_88 == nullptr || params->field_88->field_18.field_0 == nullptr)
        return 2;
    Unk_380dd0_History& history = params->field_38;
    while (history.field_0.field_0 > 0) {
        if (history.IsFlagged(history.field_0.field_0 - 1))
            break;
        --history.field_0.field_0;
    }
    u32 result = Unk_37fbd0_Next(self, params);
    if (!(result == 1 || result == 3))
        params->field_88->field_18.Term();
    return result == 3 ? 1 : result;
}
