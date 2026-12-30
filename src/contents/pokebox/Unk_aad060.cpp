// Scope: common
// Whether some of the Pokemon of a team or of the boxes may be moved to another place, and moving,
// swapping and copying them. Placeholder names: rename once the class is known.
#include "contents/pokebox/Unk_aac6c0.h"

bool Unk_aad060(u64, u32 kind, u32 box, u32 index);

// Whether one of the team that isn't moved can fight.
static inline bool Unk_aac850_HasOther(Unk_aac6c0_Self* self, u32 box, u32 index, u32 height) {
    for (u32 i = 0; i < 6; ++i) {
        if (i >= index && i < index + height)
            continue;
        void* object = Unk_aac6c0(self, 1, box, i);
        if (object != nullptr && Unk_765520(object) != 0 && !Unk_767950(object, 2))
            return true;
    }
    return false;
}

// Whether some of them may be put at another place, 0 when they may.
// NON_MATCHING: which of the two kinds is tested first, and the last test of the team's (0.89).
// 0x7100aac850
u32 Unk_aac850(void* a0,
               u32 fromKind,
               u32 fromBox,
               u32 fromIndex,
               u32 kind,
               u32 box,
               u32 index,
               u32 width,
               u32 height,
               bool several) {
    Unk_aac6c0_Self* self = static_cast<Unk_aac6c0_Self*>(a0);
    if (fromKind == 2 || kind == 2 || width == 0 || height == 0)
        return self->field_80 = 12;
    u32 x = 0;
    u32 y = 0;
    Unk_aaf5f0(fromKind, fromIndex, &x, &y);
    u32 toX = 0;
    u32 toY = 0;
    Unk_aaf5f0(kind, index, &toX, &toY);
    if (kind != 0) {
        if (width >= 2 || index + height - 1 >= 6)
            return self->field_80 = 3;
    } else {
        if (toX + width - 1 >= 6 || toY + height - 1 >= 5)
            return self->field_80 = 3;
    }
    if (fromKind == 0) {
        for (u32 i = 0; i < height; ++i)
            for (u32 j = 0; j < width; ++j)
                if (Unk_aad060(reinterpret_cast<u64>(self), 0, fromBox, fromIndex + i * 6 + j))
                    return self->field_80 = 6;
    }
    if (several) {
        u32 from = 0;
        for (u32 i = 0; i < height; ++i)
            for (u32 j = 0; j < width; ++j)
                if (Unk_aac6c0(self, fromKind, fromBox, Unk_aaf5d0(fromKind, x + j, y + i)) !=
                    nullptr)
                    from |= 1 << (i * 6 + j);
        u32 to = 0;
        if (kind == 0) {
            for (u32 i = 0; i < 30; ++i)
                if (Unk_aac6c0(self, 0, box, i) != nullptr)
                    to |= 1 << i;
        } else {
            for (u32 i = 0; i < 6; ++i)
                if (Unk_aac6c0(self, kind, box, i) != nullptr)
                    to |= 1 << i * 6;
        }
        if (fromKind == kind && fromBox == box) {
            for (u32 i = 0; i < height; ++i)
                for (u32 j = 0; j < width; ++j)
                    if (from & 1 << (i * 6 + j))
                        to ^= 1 << ((y + i) * 6 + x + j);
        }
        for (u32 i = 0; i < height; ++i)
            for (u32 j = 0; j < width; ++j)
                if (from & 1 << (i * 6 + j) && to & 1 << (toX + j + (toY + i) * 6))
                    return self->field_80 = 2;
        if (fromKind == 0 && kind == 1) {
            for (u32 i = 0; i < height; ++i) {
                for (u32 j = 0; j < width; ++j) {
                    const u32 at = Unk_aaf5d0(0, x + j, y + i);
                    if (Unk_aac6c0(self, 0, fromBox, at) == nullptr)
                        continue;
                    if (Unk_1354430(self->field_70, fromBox, at))
                        return self->field_80 = 7;
                    if (Unk_aad060(reinterpret_cast<u64>(self), 0, fromBox, at))
                        return self->field_80 = 6;
                }
            }
        }
        if (fromKind == 1 && kind == 0 && !Unk_aac850_HasOther(self, fromBox, fromIndex, height))
            return self->field_80 = 1;
        return self->field_80 = 0;
    }
    if (kind == 0 && Unk_aad060(reinterpret_cast<u64>(self), 0, box, index))
        return self->field_80 = 6;
    s8 teamBox = -1;
    s8 teamIndex = -1;
    s8 inBox = -1;
    s8 inIndex = -1;
    if (fromKind == 1 && kind == 0) {
        teamBox = fromBox;
        teamIndex = fromIndex;
        inBox = box;
        inIndex = index;
    } else if (fromKind == 0 && kind == 1) {
        teamBox = box;
        teamIndex = index;
        inBox = fromBox;
        inIndex = fromIndex;
    }
    if (teamIndex == -1)
        return self->field_80 = 0;
    if (void* object = Unk_aac6c0_InBox(self, inBox, inIndex)) {
        if (Unk_1354430(self->field_70, inBox, inIndex))
            return self->field_80 = 7;
        if (Unk_aad060(reinterpret_cast<u64>(self), 0, inBox, inIndex))
            return self->field_80 = 6;
        if (!Unk_767950(object, 2) && Unk_765520(object) != 0)
            return self->field_80 = 0;
    }
    for (u32 i = 0; i < Unk_aac6c0_Count(self); ++i) {
        if (i == teamIndex)
            continue;
        void* object = Unk_aac6c0(self, 1, teamBox, i);
        if (object != nullptr && !Unk_767950(object, 2) && Unk_765520(object) != 0)
            return self->field_80 = 0;
    }
    return self->field_80 = 1;
}

