// Scope: common
// Functions of the class Unk_23e8c40 (vtable 0x71023e8c40), which moves an object along a path
// (Unk_23e9f78.h). Placeholder names: rename once the class is known.
#include <nn/util.h>

#include <array>
#include <vector>

#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_23e9f78_Object.h"

// What it is started with.
struct Unk_23e8c40_Arg {
    u8 _0[0x28];
    s32 field_28;
    f32 field_2c;
    std::array<Unk_23e9f78_Stop, 25> field_30;
};
PKMN_OFFSET_ASSERT(Unk_23e8c40_Arg, field_30, 0x30);

struct Unk_23e8c40_Self : Unk_23e9f78_Follower {
    Unk_23e9f78_Object* Unk_Object() const { return static_cast<Unk_23e9f78_Object*>(field_78); }

    s32 field_e0;  // which of the two ways it stays beside the path, if any
    f32 field_e4;  // how far
    f32 field_e8;  // the angle it turns to
    std::array<Unk_23e9f78_Stop, 25> field_ec;
    s32 field_27c;
    s32 field_280;
    s32 field_284;
    Unk_23e9f78_Stop field_288;
    u8 _298[8];
    Unk_23c1a68_Vec field_2a0;  // it turns from here
    Unk_23c1a68_Vec field_2b0;  // to here
    u32 field_2c0;              // the state after the turn
    s32 field_2c4;
    bool field_2c8;
    u32 field_2cc;
};
PKMN_OFFSET_ASSERT(Unk_23e8c40_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23e8c40_Self, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_23e8c40_Self, field_27c, 0x27c);
PKMN_OFFSET_ASSERT(Unk_23e8c40_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_23e8c40_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_23e8c40_Self, field_2cc, 0x2cc);

class Unk_23ea168 : public Unk_23dc940 {};
class Unk_23ea898;
template <class T>
bool Unk_61a530(Unk_239a498* object);

struct Unk_23e8c40_Manager {
    u8 _0[0xb0];
    std::vector<Unk_23dc940*> field_b0;
};
PKMN_OFFSET_ASSERT(Unk_23e8c40_Manager, field_b0, 0xb0);
extern Unk_23e8c40_Manager* Unk_27d6158;

float32x4_t Unk_c8f410(void* points, u32 index);
float32x4_t Unk_c8f4d0(void* points, f32 from, f32 to);
float32x4_t Unk_d1c270(u64 self, void* way);
float32x4_t Unk_d3c370(void* object, f32 value);
f32 Unk_d3c380(void* object, f32 value);

bool Unk_d194c0(void* self);
void Unk_d19890(void* self);
void Unk_d19b60(void* self);
void Unk_d19e10(void* self);
void Unk_d19fb0(void* self);
void Unk_d1a1e0(void* self);
void Unk_d1a360(void* self);
void Unk_d1a460(void* self);
void Unk_d1a5e0(void* self);
void Unk_d1a760(void* self);
bool Unk_c6c1c0(void* object, void* parameter);
float32x4_t Unk_65d220(const float32x4_t& from, const float32x4_t& to, f32 ratio);
struct Unk_13bd600_Vector;
float32x4_t Unk_9733f0(const Unk_13bd600_Vector& rotation);
extern u8 Unk_27dca88;
extern u8 Unk_27d9c70;

inline Unk_23ea168* Unk_FindPlayer() {
    for (Unk_23dc940*& object : Unk_27d6158->field_b0) {
        Unk_239a498& interface = *object;
        if (Unk_61a530<Unk_23ea168>(&interface) && !object->vf17())
            return reinterpret_cast<Unk_23ea168*>(reinterpret_cast<u64>(&interface) - 0x50);
    }
    return nullptr;
}

