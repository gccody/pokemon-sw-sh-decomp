// Scope: common
// NintendoWare_Vfx 7.3.2: where a new particle starts and which way it goes, for the shapes an
// emitter can have. Placeholder names.
#include "Unk_17cd230.h"
#include "Unk_17cd230_Math.h"
#include "gflib3/Unk_VectorMath.h"

// What the emitter's animations change.
struct Unk_17ca1f0_State {
    u8 _0[0x6c];
    f32 speed;
    u8 _70[0x20];
    Unk_17cd230_Vec3 size;
};

extern const f32* const Unk_24944a8[];
extern const f32* const Unk_24944e8[];
void Unk_17cc7d0(const Unk_17cc7d0_Arc* arc, Unk_17cd230_Generator* random, f32* sin, f32* cos, f32 range, f32 start);

static inline float32x4_t Unk_17cd230_Dot(float32x4_t a, float32x4_t b) {
    float32x4_t sq = vmulq_f32(a, b);
    float32x2_t sum = vadd_f32(vget_high_f32(sq), vget_low_f32(sq));
    sum = vpadd_f32(sum, sum);
    return vcombine_f32(sum, sum);
}

static inline float32x4_t Unk_17ca1f0_Flat(f32 x, f32 z) {
    return vcombine_f32(vset_lane_f32(x, vdup_n_f32(0.0f), 0),
                        vset_lane_f32(z, vdup_n_f32(0.0f), 0));
}

static inline f32 Unk_17ca1f0_Start(const Unk_17cd230_Settings* settings, f32 random) {
    return settings->arc.randomStart ? nn::util::FloatPi * random * 2.0f : settings->arc.start;
}

static inline float32x4_t Unk_17ca1f0_Direction(float32x4_t v) {
    return Unk_17cd230_IsZero(v) ? vdupq_n_f32(0.0f) : Unk_17cd230_Normalize(v);
}

static inline void Unk_17ca1f0_Put(float32x4_t* v, f32 x, f32 y, f32 z) {
    Unk_17cd230_PutX(v, x);
    Unk_17cd230_PutY(v, y);
    Unk_17cd230_PutZ(v, z);
}

static inline float32x4_t Unk_17ca1f0_Axis(u8 kind) {
    float32x4_t axis = vdupq_n_f32(0.0f);
    switch (kind) {
    case 0:
        axis = Unk_17cd230_Make(1.0f, 0.0f, 0.0f);
        break;
    case 1:
        axis = Unk_17cd230_Make(-1.0f, 0.0f, 0.0f);
        break;
    case 2:
        axis = Unk_17cd230_Make(0.0f, 1.0f, 0.0f);
        break;
    case 3:
        axis = Unk_17cd230_Make(0.0f, -1.0f, 0.0f);
        break;
    case 4:
        axis = Unk_17cd230_Make(0.0f, 0.0f, 1.0f);
        break;
    case 5:
        axis = Unk_17cd230_Make(0.0f, 0.0f, -1.0f);
        break;
    }
    return axis;
}

// The rotation that turns one direction into another.
static inline float32x4_t Unk_17ca1f0_Between(float32x4_t from, float32x4_t to) {
    float32x4_t cross = Unk_Cross(from, to);
    float32x4_t whole = vaddq_f32(Unk_17cd230_Dot(to, from), vdupq_n_f32(1.0f));
    float32x4_t root = vsqrtq_f32(vaddq_f32(whole, whole));
    float32x4_t q = vdivq_f32(cross, root);
    float32x4_t half = vmulq_f32(root, vdupq_n_f32(0.5f));
    uint32x4_t opposite = vcgeq_f32(vdupq_n_f32(nn::util::detail::FloatUlp), whole);
    q = vsetq_lane_f32(vgetq_lane_f32(half, 3), q, 3);
    return vbslq_f32(opposite, Unk_17cd230_Make(1.0f, 0.0f, 0.0f), q);
}

static inline float32x4_t Unk_17ca1f0_Turn(float32x4_t v, float32x4_t axis) {
    if (vgetq_lane_f32(axis, 0) == 0.0f && vgetq_lane_f32(axis, 1) == 1.0f && vgetq_lane_f32(axis, 2) == 0.0f)
        return v;
    Unk_Rows rows = Unk_RowsOf(Unk_17ca1f0_Between(Unk_17cd230_Make(0.0f, 1.0f, 0.0f), axis));
    float32x4_t r = vmulq_laneq_f32(rows.x, v, 0);
    r = vfmaq_laneq_f32(r, rows.y, v, 1);
    r = vfmaq_laneq_f32(r, rows.z, v, 2);
    return vaddq_f32(r, vdupq_n_f32(0.0f));
}