static inline Unk_aad060_Place Unk_aad060_PlaceOf(Unk_23d2148_Handle h) {
    return Unk_23d2148_LockIn<Unk_aad060_Object>(h).Get()->field_310;
}

// Whether a place in the boxes is the one that is held.
// NON_MATCHING: both ways out let go of the handle themselves (0.43).
// 0x7100aad060
bool Unk_aad060(u64, u32 kind, u32 box, u32 index) {
    if (kind == 0) {
        Unk_23d2148_Handle handle = Unk_24ba4e0->field_1d0->vf2();
        if (Unk_aad060_PlaceOf(handle) == Unk_aad060_Place{box, index})
            return true;
    }
    return false;
}

struct Unk_aad510 {
    u8 _0[0x80];
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_aad510, field_80, 0x80);

// Forgets why the last one wasn't possible.
// 0x7100aad510
void Unk_aad510_clearField80(Unk_aad510* self) {
    self->field_80 = 0;
}

// Whether some of them may go to another place, 0 when they may.
// 0x7100aad1b0
u32 Unk_aad1b0(void* a0,
               u32 fromKind,
               u32 fromBox,
               u32 fromIndex,
               u32 kind,
               u32 box,
               u32 index,
               u32 width,
               u32 height) {
    Unk_aac6c0_Self* self = static_cast<Unk_aac6c0_Self*>(a0);
    if (kind == 2)
        return self->field_80 = 12;
    if (fromKind == 2 || width == 0 || height == 0)
        return self->field_80 = 12;
    u32 x = 0;
    u32 y = 0;
    Unk_aaf5f0(fromKind, fromIndex, &x, &y);
    u32 toX = 0;
    u32 toY = 0;
    Unk_aaf5f0(kind, index, &toX, &toY);
    if (kind == 1) {
        if (width >= 2)
            return self->field_80 = 3;
        if (index + height - 1 >= 6)
            return self->field_80 = 3;
    }
    if (fromKind == 0) {
        if (kind == 1) {
            if (Unk_1354400(self->field_70, box - 1))
                return self->field_80 = 8;
            for (u32 i = 0; i < height; ++i) {
                for (u32 j = 0; j < width; ++j) {
                    const u32 at = Unk_aaf5d0(0, x + j, y + i);
                    void* object = Unk_aac6c0(self, 0, fromBox, at);
                    if (object == nullptr)
                        continue;
                    if (Unk_767950(object, 2))
                        return self->field_80 = 10;
                    if (Unk_aad060(reinterpret_cast<u64>(self), 0, fromBox, at))
                        return self->field_80 = 11;
                }
            }
        }
    } else if (kind == 0) {
        if (Unk_1354400(self->field_70, fromBox - 1))
            return self->field_80 = 9;
    } else if (fromBox == box) {
        if (fromIndex != index && Unk_1354400(self->field_70, fromBox - 1))
            return self->field_80 = 7;
    } else {
        for (u32 i = 0; i < height; ++i) {
            if (fromIndex + i >= 6 || index + i >= 6)
                return self->field_80 = 12;
            const u32 inBox = Unk_1353ad0(Unk_aac6c0_Teams(self), box - 1, index + i);
            if (Unk_1354400(self->field_70, box - 1)) {
                if (inBox < 32)
                    return self->field_80 = 7;
                return self->field_80 = 8;
            }
            const bool locked = Unk_1354400(self->field_70, fromBox - 1);
            if (inBox < 32 && locked)
                return self->field_80 = 7;
        }
    }
    Unk_aad510_clearField80(reinterpret_cast<Unk_aad510*>(self));
    return 0;
}

