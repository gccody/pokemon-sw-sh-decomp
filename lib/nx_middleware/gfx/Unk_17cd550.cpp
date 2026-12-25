// Scope: common
// NintendoWare_Vfx 7.3.2: the fields that move an emitter's particles. Placeholder names.
#include "Unk_17cd230.h"
#include "Unk_17cd230_Matrix.h"
#include "Unk_17d0f70.h"

static inline void Unk_17cd230_Particle(Unk_17cd230_Matrix* m, const Unk_17cd230_Particles* particles, s32 index) {
    if (particles->state.rows[0] == nullptr || particles->last < index)
        return;
    Unk_17cd230_Load(m, &particles->state.rows[0][index], &particles->state.rows[1][index], &particles->state.rows[2][index]);
}

// 0x71017cd550
void Unk_17cd550(Unk_17cd230_Calculator calculator, const float32x4_t* position, float32x4_t* velocity,
                 const Unk_17cd230_Particles* particles, const Unk_17cdea0_State* state, s32 index, f32 time) {
    const Unk_17cd550_Magnet* magnet = particles->view->magnet;
    Unk_17cd230_Vec3 near;
    if (magnet->strengthKeys.enabled)
        Unk_17cd230(calculator, &near, particles, &magnet->strengthKeys, index, time);
    else
        near.x = magnet->strength;
    f32 part = near.x;
    if (magnet->inWorld) {
        float32x4_t point = particles->matrix[3];
        Unk_17cd230_Matrix inverse;
        if (particles->settings->follow == 1) {
            Unk_17cd230_Matrix m;
            Unk_17cd230_Particle(&m, particles, index);
            inverse = Unk_17cd230_Inverse(m);
        } else {
            Unk_17cd230_Matrix m = *reinterpret_cast<const Unk_17cd230_Matrix*>(particles->matrix);
            inverse = Unk_17cd230_Inverse(m);
        }
        point = Unk_17cd230_Transform(inverse, point);
        if (magnet->onX) {
            f32 x = Unk_17cd230_X(*velocity);
            Unk_17cd230_PutX(velocity, x + part * (Unk_17cd230_X(point) + magnet->point.x - Unk_17cd230_X(*position) - x));
        }
        if (magnet->onY) {
            f32 y = Unk_17cd230_Y(*velocity);
            Unk_17cd230_PutY(velocity, y + part * (Unk_17cd230_Y(point) + magnet->point.y - Unk_17cd230_Y(*position) - y));
        }
        if (magnet->onZ) {
            f32 z = Unk_17cd230_Z(*velocity);
            Unk_17cd230_PutZ(velocity, z + part * (Unk_17cd230_Z(point) + magnet->point.z - Unk_17cd230_Z(*position) - z));
        }
    } else {
        if (magnet->onX) {
            f32 x = Unk_17cd230_X(*velocity);
            Unk_17cd230_PutX(velocity, x + part * (magnet->point.x - Unk_17cd230_X(*position) - x));
        }
        if (magnet->onY) {
            f32 y = Unk_17cd230_Y(*velocity);
            Unk_17cd230_PutY(velocity, y + part * (magnet->point.y - Unk_17cd230_Y(*position) - y));
        }
        if (magnet->onZ) {
            f32 z = Unk_17cd230_Z(*velocity);
            Unk_17cd230_PutZ(velocity, z + part * (magnet->point.z - Unk_17cd230_Z(*position) - z));
        }
    }
}