// 0x71017ca1f0
bool Unk_17ca1f0(float32x4_t* position,
                 float32x4_t* velocity,
                 Unk_17cd230_Particles* emitter,
                 s32 index,
                 s32 count,
                 const Unk_17ca1f0_State* state,
                 f32 random) {
    const Unk_17cd230_Settings* settings = emitter->settings;
    f32 arc = settings->arc.range;
    f32 start = Unk_17ca1f0_Start(settings, random);
    f32 angle = start + arc * emitter->generator.Unk_Next() - arc * 0.5f;
    f32 sin;
    f32 cos;
    Unk_17cd230_SinCos(&sin, &cos, angle);
    f32 x = settings->size.x * state->size.x;
    f32 z = settings->size.z * state->size.z;
    *position = Unk_17ca1f0_Flat(sin * x, z * cos);
    *velocity = Unk_17ca1f0_Flat(sin * state->speed, state->speed * cos);
    return true;
}

// 0x71017ca3d0
bool Unk_17ca3d0(float32x4_t* position,
                 float32x4_t* velocity,
                 Unk_17cd230_Particles* emitter,
                 s32 index,
                 s32 count,
                 const Unk_17ca1f0_State* state,
                 f32 random) {
    const Unk_17cd230_Settings* settings = emitter->settings;
    f32 start = Unk_17ca1f0_Start(settings, random);
    s32 divisions = settings->arcDivisions;
    u32 order = emitter->view->settings->order;
    if (order == 0)
        divisions -= static_cast<s32>(static_cast<f32>(settings->arcRate) * random * 0.01f *
                                      static_cast<f32>(static_cast<u32>(divisions)));
    if (settings->arc.range != nn::util::FloatPi * 2.0f && divisions > 1)
        divisions--;
    if (order == 1) {
        index = static_cast<s32>(emitter->generator.Unk_Next() * static_cast<f32>(divisions));
    } else if (order == 2) {
        index = emitter->next % divisions;
        emitter->next = emitter->next + 1 >= divisions ? 0 : emitter->next + 1;
    }
    f32 angle = settings->arc.range / static_cast<f32>(divisions) * static_cast<f32>(index) -
                settings->arc.range * 0.5f;
    f32 shake = (emitter->generator.Unk_Next() - 0.5f) * 2.0f;
    angle += settings->arcRandom * shake;
    f32 sin;
    f32 cos;
    Unk_17cd230_SinCos(&sin, &cos, start + angle);
    f32 x = settings->size.x * state->size.x;
    f32 z = settings->size.z * state->size.z;
    *position = Unk_17ca1f0_Flat(sin * x, z * cos);
    *velocity = Unk_17ca1f0_Flat(sin * state->speed, state->speed * cos);
    return true;
}

// 0x71017ca6d0
bool Unk_17ca6d0(float32x4_t* position,
                 float32x4_t* velocity,
                 Unk_17cd230_Particles* emitter,
                 s32 index,
                 s32 count,
                 const Unk_17ca1f0_State* state,
                 f32 random) {
    const Unk_17cd230_Settings* settings = emitter->settings;
    f32 arc = settings->arc.range;
    f32 start = Unk_17ca1f0_Start(settings, random);
    f32 angle = start + arc * emitter->generator.Unk_Next() - arc * 0.5f;
    f32 sin;
    f32 cos;
    Unk_17cd230_SinCos(&sin, &cos, angle);
    f32 at = emitter->generator.Unk_Next();
    f32 hole = 1.0f - settings->hollow;
    hole = hole * hole;
    f32 square = at + (1.0f - at) * hole;
    f32 radius = square <= 0.0f ? 0.0f : sqrtf(square);
    sin = sin * radius;
    cos = cos * radius;
    f32 x = settings->size.x * state->size.x;
    f32 z = settings->size.z * state->size.z;
    *position = Unk_17ca1f0_Flat(sin * x, cos * z);
    float32x4_t direction = Unk_17cd230_Make(radius * sin, 0.0f, radius * cos);
    if (x > z)
        Unk_17cd230_PutZ(&direction, radius * cos * (z / x));
    else
        Unk_17cd230_PutX(&direction, radius * sin * (x / z));
    float32x4_t lengthSq = Unk_17cd230_LengthSq(direction);
    if (vgetq_lane_f32(lengthSq, 0) > 0.0f) {
        float32x4_t rsqrt = vrsqrteq_f32(lengthSq);
        rsqrt = vmulq_f32(rsqrt, vrsqrtsq_f32(rsqrt, vmulq_f32(lengthSq, rsqrt)));
        rsqrt = vmulq_f32(rsqrt, vrsqrtsq_f32(rsqrt, vmulq_f32(lengthSq, rsqrt)));
        float32x4_t scaled = vmulq_f32(direction, rsqrt);
        uint32x4_t nonzero = vmvnq_u32(vceqq_f32(lengthSq, vdupq_n_f32(0.0f)));
        direction = vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(scaled), nonzero));
    } else {
        direction = Unk_17cd230_Make(0.0f, 0.0f, 1.0f);
    }
    *velocity = vmulq_f32(direction, vdupq_n_f32(state->speed));
    return true;
}