static inline u32 Unk_aad400_Check(Unk_aac6c0_Self* self,
                                   u32 fromKind,
                                   u32 fromBox,
                                   u32 fromIndex,
                                   u32 kind,
                                   u32 box,
                                   u32 index) {
    if (fromKind == 2 || kind == 2)
        return 12;
    if (Unk_767950(Unk_aac6c0(self, kind, box, index), 2))
        return 19;
    if (fromKind == 0) {
        if (Unk_1354430(self->field_70, fromBox, fromIndex))
            return 20;
        if (Unk_aad060(reinterpret_cast<u64>(self), 0, fromBox, fromIndex))
            return 21;
    }
    if (kind == 0) {
        if (Unk_1354430(self->field_70, box, index))
            return 20;
        if (Unk_aad060(reinterpret_cast<u64>(self), 0, box, index))
            return 21;
    }
    return 0;
}

// Whether two of them may be swapped, 0 when they may.
// 0x7100aad400
u32 Unk_aad400(void* a0, u32 fromKind, u32 fromBox, u32 fromIndex, u32 kind, u32 box, u32 index) {
    Unk_aac6c0_Self* self = static_cast<Unk_aac6c0_Self*>(a0);
    return self->field_80 = Unk_aad400_Check(self, fromKind, fromBox, fromIndex, kind, box, index);
}

static inline void Unk_aadb80_Clear(Unk_aac6c0_Self* self, u32 box, u32 index) {
    Unk_1353f20(Unk_aac6c0_Teams(self), box, index);
    for (u32 i = 0; i < 6; ++i)
        Unk_1354070(Unk_aac6c0_Teams(self), i);
}

// Swaps one of a box with one of the team.
// 0x7100aadb80
void Unk_aadb80(void* a0, u32 box, u32 index, u32 inTeam) {
    Unk_aac6c0_Self* self = static_cast<Unk_aac6c0_Self*>(a0);
    if (inTeam >= Unk_aac6c0_Count(self))
        return;
    Unk_76f7d0(reinterpret_cast<Unk_23a7aa8*>(self->field_60->vf11(inTeam)), self->field_84);
    if (void* object = Unk_aac6c0_InBox(self, box, index)) {
        self->field_60->vf6(inTeam, object);
        Unk_aadb80_Clear(self, box, index);
    } else {
        self->field_60->vf7(inTeam);
    }
    Unk_76f7e0(reinterpret_cast<Unk_23a7aa8*>(self->field_78.Get()), self->field_84);
    Unk_134f3e0(self->field_68, Unk_aac6c0_Own(self->field_78), box, index);
}

// Whether the team has another one that can fight.
static inline bool Unk_aae310_HasOther(Unk_aac6c0_Self* self, u32 index) {
    for (u32 i = 0; i < Unk_aac6c0_Count(self); ++i) {
        if (i == index)
            continue;
        void* object = Unk_aac6c0(self, 1, 0, i);
        if (object != nullptr && Unk_765520(object) != 0 && !Unk_767950(object, 2))
            return true;
    }
    return false;
}