// 0x71017cdea0
void Unk_17cdea0(Unk_17cd230_Calculator, float32x4_t* position, float32x4_t* velocity, f32* stopped,
                 const Unk_17cd230_Particles* particles, const Unk_17cdea0_State* state, s32 index,
                 Unk_17cdea0_Hits* hits, f32 time) {
    const Unk_17cdea0_Plane* plane = particles->view->plane;
    if (plane->count != -1 && plane->count <= hits->count)
        return;
    f32 height = plane->height;
    s64 at = static_cast<s64>(index) * sizeof(Unk_17cd230_Random);
    if (plane->inWorld) {
        Unk_17cd230_Matrix m;
        if (particles->settings->follow != 0)
            Unk_17cd230_Load(&m, Unk_17cd230_Row(state->rows[0], at), Unk_17cd230_Row(state->rows[1], at),
                             Unk_17cd230_Row(state->rows[2], at));
        else
            m = *reinterpret_cast<const Unk_17cd230_Matrix*>(particles->matrix);
        float32x4_t world = Unk_17cd230_Transform(m, *position);
        switch (plane->kind) {
            case 1:
                if (Unk_17cd230_Y(world) < height)
                    *stopped = time;
                break;
            case 0:
                if (Unk_17cd230_Y(world) < height) {
                    float32x4_t v = Unk_17cd230_Turn(m, *velocity);
                    Unk_17cd230_PutY(&v, Unk_17cd230_Y(v) * -plane->bounce);
                    Unk_17cd230_Matrix inverse = Unk_17cd230_Inverse(m);
                    inverse.v[3] = vdupq_n_f32(0.0f);
                    v = Unk_17cd230_Transform(inverse, v);
                    Unk_17cd230_PutX(velocity, plane->friction * Unk_17cd230_X(v));
                    Unk_17cd230_PutY(velocity, plane->friction * Unk_17cd230_Y(v));
                    Unk_17cd230_PutZ(velocity, plane->friction * Unk_17cd230_Z(v));
                    ++hits->count;
                }
                break;
        }
    } else {
        switch (plane->kind) {
            case 1:
                if (Unk_17cd230_Y(*position) < height) {
                    Unk_17cd230_PutY(position, height);
                    *stopped = time;
                }
                break;
            case 0:
                if (Unk_17cd230_Y(*position) < height) {
                    Unk_17cd230_PutY(position, height);
                    Unk_17cd230_PutY(velocity, Unk_17cd230_Y(*velocity) * -plane->bounce);
                    Unk_17cd230_PutX(velocity, plane->friction * Unk_17cd230_X(*velocity));
                    Unk_17cd230_PutY(velocity, plane->friction * Unk_17cd230_Y(*velocity));
                    Unk_17cd230_PutZ(velocity, plane->friction * Unk_17cd230_Z(*velocity));
                    ++hits->count;
                }
                break;
        }
    }
}

extern const Unk_17cd230_Random* Unk_27fdb08;

void Unk_17cda60(Unk_17cd230_Calculator calculator, float32x4_t* position, const Unk_17cd230_Particles* particles,
                 const Unk_17cdea0_State* state, s32 index, f32 time);
void Unk_17ce1e0(Unk_17cd230_Calculator calculator, float32x4_t* position, const Unk_17cd230_Particles* particles,
                 const Unk_17cdea0_State* state, s32 index, f32 time);
void Unk_17d0990(float32x4_t* velocity, const Unk_17cd230_Particles* particles, const Unk_17cdea0_State* state, s32 index,
                 const float32x4_t* amount, f32 time);
void Unk_17d1a00(const float32x4_t* position, float32x4_t* velocity, const Unk_17cd230_Particles* particles,
                 const Unk_17cdea0_State* state, s32 index);

// Copied as a whole.
struct Unk_17ce920_Vector {
    float32x4_t v;
};

static inline float32x4_t Unk_17ce920_Scaled(float32x4_t v, f32 length) {
    if (length > 0.0f)
        return vmulq_n_f32(v, 1.0f / length);
    return vdupq_n_f32(0.0f);
}

static inline f32 Unk_17ce920_Length(float32x4_t v) { return vgetq_lane_f32(vsqrtq_f32(Unk_17cd230_LengthSq(v)), 0); }

static inline void Unk_17ce920_Set(float32x4_t* out, const Unk_17cd230_Vec3& v) {
    float32x4_t r = vdupq_n_f32(0.0f);
    r = vld1q_lane_f32(&v.x, r, 0);
    r = vld1q_lane_f32(&v.y, r, 1);
    *out = vld1q_lane_f32(&v.z, r, 2);
}