// Starts at the path's point that is nearest to the player's object but out of the object's reach,
// and towards the player.
// 0x7100d18df0
void Unk_d18df0(Unk_23e8c40_Self* self) {
    Unk_239a418_Ref<Unk_23e9f78> path = self->Unk_LockPath();
    if (path.m_ptr == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    Unk_23ea168* player = Unk_FindPlayer();
    f32 reach = self->field_78->field_360;
    f32 most = (reach + 2000.0f) * (reach + 2000.0f);
    s32 nearest = 0;
    for (s32 i = 0; i < path.m_ptr->field_3a0.Unk_Count(); ++i) {
        f32 square = vgetq_lane_f32(
            Unk_LengthSq(Unk_c8f410(&path.m_ptr->field_3a0, i) - player->field_b0.field_0), 0);
        if (square >= reach * reach && most > square) {
            most = square;
            nearest = i;
        }
    }
    f32 distance = 0.0f;
    for (s32 i = 0; i < nearest; ++i)
        distance += Unk_c8f450(&path.m_ptr->field_3a0, i);
    self->field_9c = false;
    self->field_98 = distance;
    if (nearest == 0) {
        self->field_9c = false;
    } else if (nearest == path.m_ptr->field_3a0.Unk_Count() - 1) {
        self->field_9c = true;
    } else {
        float32x4_t front = Unk_c8f4d0(&path.m_ptr->field_3a0, distance, distance + 10.0f);
        float32x4_t way = Unk_c8f410(&path.m_ptr->field_3a0, nearest) - player->field_b0.field_0;
        if (Unk_Sum(front * Unk_Normalize(way)) > 0.0f)
            self->field_9c = true;
    }
    float32x4_t place = self->vf20(self->field_98);
    self->field_78->Unk_SetPosition({place});
    self->field_a0 = place;
    Unk_d1c190(self, 90.0f);
    float32x4_t next = self->vf20(self->field_98);
    if (self->field_90 == 0)
        self->field_b0 = next;
    float32x4_t way = next - place;
    float32x4_t rotation = Unk_d1c270(reinterpret_cast<u64>(self), &way);
    self->field_78->Unk_SetRotation({rotation});
    self->field_78->field_238 = true;
}

// How it stays beside the path, unless it's on its way along one that goes there and back.
inline void Unk_ReadSide(Unk_23e8c40_Self* self, const Unk_23e8c40_Arg* arg) {
    Unk_239a418_Ref<Unk_23e9f78> path = self->Unk_LockPath();
    if (path.m_ptr == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    s32 kind = path.m_ptr->field_398;
    s32 way = path.m_ptr->field_424;
    bool starts = kind == 1 && self->field_90 == 0;
    bool always = kind != 1;
    if (way == 1 && (starts || always)) {
        self->field_e0 = arg->field_28;
        if (self->field_e0 == 1)
            self->field_e4 = arg->field_2c;
    }
}

// 0x7100d187f0
void Unk_d187f0(Unk_23e8c40_Self* self, Unk_23e8c40_Arg* arg) {
    if (!Unk_d1b460(self, arg)) {
        self->Unk_SetState(0);
        return;
    }
    Unk_ReadSide(self, arg);
    self->field_27c = 0;
    for (const Unk_23e9f78_Stop& stop : arg->field_30) {
        if (stop.field_0 >= 0)
            self->field_ec.at(self->field_27c++) = stop;
    }
    self->Unk_SetState(1);
}

inline bool Unk_IsTurning(Unk_23e8c40_Self* self, f32 ratio) {
    bool turning = ratio < 1.0f;
    if (Unk_61a530<Unk_23ea898>(&static_cast<Unk_239a498&>(*self->field_78))) {
        bool turns = self->Unk_Object()->vf67();
        turning = turning && !(ratio <= 0.0f) && turns;
    }
    return turning;
}

// The state's part of what it does each frame.
// 0x7100d19130
void Unk_d19130(Unk_23e8c40_Self* self) {
    switch (self->field_64) {
        case 2: {
            Unk_d1b7a0_call(reinterpret_cast<Unk_d1b7a0*>(self));
            bool blocked = Unk_d194c0(self);
            if (Unk_d1d280_getField9e(reinterpret_cast<const Unk_d1d280*>(self))) {
                float32x4_t angles = Unk_9733f0(
                    reinterpret_cast<const Unk_13bd600_Vector&>(self->field_78->field_a0));
                self->field_e8 = vgetq_lane_f32(angles, 1) + nn::util::detail::FloatPi /
                                                                 nn::util::detail::FloatDegree180 *
                                                                 179.0f;
                self->vf19();
                self->Unk_SetState(8);
            }
            if (self->field_60 != 10)
                Unk_d19890(self);
            if (blocked && self->field_60 == 2)
                Unk_d19b60(self);
            else
                Unk_d19e10(self);
            break;
        }
        case 7: {
            f32 ratio = self->Unk_Object()->vf66();
            float32x4_t rotation;
            if (Unk_IsTurning(self, ratio)) {
                rotation = Unk_65d220(self->field_2a0.field_0, self->field_2b0.field_0, ratio);
            } else {
                rotation = self->field_2b0.field_0;
                if (self->field_2c0 == 2)
                    self->vf18();
                self->Unk_SetState(self->field_2c0);
            }
            self->field_78->Unk_SetRotation({rotation});
            break;
        }
        case 10:
            Unk_d1a460(self);
            break;
        case 6:
            Unk_d19fb0(self);
            break;
        case 11:
            Unk_d1a5e0(self);
            break;
        case 12: {
            s32 value = self->field_288.field_8;
            bool ready = self->Unk_Object()->vf63();
            if (Unk_61a530<Unk_23ea898>(&static_cast<Unk_239a498&>(*self->field_78))) {
                if (!Unk_c6c1c0(self->field_78, &Unk_27dca88))
                    break;
                value = 0;
            } else if (!ready) {
                break;
            }
            self->Unk_Object()->vf50(&Unk_27d9c70, value);
            self->Unk_SetState(13);
            self->field_2c8 = false;
            self->field_2cc = 0;
            break;
        }
        case 8:
            Unk_d1a1e0(self);
            break;
        case 9:
            Unk_d1a360(self);
            break;
        case 13:
            Unk_d1a760(self);
            break;
    }
    if (self->field_90 == 1 && self->field_64 >= 6 && self->field_64 <= 13) {
        Unk_239a418_Ref<Unk_23e9f78> path = self->Unk_LockPath();
        if (path.m_ptr == nullptr)
            nn::diag::detail::AbortImpl("", "", "", 0);
        float32x4_t place = self->vf20(self->field_98);
        self->field_78->Unk_SetPosition({place});
    }
    Unk_d1ba50_set(reinterpret_cast<Unk_d1ba50*>(self));
}

// The direction to the path's side, from the piece of 10 it goes along next.
inline float32x4_t Unk_SideAt(const Unk_23e9f78_Follower* self,
                              const Unk_239a418_Ref<Unk_23e9f78>& path,
                              f32 distance) {
    f32 to = distance;
    if (self->field_9c)
        to -= 10.0f;
    else
        to += 10.0f;
    if (path.m_ptr->field_398 == 2) {
        if (self->field_9c) {
            if (to <= 0.0f)
                to += path.m_ptr->field_420;
        } else {
            if (path.m_ptr->field_420 <= to)
                to -= path.m_ptr->field_420;
        }
    } else if (self->field_9c) {
        if (to <= 0.0f) {
            distance = 10.0f;
            to = 0.0f;
        }
    } else {
        if (path.m_ptr->field_420 <= to) {
            to = path.m_ptr->field_420;
            distance = to - 10.0f;
        }
    }
    float32x4_t front = Unk_c8f4d0(&path.m_ptr->field_3a0, distance, to);
    return Unk_Cross(front, float32x4_t{0.0f, 1.0f, 0.0f, 0.0f});
}

// 0x7100d1a900
float32x4_t Unk_d1a900(Unk_23e8c40_Self* self, f32 distance) {
    Unk_239a418_Ref<Unk_23e9f78> path = self->Unk_LockPath();
    if (path.m_ptr == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    float32x4_t place = Unk_d3c370(path.m_ptr, distance);
    switch (self->field_e0) {
        case 1: {
            f32 offset = self->field_e4;
            place = place + Unk_SideAt(self, path, distance) * vdupq_n_f32(offset);
            break;
        }
        case 2: {
            f32 offset = Unk_d3c380(path.m_ptr, distance);
            place = place + Unk_SideAt(self, path, distance) * vdupq_n_f32(offset);
            break;
        }
    }
    return place;
}