// Whether one of them may be let go of.
// 0x7100aae310
bool Unk_aae310(void* a0, u32 kind, u32 box, u32 index) {
    Unk_aac6c0_Self* self = static_cast<Unk_aac6c0_Self*>(a0);
    self->field_80 = 0;
    void* object;
    if (kind == 1) {
        if (box != 0) {
            self->field_80 = 12;
            return false;
        }
        if (!Unk_aae310_HasOther(self, index)) {
            self->field_80 = 13;
            return false;
        }
        object = Unk_aac6c0(self, 1, 0, index);
    } else {
        if (Unk_1353bb0(Unk_aac6c0_Teams(self), box, index)) {
            self->field_80 = 16;
            return false;
        }
        if (Unk_aad060(reinterpret_cast<u64>(self), kind, box, index)) {
            self->field_80 = 18;
            return false;
        }
        object = Unk_aac6c0(self, kind, box, index);
    }
    if (Unk_767950(object, 2)) {
        self->field_80 = 14;
        return false;
    }
    const u16 item = Unk_762d70_call(static_cast<const Unk_762d70*>(object));
    if (item == 0x44f || item == 0x450) {
        self->field_80 = 17;
        return false;
    }
    const u32 species = Unk_762930_call(static_cast<const Unk_762930*>(object));
    if ((species == 800 || species == 646) &&
        Unk_762940_call(static_cast<const Unk_762930*>(object)) != 0) {
        self->field_80 = 15;
        return false;
    }
    return true;
}

// Moves some of them to where there's room in a box.
// 0x7100aaea10
void Unk_aaea10(void* a0, u32 kind, u32 box, u32 index, u32 toBox, u32 width, u32 height) {
    Unk_aac6c0_Self* self = static_cast<Unk_aac6c0_Self*>(a0);
    if (kind == 0) {
        u32 x = 0;
        u32 y = 0;
        Unk_aaf5f0(0, index, &x, &y);
        for (u32 i = 0; i < height; ++i) {
            for (u32 j = 0; j < width; ++j) {
                const u32 at = (y + i) * 6 + x + j;
                Unk_134f3a0(self->field_68, Unk_aac6c0_Own(self->field_78), box, at);
                if (Unk_aac6c0_Empty(self->field_78.Get()))
                    continue;
                u32 freeBox = toBox;
                u32 freeIndex = 0;
                const bool found = Unk_13510b0(self->field_68, &freeBox, &freeIndex,
                                               Unk_aac6c0_Own(self->field_78));
                if (!found || freeBox != toBox)
                    continue;
                if (toBox == box && at == freeIndex)
                    continue;
                Unk_134f3a0(self->field_68, Unk_aac6c0_Own(self->field_78), box, at);
                if (Unk_aac6c0_Empty(self->field_78.Get()))
                    continue;
                Unk_1350010(self->field_68, self->field_78, self->field_58, freeBox, freeIndex);
                Unk_13506d0(self->field_68, box, at, Unk_aac6c0_Own(self->field_78));
                Unk_1353620(self->field_70, box, at, freeBox, freeIndex);
            }
        }
    } else {
        for (u32 i = 0; i < height; ++i) {
            void* object = self->field_60->vf11(index);
            Unk_76f6c0(self->field_78.Get(), *reinterpret_cast<Unk_23a7aa8*>(object));
            u32 at = 0;
            const bool found = Unk_134fe60(self->field_68, Unk_aac6c0_Own(self->field_78),
                                           self->field_58, toBox, &at);
            if (found)
                self->field_60->vf7(index);
        }
    }
}

struct Unk_aaed20_Place {
    u32 field_0;
    u16 field_4;
    u16 field_6;
};