static inline void Unk_17ce920_Transpose(float32x4_t* out, float32x4_t x, float32x4_t y, float32x4_t z) {
    float32x4x2_t a = vzipq_f32(x, z);
    float32x4x2_t b = vzipq_f32(y, vdupq_n_f32(0.0f));
    float32x4x2_t c = vzipq_f32(a.val[0], b.val[0]);
    float32x4x2_t d = vzipq_f32(a.val[1], b.val[1]);
    out[0] = c.val[0];
    out[1] = c.val[1];
    out[2] = d.val[0];
}

// The columns of a particle's own matrix, scaled to length 1.
static inline void Unk_17ce920_Columns(float32x4_t& c0, float32x4_t& c1, float32x4_t& c2, const Unk_17cdea0_State* state, s32 index) {
    Unk_17ce920_Set(&c0, Unk_17cd230_Vec3{state->rows[0][index].x, state->rows[1][index].x, state->rows[2][index].x});
    Unk_17ce920_Set(&c1, Unk_17cd230_Vec3{state->rows[0][index].y, state->rows[1][index].y, state->rows[2][index].y});
    Unk_17ce920_Set(&c2, Unk_17cd230_Vec3{state->rows[0][index].z, state->rows[1][index].z, state->rows[2][index].z});
    f32 length0 = Unk_17ce920_Length(c0);
    f32 length1 = Unk_17ce920_Length(c1);
    f32 length2 = Unk_17ce920_Length(c2);
    c0 = Unk_17ce920_Scaled(c0, length0);
    c1 = Unk_17ce920_Scaled(c1, length1);
    c2 = Unk_17ce920_Scaled(c2, length2);
}

// Moves the particle by a speed of its own.
// 0x71017ce670
void Unk_17ce670(Unk_17cd230_Calculator calculator, float32x4_t* position, const Unk_17cd230_Particles* particles,
                 const Unk_17cdea0_State* state, s32 index, f32 time) {
    const Unk_17ce670_Push* push = particles->view->push;
    f32 rate = particles->rate;
    f32 own = state->velocity[index].w;
    Unk_17cd230_Vec3 speed;
    if (push->speedKeys.enabled)
        Unk_17cd230(calculator, &speed, particles, &push->speedKeys, index, time);
    else
        speed = push->speed;
    f32 x, y, z;
    if (push->inWorld) {
        float32x4_t v = Unk_17cd230_Make(rate * (own * speed.x), rate * (own * speed.y), rate * (own * speed.z));
        Unk_17cd230_Matrix m;
        if (particles->settings->follow == 1) {
            float32x4_t c0, c1, c2;
            Unk_17ce920_Columns(c0, c1, c2, state, index);
            float32x4_t r[3];
            Unk_17ce920_Transpose(r, c0, c1, c2);
            m.v[0] = r[0];
            m.v[1] = r[1];
            m.v[2] = r[2];
        } else {
            Unk_17ce920_Transpose(m.v, particles->rotation[0], particles->rotation[1], particles->rotation[2]);
        }
        v = Unk_17cd230_Turn(m, v);
        x = Unk_17cd230_X(*position);
        x = Unk_17cd230_X(v) + x;
        y = Unk_17cd230_Y(*position);
        y = Unk_17cd230_Y(v) + y;
        z = Unk_17cd230_Z(*position);
        z = Unk_17cd230_Z(v) + z;
    } else {
        x = Unk_17cd230_X(*position) + rate * (own * speed.x);
        y = Unk_17cd230_Y(*position) + rate * (own * speed.y);
        z = Unk_17cd230_Z(*position) + rate * (own * speed.z);
    }
    *position = Unk_17cd230_Make(x, y, z);
}