// 0x71017ca9b0
bool Unk_17ca9b0(float32x4_t* position, float32x4_t* velocity, Unk_17cd230_Particles* emitter, s32 index, s32 count,
                 const Unk_17ca1f0_State* state, f32 random) {
    const Unk_17cd230_Settings* settings = emitter->settings;
    float32x4_t size = Unk_17cd230_Make(settings->size.x * state->size.x, settings->size.y * state->size.y, settings->size.z * state->size.z);
    f32 sin;
    f32 cos;
    const Unk_17cc7d0_Arc* arc = &settings->arc;
    Unk_17cd230_Generator* generator = &emitter->generator;
    f32 range;
    f32 start;
    if (settings->arc.cap == 1) {
        range = settings->arc.height;
        start = Unk_17ca1f0_Start(settings, random);
    } else {
        range = settings->arc.range;
        start = Unk_17ca1f0_Start(settings, random);
    }
    Unk_17cc7d0(arc, generator, &sin, &cos, range, start);
    f32 y;
    if (settings->arc.cap == 1)
        y = 1.0f - (1.0f - Unk_17cd230_Cos(settings->arc.height)) * emitter->generator.Unk_Next();
    else
        y = emitter->generator.Unk_Next() * 2.0f - 1.0f;
    f32 square = 1.0f - y * y;
    f32 radius = square <= 0.0f ? 0.0f : sqrtf(square);
    float32x4_t v = Unk_17cd230_Make(radius * sin, y, radius * cos);
    if (settings->arc.cap == 1)
        v = Unk_17ca1f0_Turn(v, Unk_17ca1f0_Axis(settings->arc.axis));
    *position = size * v;
    *velocity = v * vdupq_n_f32(state->speed);
    return true;
}

// 0x71017caf00
bool Unk_17caf00(float32x4_t* position, float32x4_t* velocity, Unk_17cd230_Particles* emitter, s32 index, s32 count,
                 const Unk_17ca1f0_State* state, f32 random) {
    const Unk_17cd230_Settings* settings = emitter->settings;
    float32x4_t size = Unk_17cd230_Make(settings->size.x * state->size.x, settings->size.y * state->size.y, settings->size.z * state->size.z);
    const f32* points = Unk_24944a8[settings->arc.table];
    static const s32 counts[] = {2, 3, 4, 6, 8, 12, 20, 32};
    s32 divisions = counts[settings->arc.table];
    u32 order = emitter->view->settings->order;
    if (order == 1) {
        index = static_cast<s32>(emitter->generator.Unk_Next() * static_cast<f32>(divisions));
    } else if (order == 2) {
        index = emitter->next % divisions;
        emitter->next = emitter->next + 1 >= divisions ? 0 : emitter->next + 1;
    }
    float32x4_t v = Unk_17cd230_Make(points[index * 3], points[index * 3 + 1], points[index * 3 + 2]);
    if (!(nn::util::FloatPi - 0.0001f < settings->arc.height)) {
        if (!(Unk_17cd230_Cos(settings->arc.height) < points[index * 3 + 1]))
            return false;
    }
    v = Unk_17ca1f0_Turn(v, Unk_17ca1f0_Axis(settings->arc.axis));
    *position = size * v;
    *velocity = v * vdupq_n_f32(state->speed);
    return true;
}