static inline bool Unk_aaed20_IsIn(const Unk_aaed20_Place* places, u32 count, u32 index) {
    for (u32 i = 0; i < count; ++i)
        if (places[i].field_0 == 1 && places[i].field_4 == 0 && index == places[i].field_6)
            return true;
    return false;
}
// Whether the team keeps one that can fight without this one and the given ones.
static inline bool Unk_aaed20_HasOther(Unk_aac6c0_Self* self,
                                       u32 index,
                                       const Unk_aaed20_Place* places,
                                       u32 count) {
    const u32 size = Unk_aac6c0_Count(self);
    for (u32 i = 0; i < size; ++i) {
        if (i == index)
            continue;
        void* object = Unk_aac6c0_InTeam(self, i);
        if (Unk_765520(object) == 0 || Unk_767950(object, 2))
            continue;
        if (!Unk_aaed20_IsIn(places, count, i))
            return true;
    }
    return false;
}

// Why one of them can't be taken along, 0 when it can.
// 0x7100aaed20
u32 Unk_aaed20(void* a0,
               u32 kind,
               u32 box,
               u32 index,
               u32 toKind,
               bool any,
               bool checkForm,
               void* places,
               u32 count) {
    Unk_aac6c0_Self* self = static_cast<Unk_aac6c0_Self*>(a0);
    if (toKind == 0) {
        if (kind == 1)
            return 5;
    } else if (kind == 1) {
        if (box != 0)
            return 4;
        if (toKind == 1 &&
            !Unk_aaed20_HasOther(self, index, static_cast<const Unk_aaed20_Place*>(places), count))
            return 4;
    }
    void* object;
    if (kind == 0) {
        if (Unk_1353bb0(Unk_aac6c0_Teams(self), box, index))
            return 2;
        if (Unk_aad060(reinterpret_cast<u64>(self), 0, box, index))
            return 3;
        object = Unk_aac6c0_InBox(self, box, index);
    } else {
        object = Unk_aac6c0(self, kind, box, index);
    }
    if (Unk_767950(object, 2))
        return 1;
    if (checkForm && Unk_8ddcc0(Unk_762930_call(static_cast<const Unk_762930*>(object)),
                                Unk_762940_call(static_cast<const Unk_762930*>(object))))
        return 7;
    if (Unk_765520(object) == 0 && !any)
        return 6;
    return 0;
}

