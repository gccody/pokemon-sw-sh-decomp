// Scope: common
// The container that plays one of its children after another, at random or in
// sequence, once, some times or for ever.
#include "Unk_3921b0.h"

extern u64 Unk_24bbc28;
extern f32 Unk_2382678;
extern u32 Unk_2382e68;

static inline s32 Unk_Random() {
    Unk_24bbc28 = Unk_24bbc28 * 0x5851f42d4c957f2d + 1;
    return static_cast<s32>(Unk_24bbc28 >> 33);
}

void Unk_3924d0(void*, void*, u16);
void* Unk_391ac0(void*, void*);
Unk_23829b0* Unk_391fd0(void*, u32, void*);

// The next index of a list that is played in sequence.
static inline u16 Unk_3921b0_Next(Unk_3921b0_Self* self, Unk_23829f8* state, bool& more, Unk_3921b0_Loop* loop) {
    more = true;
    if (state->field_8.field_0) {
        if (state->field_8.field_2 + 1 == static_cast<s32>(self->field_c8->vf4())) {
            if (!self->field_fd_5) {
                state->field_8.field_2 = 0;
                if (loop != nullptr && !loop->More()) {
                    more = false;
                    return 0;
                }
            } else {
                --state->field_8.field_2;
                state->field_8.field_0 = false;
            }
        } else {
            ++state->field_8.field_2;
        }
    } else {
        if (state->field_8.field_2 == 0) {
            state->field_8.field_2 = 1;
            state->field_8.field_0 = true;
            if (loop != nullptr && !loop->More()) {
                more = false;
                return 0;
            }
        } else {
            --state->field_8.field_2;
        }
    }
    return state->field_8.field_2;
}

static inline bool Unk_3921b0_Can(Unk_3921b0_Self* self, Unk_23829b0* state, u16 index) {
    if (self->field_fc_4 != 0) {
        if (state->Unk_394700(index))
            return false;
    } else if (self->field_fa == 0) {
        return true;
    }
    return !state->Unk_3947d0(index);
}

// A random number between two of them.
inline s16 Unk_RandomIn(u16 low, u16 high) {
    u16 size = high - low;
    s16 random = 0;
    if (size != 0)
        random = static_cast<s16>(static_cast<f64>(Unk_Random()) / 0x7fffffff * static_cast<s16>(size) + 0.5);
    return low + random;
}

static inline bool Unk_391fd0_Init(Unk_3921b0_Self* self, Unk_23829b0* state) {
    if (state->Unk_3942b0(self->field_fa) != 1)
        return false;
    if (self->field_fd_3) {
        state->field_c = state->field_8 = static_cast<Unk_3921b0_Playlist*>(self->field_c8)->vf13();
    }
    return true;
}

// The next child that can play, without starting it.
// 0x71003921b0
// NON_MATCHING: the check whether the first try was a random one is laid out before the loop's end, not copied into it.
Unk_380dd0_Node* Unk_3921b0(void* a0, void* object, void* a2, void* a3) {
    Unk_3921b0_Self* self = static_cast<Unk_3921b0_Self*>(a0);
    u16* index = static_cast<u16*>(a2);
    u32* id = static_cast<u32*>(a3);
    *index = 0;
    *id = 0;
    u32 count = self->field_c8->vf4();
    if (count == 0)
        return nullptr;
    if (count == 1) {
        *id = self->field_c8->vf5(0);
        return Unk_3351b0(Unk_24bbbb8, *id, 0);
    }
    Unk_23829f8* sequence = nullptr;
    Unk_23829b0* random = nullptr;
    if (self->field_fd_0 == 1) {
        sequence = static_cast<Unk_23829f8*>(Unk_391ac0(self, object));
        if (sequence == nullptr)
            return nullptr;
    } else {
        random = Unk_391fd0(self, count, object);
        if (random == nullptr)
            return nullptr;
    }
    u16 next = 0;
    bool any = false;
    for (u32 i = 0; i < count; ++i) {
        bool valid = true;
        if (any) {
            ++next;
            if (next >= count)
                next = 0;
            valid = Unk_3921b0_Can(self, random, next);
            if (valid)
                Unk_3924d0(self, random, next);
        } else if (self->field_fd_0 == 1) {
            next = Unk_3921b0_Next(self, sequence, valid, nullptr);
        } else {
            next = Unk_392770(self, random, &valid, nullptr);
        }
        if (valid) {
            *id = self->field_c8->vf5(next);
            Unk_380dd0_Node* node = Unk_3351b0(Unk_24bbbb8, *id, 0);
            if (node != nullptr) {
                if (node->vf18()) {
                    *index = next;
                    return node;
                }
                node->vf3();
            }
        } else if (!any) {
            return nullptr;
        }
        if (i == 0 && self->field_fd_0 == 0)
            any |= self->field_fc_4 != 1;
    }
    return nullptr;
}