// 0x71017cb3c0
bool Unk_17cb3c0(float32x4_t* position, float32x4_t* velocity, Unk_17cd230_Particles* emitter, s32 index, s32 count,
                 const Unk_17ca1f0_State* state, f32 random) {
    const Unk_17cd230_Settings* settings = emitter->settings;
    float32x4_t size = Unk_17cd230_Make(settings->size.x * state->size.x, settings->size.y * state->size.y, settings->size.z * state->size.z);
    s32 divisions = settings->arc.pointCount;
    const f32* points = Unk_24944e8[divisions - 2];
    u32 order = emitter->view->settings->order;
    if (order == 1) {
        index = static_cast<s32>(emitter->generator.Unk_Next() * static_cast<f32>(divisions));
    } else if (order == 2) {
        index = emitter->next % divisions;
        emitter->next = emitter->next + 1 >= divisions ? 0 : emitter->next + 1;
    }
    float32x4_t v = Unk_17cd230_Make(points[index * 3], points[index * 3 + 1], points[index * 3 + 2]);
    if (!(nn::util::FloatPi - 0.0001f < settings->arc.height)) {
        if (!(Unk_17cd230_Cos(settings->arc.height) < points[index * 3 + 1]))
            return false;
    }
    v = Unk_17ca1f0_Turn(v, Unk_17ca1f0_Axis(settings->arc.axis));
    *position = size * v;
    *velocity = v * vdupq_n_f32(state->speed);
    return true;
}

// 0x71017cbe30
bool Unk_17cbe30(float32x4_t* position, float32x4_t* velocity, Unk_17cd230_Particles* emitter, s32 index, s32 count,
                 const Unk_17ca1f0_State* state, f32 random) {
    Unk_17ca1f0(position, velocity, emitter, index, count, state, random);
    f32 y = emitter->settings->size.y * state->size.y * (emitter->generator.Unk_Next() * 2.0f - 1.0f);
    *position = vsetq_lane_f32(y, *position, 1);
    return true;
}

// 0x71017cbec0
bool Unk_17cbec0(float32x4_t* position, float32x4_t* velocity, Unk_17cd230_Particles* emitter, s32 index, s32 count,
                 const Unk_17ca1f0_State* state, f32 random) {
    Unk_17ca6d0(position, velocity, emitter, index, count, state, random);
    f32 y = emitter->settings->size.y * state->size.y * (emitter->generator.Unk_Next() * 2.0f - 1.0f);
    *position = vsetq_lane_f32(y, *position, 1);
    return true;
}

// 0x71017cbf50
bool Unk_17cbf50(float32x4_t* position,
                 float32x4_t* velocity,
                 Unk_17cd230_Particles* emitter,
                 s32 index,
                 s32 count,
                 const Unk_17ca1f0_State* state,
                 f32 random) {
    u32 face = emitter->generator.Unk_NextInt();
    u32 side = emitter->generator.Unk_NextInt();
    f32 x = emitter->generator.Unk_Next() * 2.0f - 1.0f;
    f32 y = emitter->generator.Unk_Next() * 2.0f - 1.0f;
    f32 z = emitter->generator.Unk_Next() * 2.0f - 1.0f;
    f32 sizeX = emitter->settings->size.x * state->size.x;
    f32 sizeY = emitter->settings->size.y * state->size.y;
    f32 sizeZ = emitter->settings->size.z * state->size.z;
    if (face < 0x55555555) {
        Unk_17cd230_PutX(position, sizeX * x);
        Unk_17cd230_PutY(position, sizeY * y);
        if (side < 0x7fffffff)
            Unk_17cd230_PutZ(position, sizeZ);
        else
            Unk_17cd230_PutZ(position, -sizeZ);
    } else if (face < 0xaaaaaaaa) {
        Unk_17cd230_PutX(position, sizeX * x);
        if (side < 0x7fffffff) {
            Unk_17cd230_PutZ(position, sizeZ * z);
            Unk_17cd230_PutY(position, sizeY);
        } else {
            Unk_17cd230_PutY(position, -sizeY);
            Unk_17cd230_PutZ(position, sizeZ * z);
        }
    } else {
        if (side < 0x7fffffff)
            Unk_17ca1f0_Put(position, sizeX, sizeY * y, sizeZ * z);
        else
            Unk_17ca1f0_Put(position, -sizeX, sizeY * y, sizeZ * z);
    }
    *velocity = Unk_17ca1f0_Direction(*position) * vdupq_n_f32(state->speed);
    return true;
}

