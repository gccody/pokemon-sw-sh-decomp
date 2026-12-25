// Scope: common
#include <types.h>
#include "wwise/src/containers.h"

struct Unk_3187b0_T;
struct Unk_319150_T;
void Unk_3187b0(Unk_3187b0_T* self, void* a1, bool a2);
void* Unk_318830(void* state, void* a1);
u64 Unk_3188d0(Unk_3187b0_T* self);
void Unk_318820_update(void* self);
u64 Unk_319130(void* place);
u64 Unk_319150(Unk_319150_T* place, u64 time);
u64 Unk_319170(void* place, u64 position);
bool Unk_30ecc0(void* node, u32 id, void* list);
u32 Unk_30e4a0(void* node, u32 position, u32 id, void* a3, bool a4, void* found);

struct Unk_318980_Node {
    u8 _0[0x5a];
    u8 field_5a_0 : 1;
    u8 _5b[0x1d];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_318980_Node, field_78, 0x78);

struct Unk_318980_Segment {
    u8 _0[0x18];
    Unk_318980_Node* field_18;
};

struct Unk_318980_Sound {
    u8 _0[0x68];
    s64 field_68;
};

struct Unk_318980_Item {
    u64 _0;
    Unk_318980_Sound* field_8;
};

struct Unk_318980_State {
    Unk_318980_Item* field_0[0x20];
    u32 field_100;
    struct {
        Unk_318980_Segment* field_0;
        void* field_8;
    } field_108;
    u32 field_118;
    s64 field_120;
    bool field_128;
    bool field_129;
    u8 _12a[6];

    u64 Unk_Sum() const {
        u64 n = 0;
        for (u32 i = 0; i < field_100; ++i)
            n += field_0[i]->field_8->field_68;
        return n;
    }
    bool Unk_Has() const { return field_108.field_0 != nullptr; }
    s64 Unk_Start() {
        if (!Unk_Has())
            return 0x7fffffffffffffff;
        return Unk_Sum() + Unk_319130(&field_108);
    }
};
PKMN_OFFSET_ASSERT(Unk_318980_State, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_318980_State, field_129, 0x129);

struct Unk_30cca0_Self {
    u64 _0;
    s64 field_8;
    struct Object {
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
        virtual void vf19(Unk_318980_State* state, bool a2);
        u8 _8[0x60];
        s64 field_68;
    }* field_10;
};

u32 Unk_318980(Unk_318980_State* self, s64 time, u32 id, u32* a3, bool a4, bool a5, s64* position);

// 0x710030cca0
u32 Unk_30cca0(Unk_30cca0_Self* self, Unk_318980_State* state, u32 id, s64* position) {
    s64 at;
    *position = 0;
    Unk_Array<u32> ids = {nullptr, 0, 0};
    Unk_30ecc0(Unk_318830(state, nullptr), id, &ids);
    u32 result;
    if (ids.IsEmpty()) {
        result = 3;
    } else if (*ids.field_0 == 0) {
        result = 2;
    } else {
        result = 1;
        for (auto it = ids.Begin(); it != ids.End(); ++it) {
            u32 found = 0;
            if (Unk_318980(state, self->field_8 - self->field_10->field_68, *it, &found, false, false, &at) == 1) {
                if (result == 1 || at < *position) {
                    result = 0;
                    *position = at;
                }
            }
        }
    }
    ids.Term();
    return result;
}

struct Unk_30cae0_State : Unk_318980_State {
    Unk_30cae0_State(void* object, bool a2) {
        Unk_3187b0(reinterpret_cast<Unk_3187b0_T*>(this), object, a2);
    }
    ~Unk_30cae0_State() { Unk_318820_update(this); }
};

// 0x710030cae0
s64 Unk_30cae0(void* a0, u32 id, void* a2, void* a3, void* a4) {
    Unk_30cca0_Self* self = static_cast<Unk_30cca0_Self*>(a0);
    bool* found = static_cast<bool*>(a2);
    u32* steps = static_cast<u32*>(a3);
    s64* position = static_cast<s64*>(a4);
    s64 time = self->field_8 - self->field_10->field_68;
    Unk_30cae0_State state(self->field_10, false);
    if (state.field_108.field_0 == nullptr) {
        *found = false;
        return 0;
    }
    *found = true;
    Unk_318980_Node* node = state.field_108.field_0->field_18;
    *steps = 0;
    u32 first = 3;
    if (node != nullptr && node->field_5a_0) {
        first = Unk_30cca0(self, &state, id, position);
        if (first == 2)
            return 0;
        if (first == 0)
            return *position - time;
    }
    if (!state.field_128) {
        self->field_10->vf19(&state, false);
        Unk_318980_Node* next = state.field_108.field_0->field_18;
        if (next == nullptr) {
            *found = first != 3;
            if (node != nullptr && first == 1) {
                if (node->field_5a_0) {
                    *position = Unk_3188d0(reinterpret_cast<Unk_3187b0_T*>(&state));
                    return *position - time;
                }
                return 0;
            }
            return 0;
        }
        if (first != 3 || next->field_5a_0) {
            *steps = 1;
            u32 second = Unk_30cca0(self, &state, id, position);
            *found = first != 3 || second != 3;
            switch (second) {
            case 0:
                return *position - time;
            case 2:
            case 3:
                if (first != 3) {
                    *position = Unk_3188d0(reinterpret_cast<Unk_3187b0_T*>(&state));
                    return *position - time;
                }
                return 0;
            default:
                return 0;
            }
        }
    }
    *found = first != 3;
    return 0;
}

// 0x7100318980
u32 Unk_318980(Unk_318980_State* self, s64 time, u32 id, u32* a3, bool a4, bool a5, s64* position) {
    s64 start = self->Unk_Start();
    s64 at = start > time ? start : time;
    u64 local = Unk_319150(reinterpret_cast<Unk_319150_T*>(&self->field_108), at - self->Unk_Sum());
    Unk_318980_Node* node = self->field_108.field_0->field_18;
    if (node != nullptr && !self->field_129) {
        u32 found;
        u32 result = Unk_30e4a0(node->field_78, local, id, a3, a4, &found);
        if (result != 1)
            return result;
        local = found;
    } else {
        *a3 = 0;
        if (id != 0 && !a5)
            return 2;
    }
    s64 end = self->Unk_Sum() + Unk_319170(&self->field_108, local);
    *position = end;
    if (self->field_128)
        return 1;
    return end > start + self->field_120 ? 3 : 1;
}