// The item to play next, chosen at random.
// 0x7100392770
u16 Unk_392770(Unk_3921b0_Self* self, Unk_23829b0* state, bool* more, Unk_3921b0_Loop* loop) {
    *more = true;
    Unk_3921b0_Playlist* node = static_cast<Unk_3921b0_Playlist*>(self->field_c8);
    if (state->field_12 == 0) {
        if (loop != nullptr && (!loop->field_2_0 || (!loop->field_2_1 && --loop->field_0 == 0))) {
            *more = false;
            return 0;
        }
        state->field_12 = self->field_c8->vf4();
        state->Unk_394730(self->field_c8->vf4());
        if (self->field_fc_4 == 1) {
            state->field_c = state->field_8;
            for (auto it = state->field_18.Begin(); it != state->field_18.End(); ++it)
                state->field_c -= node->vf11(*it);
        }
        state->field_10 -= state->field_18.Length();
    }
    s32 index = 0;
    s32 passed = -1;
    if (!self->field_fd_3) {
        s32 wanted = Unk_Random() % state->field_10;
        do {
            if (Unk_3921b0_Can(self, state, index))
                ++passed;
            index++;
        } while (passed < wanted);
    } else {
        s32 wanted = state->Unk_394810();
        if (wanted >= 0) do {
            if (Unk_3921b0_Can(self, state, index))
                passed += node->vf11(index);
            index++;
        } while (passed < wanted);
    }
    u16 chosen = index - 1;
    if (self->field_fc_4 != 0) {
        u16 avoid = self->field_fa != 0 ? self->field_fa : 1;
        state->field_c -= node->vf11(chosen);
        state->field_10 = state->field_10 - 1;
        state->field_12 = state->field_12 - 1;
        state->Unk_3946d0(chosen);
        u16* last = state->field_18.AddLast();
        if (last != nullptr) {
            *last = chosen;
            state->Unk_394770(chosen);
            u16 most = self->field_c8->vf4() - 1;
            if (state->field_18.field_8 > static_cast<u16>(avoid < most ? avoid : most)) {
                u16* items = state->field_18.field_0;
                u16 first = *items;
                for (u16 *item = items, *end = items + state->field_18.field_8 - 1; item < end; ++item)
                    item[0] = item[1];
                --state->field_18.field_8;
                state->Unk_3947a0(first);
                if (!state->Unk_394700(first)) {
                    state->field_c += node->vf11(first);
                    state->field_10++;
                }
            }
        } else {
            state->field_12 = 0;
        }
    } else {
        if (!state->Unk_394700(chosen)) {
            state->Unk_3946d0(chosen);
            state->field_12 = state->field_12 - 1;
        }
        Unk_3924d0(self, state, chosen);
    }
    return chosen;
}

// The next child to play, and what is kept to go on from there.
// 0x7100392c80
// NON_MATCHING: two of the failed allocations branch past the shared `mov x0, xzr`.
Unk_380dd0_Node* Unk_392c80(Unk_3921b0_Self* self, u64 object, u16* index, u32* id, Unk_3921b0_State** state, Unk_3921b0_Loop& loop) {
    *id = 0;
    *index = 0;
    u32 count = self->field_c8->vf4();
    if (count == 0)
        return nullptr;
    if (count == 1) {
        if (loop.field_0 < 1)
            return nullptr;
        if (!loop.field_2_1)
            --loop.field_0;
        *id = self->field_c8->vf5(0);
        return Unk_3351b0(Unk_24bbbb8, *id, 0);
    }
    u16 next;
    bool more = true;
    if (self->field_fd_0 == 1 && !self->field_fd_4 && *state == nullptr) {
        Unk_23829f8* own = static_cast<Unk_23829f8*>(Unk_391ac0(self, reinterpret_cast<void*>(object)));
        if (own == nullptr)
            return nullptr;
        Unk_23829f8* made = static_cast<Unk_23829f8*>(Unk_3045e0(Unk_237e820, sizeof(Unk_23829f8)));
        if (made == nullptr)
            return nullptr;
        Unk_394c80(made);
        made->field_8 = own->field_8;
        next = Unk_3921b0_Next(self, made, more, &loop);
        *state = made;
    } else if (self->field_fd_0 == 1) {
        if (*state == nullptr) {
            Unk_23829f8* made = static_cast<Unk_23829f8*>(Unk_3045e0(Unk_237e820, sizeof(Unk_23829f8)));
            if (made != nullptr)
                Unk_394c80(made);
            *state = made;
            if (made == nullptr)
                return nullptr;
            Unk_23829f8* shared = static_cast<Unk_23829f8*>(self->field_e0);
            if (shared != nullptr) {
                made->field_8.field_2 = shared->field_8.field_2;
                shared->field_8.field_2 = -1;
            }
        }
        Unk_23829f8* current = static_cast<Unk_23829f8*>(*state);
        next = Unk_3921b0_Next(self, current, more, &loop);
        if (!self->field_fd_4) {
            Unk_3921b0_State** kept = self->field_fd_7 ? &self->field_e0 : &self->field_d0.Exists(object)->field_8;
            Unk_23829f8* own = static_cast<Unk_23829f8*>(*kept);
            own->field_8.field_0 = current->field_8.field_0;
            if (own->field_8.field_0)
                own->field_8.field_2 = current->field_8.field_2 - 1;
            else
                own->field_8.field_2 = current->field_8.field_2 + 1;
            if (own->field_8.field_2 + 1 == static_cast<s32>(self->field_c8->vf4()) && !self->field_fd_5)
                own->field_8.field_2 = -1;
            else if (own->field_8.field_2 == 0 && !own->field_8.field_0)
                own->field_8.field_0 = true;
        }
    } else {
        if (*state == nullptr) {
            Unk_23829b0* made = static_cast<Unk_23829b0*>(Unk_3045e0(Unk_237e820, sizeof(Unk_23829b0)));
            if (made == nullptr)
                return nullptr;
            Unk_394270(made, count);
            if (!Unk_391fd0_Init(self, made)) {
                made->vf2();
                return nullptr;
            }
            *state = made;
        }
        next = Unk_392770(self, static_cast<Unk_23829b0*>(*state), &more, &loop);
    }
    if (!more)
        return nullptr;
    *index = next;
    *id = self->field_c8->vf5(next);
    return Unk_3351b0(Unk_24bbbb8, *id, 0);
}