// 0x71017cc100: in a box with a hollow core. The place is picked in an eighth of the box, then mirrored.
bool Unk_17cc100(float32x4_t* position, float32x4_t* velocity, Unk_17cd230_Particles* emitter, s32 index, s32 count,
                 const Unk_17ca1f0_State* state, f32 random) {
    const Unk_17cd230_Settings* settings = emitter->settings;
    float32x4_t size = Unk_17cd230_Make(settings->size.x * state->size.x, settings->size.y * state->size.y, settings->size.z * state->size.z);
    f32 core = 1.0f - settings->hollow;
    if (core == 1.0f)
        core = 0.999f;
    f32 pick = emitter->generator.Unk_Next();
    f32 coreVolume = core * core * core;
    f32 wall = 1.0f - core;
    pick *= 1.0f - coreVolume;
    f32 x = emitter->generator.Unk_Next();
    f32 y = emitter->generator.Unk_Next();
    f32 z = emitter->generator.Unk_Next();
    if (pick < wall) {
        y = core + wall * y;
    } else if (pick < wall + core * wall) {
        x = core + wall * x;
        y = core * y;
    } else {
        x = core * x;
        y = core * y;
        z = core + wall * z;
    }
    *position = Unk_17cd230_Make(x, y, z);
    if (emitter->generator.Unk_Next() < 0.5f)
        Unk_17cd230_PutX(position, -vgetq_lane_f32(*position, 0));
    if (emitter->generator.Unk_Next() < 0.5f)
        Unk_17cd230_PutY(position, -vgetq_lane_f32(*position, 1));
    if (emitter->generator.Unk_Next() < 0.5f)
        Unk_17cd230_PutZ(position, -vgetq_lane_f32(*position, 2));
    *position = size * *position;
    *velocity = Unk_17ca1f0_Direction(*position) * vdupq_n_f32(state->speed);
    return true;
}

// 0x71017cc3b0
bool Unk_17cc3b0(float32x4_t* position, float32x4_t* velocity, Unk_17cd230_Particles* emitter, s32 index, s32 count,
                 const Unk_17ca1f0_State* state, f32 random) {
    const Unk_17cd230_Settings* settings = emitter->settings;
    f32 length = settings->length * state->size.z;
    s32 divisions = settings->lineDivisions;
    u32 order = emitter->view->settings->order;
    if (order == 0)
        divisions -= static_cast<s32>(static_cast<f32>(settings->lineRate) * random * 0.01f *
                                      static_cast<f32>(static_cast<u32>(divisions)));
    if (order == 1) {
        index = static_cast<s32>(emitter->generator.Unk_Next() * static_cast<f32>(divisions));
    } else if (order == 2) {
        index = emitter->next % divisions;
        emitter->next = emitter->next + 1 >= divisions ? 0 : emitter->next + 1;
    }
    f32 step;
    f32 shift;
    if (divisions - 1 == 0) {
        step = 0.0f;
        shift = 0.5f;
    } else {
        step = 1.0f / static_cast<f32>(divisions - 1);
        shift = 0.0f;
    }
    f32 z = length * (shift + step * static_cast<f32>(index)) +
            (length + length * settings->center) * -0.5f;
    *position = Unk_17ca1f0_Flat(0.0f, z);
    *velocity = Unk_17ca1f0_Flat(0.0f, state->speed);
    return true;
}

// 0x71017cc4e0
bool Unk_17cc4e0(float32x4_t* position,
                 float32x4_t* velocity,
                 Unk_17cd230_Particles* emitter,
                 s32 index,
                 s32 count,
                 const Unk_17ca1f0_State* state,
                 f32 random) {
    f32 sizeX = emitter->settings->size.x * state->size.x;
    f32 sizeZ = emitter->settings->size.z * state->size.z;
    u32 face = emitter->generator.Unk_NextInt();
    u32 side = emitter->generator.Unk_NextInt();
    f32 x = emitter->generator.Unk_Next() * 2.0f - 1.0f;
    f32 z = emitter->generator.Unk_Next() * 2.0f - 1.0f;
    if (face < 0x7fffffff) {Unk_17cd230_PutX(position, sizeX * x);Unk_17cd230_PutY(position, 0.0f);if (side < 0x7fffffff) {Unk_17cd230_PutZ(position, sizeZ);} else {Unk_17cd230_PutZ(position, -sizeZ);}} else {if (side < 0x7fffffff) {Unk_17cd230_PutZ(position, sizeZ * z);
Unk_17cd230_PutY(position, 0.0f);
Unk_17cd230_PutX(position, sizeX);
} else {Unk_17cd230_PutX(position, -sizeX);
Unk_17cd230_PutY(position, 0.0f);
Unk_17cd230_PutZ(position, sizeZ * z);
}}
    *velocity = Unk_17ca1f0_Direction(*position) * vdupq_n_f32(state->speed);
    return true;
}

// 0x71017cc7d0
void Unk_17cc7d0(const Unk_17cc7d0_Arc* arc, Unk_17cd230_Generator* random, f32* sin, f32* cos, f32 range, f32 start) {
    if (arc->cap == 1)
        Unk_17cd230_SinCos(sin, cos, random->Unk_Next() * nn::util::FloatPi * 2.0f);
    else
        Unk_17cd230_SinCos(sin, cos, start + range * random->Unk_Next() - range * 0.5f);
}