// Moves some of them, or swaps one with another.
// 0x7100aad520
void Unk_aad520(void* a0,
                u32 fromKind,
                u32 fromBox,
                u32 fromIndex,
                u32 kind,
                u32 box,
                u32 index,
                u32 width,
                u32 height) {
    Unk_aac6c0_Self* self = static_cast<Unk_aac6c0_Self*>(a0);
    if (fromKind == 2 || kind == 2)
        return;
    if (fromKind == 0) {
        if (kind == 0) {
            if (width == 1 && height == 1) {
                Unk_1350240(self->field_68, fromBox, fromIndex, box, index, self->field_58);
                Unk_1353620(self->field_70, fromBox, fromIndex, box, index);
                return;
            }
            u32 used = 0;
            for (u32 i = 0; i < height; ++i)
                for (u32 j = 0; j < width; ++j)
                    if (Unk_aac6c0(self, 0, fromBox, fromIndex + i * 6 + j) != nullptr)
                        used |= 1 << (fromIndex + i * 6 + j);
            Unk_1350450(self->field_68, fromBox, fromIndex, box, index, width, height,
                        Unk_aac6c0_Own(self->field_78), self->field_58);
            u32 x = 0;
            u32 y = 0;
            Unk_aaf5f0(0, fromIndex, &x, &y);
            u32 toX = 0;
            u32 toY = 0;
            Unk_aaf5f0(0, index, &toX, &toY);
            if (fromBox == box && fromIndex < index) {
                for (s32 i = height; i > 0; --i) {
                    for (s32 j = width; j > 0; --j) {
                        if (used & 1 << (j - 1 + x + (y + (i - 1)) * 6)) {
                            const u32 at = Unk_aaf5d0(0, j - 1 + x, y + (i - 1));
                            const u32 to = Unk_aaf5d0(0, j - 1 + toX, toY + (i - 1));
                            Unk_1353620(self->field_70, fromBox, at, box, to);
                        }
                    }
                }
            } else {
                for (u32 i = 0; i < height; ++i) {
                    for (u32 j = 0; j < width; ++j) {
                        if (used & 1 << (j + x + (y + i) * 6)) {
                            const u32 at = Unk_aaf5d0(0, j + x, y + i);
                            const u32 to = Unk_aaf5d0(0, j + toX, toY + i);
                            Unk_1353620(self->field_70, fromBox, at, box, to);
                        }
                    }
                }
            }
        } else {
            if (index < Unk_aac6c0_Count(self)) {
                Unk_aadb80(self, fromBox, fromIndex, index);
                return;
            }
            u32 x = 0;
            u32 y = 0;
            Unk_aaf5f0(0, fromIndex, &x, &y);
            for (u32 i = 0; i < height; ++i) {
                for (u32 j = 0; j < width; ++j) {
                    const u32 at = Unk_aaf5d0(0, x + j, y + i);
                    void* object = Unk_aac6c0(self, 0, fromBox, at);
                    if (object == nullptr)
                        continue;
                    if (self->field_60->vf5(object))
                        Unk_13506d0(self->field_68, fromBox, at, Unk_aac6c0_Own(self->field_78));
                    Unk_1353f20(Unk_aac6c0_Teams(self), fromBox, at);
                    for (u32 k = 0; k < 6; ++k)
                        Unk_1354070(Unk_aac6c0_Teams(self), k);
                }
            }
        }
    } else if (kind == 0) {
        if (height == 1) {
            Unk_aadb80(self, box, index, fromIndex);
            return;
        }
        for (u32 i = fromIndex; i != fromIndex + height; ++i) {
            void* object = self->field_60->vf11(fromIndex);
            Unk_76f6c0(self->field_78.Get(), *reinterpret_cast<Unk_23a7aa8*>(object));
            Unk_1350010(self->field_68, self->field_78, self->field_58, box, index);
            self->field_60->vf7(fromIndex);
            index += 6;
        }
    } else {
        const u32 count = Unk_aac6c0_Count(self);
        if (height == 1) {
            if (index < count) {
                self->field_60->vf8(fromIndex, index);
                return;
            }
            void* kept = self->field_84;
            Unk_76f7d0(reinterpret_cast<Unk_23a7aa8*>(self->field_60->vf11(fromIndex)), kept);
            self->field_60->vf7(fromIndex);
            Unk_76f7e0(reinterpret_cast<Unk_23a7aa8*>(self->field_78.Get()), kept);
            self->field_60->vf5(self->field_78.Get());
            return;
        }
        if (index >= count)
            for (u32 i = 0; i < height; ++i)
                self->field_60->vf8(fromIndex, count);
    }
}

// Whether another one of the team can fight.
static inline bool Unk_aaf040_HasOther(Unk_aac6c0_Self* self, u32 index) {
    const u32 count = Unk_aac6c0_Count(self);
    for (u32 i = 0; i < count; ++i) {
        if (index == i)
            continue;
        void* object = Unk_aac6c0_InTeam(self, i);
        if (Unk_765520(object) != 0 && !Unk_767950(object, 2))
            return true;
    }
    return false;
}

// Why one of them can't be taken away, 0 when it can.
// 0x7100aaf040
u32 Unk_aaf040(void* a0, u32 kind, u32 box, u32 index, bool a4) {
    Unk_aac6c0_Self* self = static_cast<Unk_aac6c0_Self*>(a0);
    if (kind == 1 && (box != 0 || !Unk_aaf040_HasOther(self, index)))
        return 4;
    void* object;
    if (kind != 0) {
        object = Unk_aac6c0(self, kind, box, index);
    } else {
        if (Unk_1353bb0(Unk_aac6c0_Teams(self), box, index))
            return 2;
        if (Unk_aad060(reinterpret_cast<u64>(self), kind, box, index))
            return 3;
        object = Unk_aac6c0_InBox(self, box, index);
    }
    if (a4) {
        if (Unk_767950(object, 1))
            return 6;
    } else {
        if (Unk_767950(object, 2))
            return 1;
    }
    const u32 species = Unk_762930_call(static_cast<const Unk_762930*>(object));
    if ((species == 0x286 || species == 0x320) &&
        Unk_762940_call(static_cast<const Unk_762930*>(object)) != 0)
        return 5;
    return 0;
}