// Moves the particle by a frame: its speed, the emitter's pull, then every field the emitter has.
// 0x71017ce920
void Unk_17ce920(Unk_17cd230_Calculator calculator, float32x4_t* position, Unk_17ce920_Vector* velocity, void* a3, f32* stopped,
                 Unk_17cd230_Particles* particles, s32 index, const float32x4_t* lastPosition,
                 const Unk_17ce920_Vector* lastVelocity, f32 time) {
    f32 rate = particles->rate;
    Unk_17cdea0_Hits* hits = particles->hits;
    f32 own = rate * particles->state.velocity[index].w;
    *position = vaddq_f32(*lastPosition, vmulq_n_f32(lastVelocity->v, own));
    f32 drag = particles->view->constants->drag;
    if (drag != 1.0f) {
        f32 keep = powf(drag, rate);
        velocity->v = vmulq_n_f32(lastVelocity->v, keep);
    } else {
        *velocity = *lastVelocity;
    }
    f32 pull = particles->pull;
    if (pull > 0.0f) {
        const Unk_17cd230_Settings* settings = particles->settings;
        f32 x = pull * settings->pull.x;
        f32 y = pull * settings->pull.y;
        f32 z = pull * settings->pull.z;
        if (settings->pullInWorld) {
            float32x4_t v = Unk_17cd230_Make(x, y, z);
            Unk_17cd230_Matrix m;
            if (settings->follow == 1) {
                float32x4_t c0, c1, c2;
                Unk_17ce920_Columns(c0, c1, c2, &particles->state, index);
                float32x4_t r[3];
                Unk_17ce920_Transpose(r, c0, c1, c2);
                m.v[0] = r[0];
                m.v[1] = r[1];
                m.v[2] = r[2];
            } else {
                Unk_17ce920_Transpose(m.v, particles->rotation[0], particles->rotation[1], particles->rotation[2]);
            }
            float32x4_t turned = vmulq_n_f32(Unk_17cd230_Turn(m, v), rate);
            x = Unk_17cd230_X(velocity->v) + Unk_17cd230_X(turned);
            y = Unk_17cd230_Y(velocity->v) + Unk_17cd230_Y(turned);
            z = Unk_17cd230_Z(velocity->v) + Unk_17cd230_Z(turned);
        } else {
            f32 vx = Unk_17cd230_X(velocity->v);
            x = vx + x * rate;
            f32 vy = Unk_17cd230_Y(velocity->v);
            y = vy + y * rate;
            f32 vz = Unk_17cd230_Z(velocity->v);
            z = vz + z * rate;
        }
        velocity->v = Unk_17cd230_Make(x, y, z);
    }
    if (!particles->view->anyField)
        return;
    const Unk_17cdea0_State* state = &particles->state;
    if (particles->view->plane != nullptr)
        Unk_17cdea0(calculator, position, &velocity->v, stopped, particles, state, index, &hits[index], time);
    const Unk_17d0f70_Noise* noise = particles->view->noise;
    if (noise != nullptr) {
        Unk_17cd230_Vec3 near;
        if (noise->amountKeys.enabled)
            Unk_17cd230(calculator, &near, particles, &noise->amountKeys, index, time);
        else
            near = noise->amount;
        float32x4_t amount;
        Unk_17ce920_Set(&amount, near);
        Unk_17d0990(position, particles, state, index, &amount, time);
    }
    const Unk_17ce920_Shake* shake = particles->view->shake;
    if (shake != nullptr) {
        Unk_17cd230_Vec3 near;
        if (shake->amountKeys.enabled)
            Unk_17cd230(calculator, &near, particles, &shake->amountKeys, index, time);
        else
            near = shake->amount;
        if (static_cast<u32>(time) % shake->period == 0) {
            const Unk_17cd230_Random* random = &Unk_27fdb08[particles->generator.next++ & 0x1ff];
            Unk_17cd230_PutX(&velocity->v, Unk_17cd230_X(velocity->v) + random->x * near.x);
            Unk_17cd230_PutY(&velocity->v, Unk_17cd230_Y(velocity->v) + random->y * near.y);
            Unk_17cd230_PutZ(&velocity->v, Unk_17cd230_Z(velocity->v) + random->z * near.z);
        }
    }
    if (particles->view->magnet != nullptr)
        Unk_17cd550(calculator, position, &velocity->v, particles, state, index, time);
    if (particles->view->spin != nullptr)
        Unk_17cda60(calculator, position, particles, state, index, time);
    if (particles->view->goal != nullptr)
        Unk_17ce1e0(calculator, position, particles, state, index, time);
    if (particles->view->swirl != nullptr)
        Unk_17d1a00(position, &velocity->v, particles, state, index);
    if (particles->view->push != nullptr)
        Unk_17ce670(calculator, position, particles, state, index, time);
    if (particles->view->own != nullptr && particles->callbacks->table->field_1200 != nullptr)
        particles->callbacks->table->field_1200(position, &velocity->v, stopped, a3, particles, state, particles->view->own, index);
}