// Plays a child now and prepares the one after it.
// 0x7100393980
u32 Unk_393980(Unk_3921b0_Self* self, Unk_380dd0_Params* params) {
    Unk_3921b0_NodeRef node;
    Unk_3921b0_Entry* entry;
    u32 id;
    if (params->field_168.field_18 == 0) {
        entry = Unk_393ff0(self, params);
        if (entry == nullptr)
            return 2;
        u16 index;
        node.field_0 = Unk_392c80(self, params->field_10, &index, &id, &entry->field_8, entry->field_10);
        if (node.field_0 != nullptr)
            params->field_38.Add(index, false);
    } else {
        entry = &params->field_88->field_18.field_0->Last();
        id = params->field_168.field_18;
        node.field_0 = Unk_3351b0(Unk_24bbbb8, id, 0);
        params->field_168.field_18 = 0;
    }
    Unk_3921b0_NodeRef next;
    Unk_3921b0_EntriesRef entries(params->field_88->field_18.field_0);
    if (node.field_0 != nullptr) {
        u32 nextId;
        u16 index;
        next.field_0 = Unk_392c80(self, params->field_10, &index, &nextId, &entry->field_8, entry->field_10);
        if (next.field_0 != nullptr) {
            params->field_88->field_18.Set(nullptr);
            Unk_380dd0_History history;
            history = params->field_38;
            if (node.field_0->Play(*params) == 1)
                params->field_188_1 = false;
            params->field_38 = history;
            --params->field_38.field_0.field_0;
            params->field_88->field_18.Set(entries.field_0);
            params->field_168.field_18 = nextId;
            params->field_38.Add(index, false);
            Unk_393980_Key key(params->field_10, params->field_34);
            f32 time = Unk_393280(self, &key) * 0.001f;
            if (time < Unk_2382678)
                time = Unk_2382678;
            return Unk_37f080(self, time + static_cast<f32>(static_cast<f64>(static_cast<s32>(params->field_84)) / static_cast<f64>(Unk_2382e68)), params);
        }
        params->field_88->field_18.field_0->RemoveLast();
        return node.field_0->Play(*params);
    }
    params->field_88->field_18.field_0->RemoveLast();
    return Unk_37fbd0(self, params);
}

// Plays the next child.
// 0x7100393e30
u32 Unk_393e30(Unk_3921b0_Self* self, Unk_380dd0_Params* params) {
    Unk_3921b0_Entry* entry = Unk_393ff0(self, params);
    if (entry != nullptr) {
        u32 id;
        u16 index;
        Unk_380dd0_Node* node = Unk_392c80(self, params->field_10, &index, &id, &entry->field_8, entry->field_10);
        if (node != nullptr) {
            params->field_38.Add(index, true);
            u32 result = node->Play(*params);
            node->vf3();
            return result;
        }
        params->field_88->field_18.field_0->RemoveLast();
    }
    return Unk_37fbd0(self, params);
}

// Adds the container to those on the way.
// 0x7100393ff0
Unk_3921b0_Entry* Unk_393ff0(Unk_3921b0_Self* self, Unk_380dd0_Params* params) {
    Unk_3921b0_Entry* entry = params->field_88->field_18.field_0->AddLast();
    if (entry != nullptr) {
        entry->SetNode(self);
        Unk_3921b0_Loop& loop = entry->field_10;
        loop.field_2_0 = self->field_f4 != 1;
        loop.field_2_1 = self->field_f4 == 0;
        loop.field_0 = 1;
        if (!loop.field_2_1 && loop.field_2_0) {
            s16 loops = self->field_f4 + Unk_RandomIn(self->field_f6, self->field_f8);
            loop.field_0 = loops > 1 ? loops : 1;
        }
    }
    return entry;
}