static inline float32x4_t Unk_17d1a00_Vector(const Unk_17cd230_Vec3& v) {
    return vcombine_f32(vld1_f32(&v.x), vcreate_f32(*reinterpret_cast<const u32*>(&v.z)));
}

static inline void Unk_17d1a00_At(const Unk_17d1ee0_Table* table, float32x4_t* out, float32x4_t p) {
    s32 x = static_cast<s32>(Unk_17cd230_X(p));
    s32 y = static_cast<s32>(Unk_17cd230_Y(p));
    s32 z = static_cast<s32>(Unk_17cd230_Z(p));
    s32 size = table->size;
    x = (x < 0 ? -x : x) % size;
    y = (y < 0 ? -y : y) % size;
    z = (z < 0 ? -z : z) % size;
    s32 at = (x * size + y) * size + z;
    const s8* entry = &table->data[at * 3];
    Unk_17cd230_PutX(out, entry[0] / 127.0f);
    Unk_17cd230_PutY(out, entry[1] / 127.0f);
    Unk_17cd230_PutZ(out, entry[2] / 127.0f);
}

static inline void Unk_17d1a00_Matrix(Unk_17cd230_Matrix* m, const Unk_17cd230_Particles* particles, s32 index) {
    const Unk_17cd230_Random* x = &particles->state.rows[0][index];
    const Unk_17cd230_Random* y = &particles->state.rows[1][index];
    const Unk_17cd230_Random* z = &particles->state.rows[2][index];
    switch (particles->settings->follow) {
        case 0:
            *m = *reinterpret_cast<const Unk_17cd230_Matrix*>(particles->matrix);
            break;
        case 2:
            Unk_17cd230_Load(m, x, y, z);
            m->v[3] = vcombine_f32(vget_low_f32(particles->matrix[3]), float32x2_t{vgetq_lane_f32(particles->matrix[3], 2), 0.0f});
            break;
        default:
            Unk_17cd230_Load(m, x, y, z);
            break;
    }
}

// 0x71017d1a00
void Unk_17d1a00(const float32x4_t* position, float32x4_t* velocity, const Unk_17cd230_Particles* particles,
                 const Unk_17cdea0_State* state, s32 index) {
    const Unk_17d1a00_Swirl* swirl = particles->view->swirl;
    f32 rate = particles->rate;
    f32 time = particles->time;
    float32x4_t strength = Unk_17d1a00_Vector(swirl->strength);
    float32x4_t speed = Unk_17d1a00_Vector(swirl->speed);
    f32 scale = swirl->scale;
    f32 random = swirl->random;
    if (swirl->randomStart)
        random *= state->random[index].x;
    float32x4_t start = Unk_17cd230_Make(random, random, random);
    float32x4_t p = *position;
    if (swirl->inWorld) {
        Unk_17cd230_Matrix m;
        Unk_17d1a00_Matrix(&m, particles, index);
        p = vaddq_f32(m.v[3], Unk_17cd230_Turn(m, p));
    }
    p = vmulq_n_f32(p, scale);
    p = vaddq_f32(start, vaddq_f32(vmulq_n_f32(speed, time), p));
    float32x4_t out;
    if (swirl->smooth)
        Unk_17d1ee0(&Unk_27fd890, &out, Unk_17cd230_X(p), Unk_17cd230_Y(p), Unk_17cd230_Z(p));
    else
        Unk_17d1a00_At(&Unk_27fd890, &out, p);
    if (swirl->inWorld) {
        Unk_17cd230_Matrix m;
        Unk_17d1a00_Matrix(&m, particles, index);
        m.v[3] = vdupq_n_f32(0.0f);
        out = Unk_17cd230_Transform(Unk_17cd230_Inverse(m), out);
    }
    *velocity = vaddq_f32(*velocity, vmulq_n_f32(vmulq_f32(strength, out), rate));
}
