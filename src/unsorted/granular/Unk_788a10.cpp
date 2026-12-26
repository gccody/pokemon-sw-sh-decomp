// Scope: common
// The granular pitch effect that Game Freak wrote for Wwise (CGFGranularFX in
// its messages): the windows, the ring buffers, the grains and their pool.
#include <kissfft/kiss_fftr.h>
#include <math.h>
#include <stdio.h>
#include <string.h>
#include <types.h>
#include <new>
#include <random>
#include <set>
#include <vector>

class Unk_27af078_Heap {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64 size);
    virtual void vf3(void* p);
};
extern Unk_27af078_Heap* Unk_27af078;
template <class T>
class Unk_27af078_Allocator {
public:
    typedef T value_type;
    Unk_27af078_Allocator() {}
    template <class U>
    Unk_27af078_Allocator(const Unk_27af078_Allocator<U>&) {}
    T* allocate(size_t n) { return static_cast<T*>(Unk_27af078->vf2(n * sizeof(T))); }
    void deallocate(T* p, size_t) { Unk_27af078->vf3(p); }
    template <class U, class... Args>
    void construct(U* p, Args&&... args) {
        if (p)
            ::new (static_cast<void*>(p)) U(std::forward<Args>(args)...);
    }
    template <class U>
    bool operator==(const Unk_27af078_Allocator<U>&) const {
        return true;
    }
    template <class U>
    bool operator!=(const Unk_27af078_Allocator<U>&) const {
        return false;
    }
};

struct AkPlacementNewKey {};
inline void* operator new(size_t, void* p, const AkPlacementNewKey&) noexcept {
    return p;
}
#define AkPlacementNew(p) ::new (p, AkPlacementNewKey())

struct Unk_78a5a0_Memory {
    void* _0;
    Unk_27af078_Heap* field_8;

    Unk_78a5a0_Memory() : field_8(nullptr) {}
    void* Alloc(u64 size) { return field_8 ? field_8->vf2(size) : nullptr; }
    void Free(void* p) {
        if (field_8)
            field_8->vf3(p);
    }
};
PKMN_OFFSET_ASSERT(Unk_78a5a0_Memory, field_8, 0x8);
inline void Zero(void* p, u32 size) {
    memset(p, 0, size);
}
template <class T>
inline T* NewArray(Unk_78a5a0_Memory* memory, u32 count) {
    T* p = static_cast<T*>(memory->Alloc(count * sizeof(T)));
    if (!p)
        return nullptr;
    Zero(p, count * sizeof(T));
    return p;
}
inline void* NewBytes(Unk_78a5a0_Memory* memory, size_t size) {
    void* p = memory->Alloc(size);
    if (!p)
        return nullptr;
    Zero(p, size);
    return p;
}
// Allocates, clears and constructs `out`; false without memory.
template <class T>
inline bool New(Unk_78a5a0_Memory* memory, T*& out) {
    void* p = memory->Alloc(sizeof(T));
    if (!p) {
        out = nullptr;
        return false;
    }
    Zero(p, sizeof(T));
    out = static_cast<T*>(p);
    new (p) T;
    return true;
}
template <class T>
inline void Delete(Unk_78a5a0_Memory* const& memory, T*& p) {
    if (p) {
        p->~T();
        memory->Free(p);
    }
    p = nullptr;
}

// A window over a grain.
struct Unk_788b50 {
    u32 type;
    u32 size;
    float* data;

    void Term(Unk_78a5a0_Memory* memory) {
        if (data) {
            memory->Free(data);
            data = nullptr;
        }
        size = 0;
    }
    u32 Apply(float* samples, const u32& n) {
        if (!data || size != n)
            return 2;
        if (!samples || size == 0)
            return 2;
        for (u32 i = 0; i < size; ++i)
            samples[i] *= data[i];
        return 1;
    }
};
PKMN_OFFSET_ASSERT(Unk_788b50, size, 0x4);
PKMN_OFFSET_ASSERT(Unk_788b50, data, 0x8);
PKMN_SIZE_ASSERT(Unk_788b50, 0x10);
u32 Unk_788b50_Init(Unk_788b50* self, Unk_78a5a0_Memory* memory, u32 size, u32 type);

// A ring buffer.
class Unk_23a7cf0 {
public:
    Unk_23a7cf0()
        : field_8(false), field_9(false), size(0), read(0), write(0), count(0), data(nullptr) {}
    virtual ~Unk_23a7cf0();
    bool field_8;
    bool field_9;
    u32 size;
    u32 read;
    u32 write;
    u32 count;
    float* data;

    u32 Init(Unk_78a5a0_Memory* memory, u32 n, bool b) {
        data = NewArray<float>(memory, n);
        if (!data)
            return 0x34;
        size = n;
        read = 0;
        write = 0;
        count = 0;
        field_8 = true;
        field_9 = b;
        return 1;
    }
    bool Drop(u32 n) {
        if (count < n)
            return false;
        if (field_9) {
            u32 start = read % size;
            for (u32 i = 0; i < n; ++i)
                data[(start + i) % size] = 0.0f;
        }
        u32 total = size;
        read = (read + n) % total;
        count -= n;
        return true;
    }
    u32 Peek(float* out, u32 n, u32 offset = 0) {
        if (!out || count < offset + n)
            return 0;
        if (offset != 0 && field_9)
            return 0;
        u32 oldRead = read;
        u32 oldCount = count;
        bool kept = true;
        if (offset != 0)
            kept = !Drop(offset);
        u32 first = size - read;
        if (first > n)
            first = n;
        if (first != 0)
            memcpy(out, data + read, first * static_cast<u32>(sizeof(float)));
        u32 rest = n - first;
        if (rest != 0)
            memcpy(out + first, data, rest * static_cast<u32>(sizeof(float)));
        if (offset != 0 && !kept) {
            read = oldRead;
            count = oldCount;
        }
        return n;
    }
    void Term(Unk_78a5a0_Memory* memory) {
        memory->Free(data);
        field_8 = false;
    }
    static void Add(const float* from, float* to, u32 n) {
        for (u32 i = 0; i < n; ++i)
            to[i] += from[i];
    }
    u32 Write(const float* in, u32 n) {
        if (!in || size - count < n)
            return 0;
        u32 first = size - write;
        if (first > n)
            first = n;
        if (first != 0) {
            if (field_9)
                Add(in, data + write, first);
            else
                memcpy(data + write, in, first * static_cast<u32>(sizeof(float)));
        }
        u32 rest = n - first;
        if (rest != 0) {
            if (field_9)
                Add(in + first, data, rest);
            else
                memcpy(data, in + first, rest * static_cast<u32>(sizeof(float)));
        }
        return n;
    }
    void Skip(u32 n) {
        if (size - count > n) {
            write = (write + n) % size;
            count += n;
        }
    }
};
PKMN_OFFSET_ASSERT(Unk_23a7cf0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7cf0, size, 0xc);
PKMN_OFFSET_ASSERT(Unk_23a7cf0, count, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7cf0, data, 0x20);
PKMN_SIZE_ASSERT(Unk_23a7cf0, 0x28);
// One channel: its window and its ring buffers.
struct Unk_78acf0_Channel {
    u32 field_0;
    Unk_788b50 field_8;
    Unk_23a7cf0 field_18;
    Unk_23a7cf0 field_40;
    float* field_68;
    float* field_70;
    bool field_78;
    Unk_23a7cf0 field_80;

    Unk_78acf0_Channel() : field_0(0), field_68(nullptr), field_70(nullptr) {}
};
PKMN_OFFSET_ASSERT(Unk_78acf0_Channel, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_78acf0_Channel, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_78acf0_Channel, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_78acf0_Channel, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_78acf0_Channel, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_78acf0_Channel, field_80, 0x80);

struct Unk_7894c0;
// Reads a grain with a delay.
struct Unk_7894c0_Reader {
    Unk_7894c0* grain;
    u32 delay;
    u32 pos;
    bool started;
    bool done;
    float gain;

    Unk_7894c0_Reader()
        : grain(nullptr), delay(0), pos(0), started(false), done(false), gain(0.0f) {}

    void Init(Unk_7894c0* grain, u32 delay, float gain) {
        this->grain = grain;
        this->delay = delay;
        this->gain = gain;
    }
    void Reset() {
        pos = 0;
        started = false;
        done = false;
    }
    void Clear() {
        started = false;
        grain = nullptr;
        delay = 0;
        pos = 0;
    }
    inline bool Read(const float* in, float* out, u32 count);
};
PKMN_OFFSET_ASSERT(Unk_7894c0_Reader, delay, 0x8);
PKMN_OFFSET_ASSERT(Unk_7894c0_Reader, pos, 0xc);
PKMN_OFFSET_ASSERT(Unk_7894c0_Reader, started, 0x10);
PKMN_OFFSET_ASSERT(Unk_7894c0_Reader, gain, 0x14);
PKMN_SIZE_ASSERT(Unk_7894c0_Reader, 0x18);
struct Unk_7894c0 {
    u32 length;
    float pitch;
    float attack;
    float release;
    float field_10;
    u32 field_14;
    u32 channelCount;
    float gain;
    float* channels[6];
    u32 pos;
    bool field_54;
    bool field_55;
    bool field_56;
    std::vector<Unk_7894c0_Reader*, Unk_27af078_Allocator<Unk_7894c0_Reader*>>* readers;

    Unk_7894c0()
        : length(0),
          pitch(0.0f),
          attack(0.0f),
          release(0.0f),
          field_10(0.0f),
          field_14(0),
          channelCount(0),
          gain(0.0f),
          pos(0),
          field_54(false),
          field_55(false),
          field_56(false),
          readers(nullptr) {}
};
PKMN_OFFSET_ASSERT(Unk_7894c0, pitch, 0x4);
PKMN_OFFSET_ASSERT(Unk_7894c0, channelCount, 0x18);
PKMN_OFFSET_ASSERT(Unk_7894c0, channels, 0x20);
PKMN_OFFSET_ASSERT(Unk_7894c0, pos, 0x50);
PKMN_OFFSET_ASSERT(Unk_7894c0, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_7894c0, readers, 0x58);
PKMN_SIZE_ASSERT(Unk_7894c0, 0x60);
inline bool Unk_7894c0_Reader::Read(const float* in, float* out, u32 count) {
    if (started && done)
        return false;
    delay = delay > count ? delay - count : 0;
    if (delay != 0)
        return true;
    started = true;
    const float* samples = in + pos;
    for (u32 i = 0; i < count; ++i)
        out[i] += samples[i] * gain;
    pos += count;
    if (pos >= grain->length) {
        done = true;
        return false;
    }
    return true;
}
using Grains = std::vector<Unk_7894c0*, Unk_27af078_Allocator<Unk_7894c0*>>;
using ActiveGrains =
    std::set<Unk_7894c0*, std::less<Unk_7894c0*>, Unk_27af078_Allocator<Unk_7894c0*>>;
struct Unk_78a5a0_Self {
    u32 field_0;
    float field_4;
    u32 field_8;
    s32 field_c;
    u32 field_10;
    float field_14;
    Grains* grains;
    ActiveGrains* active;
    Unk_78a5a0_Memory* memory;

    Unk_78a5a0_Self()
        : field_0(0),
          field_4(0.0f),
          field_8(0),
          field_c(0),
          field_10(0),
          field_14(0.0f),
          grains(nullptr),
          active(nullptr),
          memory(nullptr) {}
};
PKMN_OFFSET_ASSERT(Unk_78a5a0_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_78a5a0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_78a5a0_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_78a5a0_Self, grains, 0x18);
PKMN_OFFSET_ASSERT(Unk_78a5a0_Self, active, 0x20);
PKMN_OFFSET_ASSERT(Unk_78a5a0_Self, memory, 0x28);
u32 Unk_7894c0_Read(Unk_7894c0* self, bool* finished, float* out, u32 count, u32 channel);

// The effect's parameters.
struct Unk_23a7d80 {
    u64 _0;
    s32 field_8;
    float field_c;
    u32 field_10;
    u32 field_14;
    float field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    float field_28;
    bool field_2c;
    bool field_2d;
    bool field_2e;
    bool field_2f;
    bool field_30;
    u32 field_34;
    u32 field_38;
    u32 field_3c;
    bool field_40;
};
PKMN_OFFSET_ASSERT(Unk_23a7d80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7d80, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23a7d80, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23a7d80, field_40, 0x40);

// The transforms and their buffers.
struct Unk_788dd0_Self {
    u32 size;
    kiss_fftr_cfg forward;
    kiss_fftr_cfg inverse;
    void* forwardMemory;
    void* inverseMemory;
    float* field_28;
    float* field_30;
    float* field_38;
    float* field_40;
    float* field_48;
    float* field_50;

    Unk_788dd0_Self()
        : size(0),
          forward(nullptr),
          inverse(nullptr),
          forwardMemory(nullptr),
          inverseMemory(nullptr),
          field_28(nullptr),
          field_30(nullptr),
          field_38(nullptr),
          field_40(nullptr),
          field_48(nullptr),
          field_50(nullptr) {}
    u32 Forward(const float* in, float* out, u32 n) {
        if (!in || !out)
            return 2;
        if (!forwardMemory || size < n)
            return 2;
        kiss_fftr(forward, in, reinterpret_cast<kiss_fft_cpx*>(out));
        return 1;
    }
    void Inverse(const float* in, float* out, u32 n) {
        if (!inverse || !inverseMemory || size < n)
            return;
        kiss_fftri(inverse, reinterpret_cast<const kiss_fft_cpx*>(in), out);
        for (u32 i = 0; i < n; ++i)
            out[i] *= 1.0f / n;
    }
};
PKMN_OFFSET_ASSERT(Unk_788dd0_Self, forward, 0x8);
PKMN_OFFSET_ASSERT(Unk_788dd0_Self, forwardMemory, 0x18);
PKMN_OFFSET_ASSERT(Unk_788dd0_Self, field_28, 0x28);
PKMN_SIZE_ASSERT(Unk_788dd0_Self, 0x58);
void Unk_78aa80(Unk_78a5a0_Self* self, float* out, u32 count, u32 channel);
void Unk_78a780_Fill(Unk_78a5a0_Self* self,
                     Unk_23a7cf0* ring,
                     u32 count,
                     float* scratch,
                     u32 elapsed,
                     u32 channel);
u32 Unk_788dd0(Unk_788dd0_Self* self, Unk_78a5a0_Memory* memory, u32 size);
u32 Unk_789090(Unk_788dd0_Self* self, Unk_78a5a0_Memory* memory);
u32 Unk_78a5a0(Unk_78a5a0_Self* self, Unk_78a5a0_Memory* memory);
u32 Unk_78acf0(Unk_78acf0_Channel* self, Unk_78a5a0_Memory* memory, u32 size, u32 type);
u32 Unk_78af40(Unk_78acf0_Channel* self, Unk_78a5a0_Memory* memory);
u32 Unk_789b40_Init(Unk_78a5a0_Self* self,
                    Unk_78a5a0_Memory* memory,
                    const Unk_23a7d80* params,
                    u32 sampleRate,
                    u32 channelCount);

struct Unk_78b040_Format {
    u32 sampleRate;
    u32 channelCount : 8;
    u32 : 24;
};
struct Unk_78b5e0_Info {
    u32 type;
    u32 version;
    bool field_8;
    bool field_9;
};
PKMN_OFFSET_ASSERT(Unk_78b5e0_Info, field_9, 0x9);
struct Unk_78b600_Buffer {
    void* data;
    u32 channelCount : 8;
    u32 : 24;
    u32 state;
    u16 maxFrames;
    u16 validFrames;

    float* GetChannel(u32 i) {
        return reinterpret_cast<float*>(static_cast<u8*>(data) + i * sizeof(float) * maxFrames);
    }
};
PKMN_OFFSET_ASSERT(Unk_78b600_Buffer, state, 0xc);
PKMN_OFFSET_ASSERT(Unk_78b600_Buffer, validFrames, 0x12);
class Unk_78b040_Global {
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
    virtual Unk_27af078_Heap* vf11();
};
class Unk_78b040_Context {
public:
    virtual void vf0();
    virtual void vf1();
    virtual Unk_78b040_Global* vf2();
};

// The effect: its virtual functions are those of a Wwise out-of-place effect.
class Unk_23a7d10 {
public:
    Unk_23a7d10()
        : params(nullptr),
          heap(nullptr),
          channels(nullptr),
          sampleRate(0),
          frameSize(0),
          overlap(0),
          window(0),
          pitchRatio(1.0f),
          timeRatio(1.0f) {}
    virtual ~Unk_23a7d10();
    virtual u32 vf2(Unk_27af078_Heap* heap);
    virtual u32 vf3();
    virtual u32 vf4(Unk_78b5e0_Info* info);
    virtual bool vf5();
    virtual u32 vf6(u8*, u8*);
    virtual u32 vf7(Unk_27af078_Heap* heap,
                    Unk_78b040_Context* context,
                    Unk_23a7d80* params,
                    Unk_78b040_Format* format);
    virtual void vf8(Unk_78b600_Buffer* in, u32 offset, Unk_78b600_Buffer* out);
    virtual u32 vf9(u32* frames);

    Unk_23a7d80* params;
    Unk_27af078_Heap* heap;
    std::vector<Unk_78acf0_Channel*, Unk_27af078_Allocator<Unk_78acf0_Channel*>>* channels;
    Unk_788dd0_Self field_20;
    float field_78[0x4000];
    u32 sampleRate;
    u32 frameSize;
    u32 overlap;
    u32 window;
    float pitchRatio;
    float timeRatio;
    float positions[6];
    float lastSamples[6];
    Unk_78a5a0_Self pool;
    Unk_78a5a0_Memory memory;
};
PKMN_OFFSET_ASSERT(Unk_23a7d10, channels, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7d10, sampleRate, 0x10078);
PKMN_OFFSET_ASSERT(Unk_23a7d10, positions, 0x10090);
PKMN_OFFSET_ASSERT(Unk_23a7d10, pool, 0x100c0);
PKMN_OFFSET_ASSERT(Unk_23a7d10, memory, 0x100f0);
PKMN_SIZE_ASSERT(Unk_23a7d10, 0x10100);

extern float Unk_27af0c8[0x2000];
extern float Unk_27b70c8[0x5dc0];
static bool Unk_23a7d70 = true;
static bool Unk_23a7d74 = true;
static bool Unk_23a7d78 = true;

// 0x7100788a10
Unk_23a7d10* Unk_788a10(Unk_27af078_Heap* heap) {
    return AkPlacementNew(heap->vf2(sizeof(Unk_23a7d10))) Unk_23a7d10;
}

// 0x7100788b30, 0x7100788b40
Unk_23a7cf0::~Unk_23a7cf0() {}

// 0x7100788b50
u32 Unk_788b50_Init(Unk_788b50* self, Unk_78a5a0_Memory* memory, u32 size, u32 type) {
    if (!memory)
        return 2;
    self->data = NewArray<float>(memory, size);
    if (!self->data)
        return 0x34;
    self->type = type;
    self->size = size;
    switch (type) {
        case 0:
            for (u32 i = 0; i < self->size; ++i)
                self->data[i] = 1.0f;
            break;
        case 1:
            for (u32 i = 0; i < self->size; ++i)
                self->data[i] = 0.5f * (1.0f - cosf(2.0 * M_PI * i / (self->size - 1)));
            break;
        case 2:
            for (u32 i = 0; i < self->size; ++i)
                self->data[i] = 0.54f + -0.46f * cosf(2.0 * M_PI * i / (self->size - 1));
            break;
        case 3:
            for (u32 i = 0; i < self->size; ++i)
                self->data[i] = 0.42f + 0.3f * cosf(2.0 * M_PI * i / (self->size - 1));
            break;
        case 4:
            for (u32 i = 0; i < self->size; ++i)
                self->data[i] = 1.0f - fabsf(2.0f * (i - (self->size - 1) / 2.0f) / self->size);
            break;
        default:
            printf("Unsupported window type: %d", type);
            putchar('\n');
            break;
    }
    return 1;
}

// 0x7100788dd0
u32 Unk_788dd0(Unk_788dd0_Self* self, Unk_78a5a0_Memory* memory, u32 size) {
    if (!memory)
        return 2;
    size_t length = 0;
    self->forward = kiss_fftr_alloc(size, 0, nullptr, &length);
    if (!self->forward) {
        self->forwardMemory = NewBytes(memory, length);
        if (!self->forwardMemory)
            return 0x34;
        self->forward = kiss_fftr_alloc(size, 0, self->forwardMemory, &length);
    }
    size_t inverseLength = 0;
    self->inverse = kiss_fftr_alloc(size, 1, nullptr, &inverseLength);
    if (!self->inverseMemory) {
        self->inverseMemory = NewBytes(memory, inverseLength);
        if (!self->inverseMemory)
            return 0x34;
        self->inverse = kiss_fftr_alloc(size, 1, self->inverseMemory, &inverseLength);
    }
    self->field_28 = NewArray<float>(memory, size);
    if (!self->field_28)
        return 0x34;
    self->field_30 = NewArray<float>(memory, size * 2);
    if (!self->field_30)
        return 0x34;
    self->field_38 = NewArray<float>(memory, size);
    if (!self->field_38)
        return 0x34;
    self->field_40 = NewArray<float>(memory, size);
    if (!self->field_40)
        return 0x34;
    self->field_48 = NewArray<float>(memory, size);
    if (!self->field_48)
        return 0x34;
    self->field_50 = NewArray<float>(memory, size);
    if (!self->field_50)
        return 0x34;
    self->size = size;
    return 1;
}

// 0x7100789090
u32 Unk_789090(Unk_788dd0_Self* self, Unk_78a5a0_Memory* memory) {
    if (!memory)
        return 2;
    if (self->forwardMemory) {
        memory->Free(self->forwardMemory);
        self->forwardMemory = nullptr;
    }
    if (self->inverseMemory) {
        memory->Free(self->inverseMemory);
        self->inverseMemory = nullptr;
    }
    self->forward = nullptr;
    self->inverse = nullptr;
    memory->Free(self->field_28);
    memory->Free(self->field_30);
    memory->Free(self->field_38);
    memory->Free(self->field_40);
    memory->Free(self->field_48);
    memory->Free(self->field_50);
    self->size = 0;
    return 1;
}

// 0x71007894c0
u32 Unk_7894c0_Read(Unk_7894c0* self, bool* finished, float* out, u32 count, u32 channel) {
    *finished = false;
    if (!self->field_56) {
        const float* samples = self->channels[channel] + self->pos;
        for (u32 i = 0; i < count; ++i)
            out[i] += samples[i] * self->gain;
        self->pos += count;
    }
    self->field_55 = false;
    if (self->readers) {
        for (auto it = self->readers->begin(); it != self->readers->end(); ++it)
            self->field_55 |= (*it)->Read(self->channels[channel], out, count);
    }
    if (self->pos >= self->length || self->field_56) {
        self->field_54 = false;
        self->pos = 0;
        self->field_56 = true;
        if (!self->field_55) {
            *finished = true;
            self->field_56 = false;
            if (self->readers) {
                for (auto it = self->readers->begin(); it != self->readers->end(); ++it)
                    (*it)->Reset();
            }
        }
    }
    return 1;
}

// 0x710078a5a0
u32 Unk_78a5a0(Unk_78a5a0_Self* self, Unk_78a5a0_Memory* memory) {
    if (self->grains) {
        Unk_7894c0* first = self->grains->size() != 0 ? (*self->grains)[0] : nullptr;
        for (auto it = self->grains->begin(); it != self->grains->end(); ++it) {
            Unk_7894c0* grain = *it;
            u32 n = grain->channelCount < 6 ? grain->channelCount : 6;
            for (u32 i = 0; i < n; ++i) {
                if (grain->channels[i])
                    memory->Free(grain->channels[i]);
            }
            memset(grain->channels, 0, sizeof(grain->channels));
            if (grain->readers) {
                Unk_7894c0_Reader* r = grain->readers->size() != 0 ? (*grain->readers)[0] : nullptr;
                for (auto j = grain->readers->begin(); j != grain->readers->end(); ++j) {
                    (*j)->Clear();
                }
                if (r)
                    memory->Free(r);
            }
        }
        if (first)
            memory->Free(first);
    }
    Delete(memory, self->active);
    Delete(memory, self->grains);
    self->memory = nullptr;
    return 1;
}

// 0x710078aa80
void Unk_78aa80(Unk_78a5a0_Self* self, float* out, u32 count, u32 channel) {
    if (!self->memory)
        return;
    void* p = self->memory->Alloc(sizeof(Grains));
    if (!p)
        return;
    Grains* finished = new (p) Grains;
    bool done = false;
    for (Unk_7894c0* grain : *self->active) {
        Unk_7894c0_Read(grain, &done, out, count, channel);
        if (done)
            finished->push_back(grain);
    }
    for (auto it = finished->begin(); it != finished->end(); ++it)
        self->active->erase(*it);
    Delete(self->memory, finished);
}

// 0x710078acf0
u32 Unk_78acf0(Unk_78acf0_Channel* self, Unk_78a5a0_Memory* memory, u32 size, u32 type) {
    if (!memory)
        return 2;
    self->field_68 = NewArray<float>(memory, size);
    if (!self->field_68)
        return 0x34;
    self->field_70 = NewArray<float>(memory, size);
    if (!self->field_70)
        return 0x34;
    u32 result = Unk_788b50_Init(&self->field_8, memory, size, type);
    if (result == 1) {
        result = self->field_18.Init(memory, 0x2000, false);
        if (result == 1) {
            result = self->field_40.Init(memory, 0x2000, true);
            if (result == 1)
                result = self->field_80.Init(memory, 0x5dc0, false);
        }
    }
    self->field_18.Skip(size);
    self->field_0 = size;
    self->field_80.Skip(0x1770);
    self->field_78 = false;
    return result;
}

inline float Unk_27ce7c8_Random(float a) {
    static std::minstd_rand engine;
    return std::uniform_real_distribution<double>(a, -a)(engine);
}
template <class T>
inline float Unk_27ce7d8_Vary(T value, float spread) {
    static std::minstd_rand engine;
    std::uniform_real_distribution<double> d(spread, -spread);
    return value + value * static_cast<float>(d(engine));
}

// 0x71007891a0
u32 Unk_7891a0_Init(Unk_7894c0* self,
                    Unk_78a5a0_Memory* memory,
                    u32 length,
                    float pitch,
                    float attack,
                    float release,
                    float a4,
                    u32 a3,
                    float gain,
                    u32 channelCount,
                    u32 readerCount) {
    if (fabsf(pitch) < 0.25f)
        pitch = pitch < 0.0f ? -0.25f : 0.25f;
    pitch = pitch > -2.0f ? pitch : -2.0f;
    self->field_14 = a3;
    self->channelCount = channelCount;
    self->length = length;
    self->attack = attack;
    self->release = release;
    self->gain = gain;
    self->field_10 = a4;
    self->pitch = pitch < 2.0f ? pitch : 2.0f;
    u32 n = channelCount < 6 ? channelCount : 6;
    for (u32 i = 0; i < n; ++i) {
        float* channel = NewArray<float>(memory, self->length * 2);
        if (!channel)
            return 0x34;
        self->channels[i] = channel;
    }
    self->pos = 0;
    if (readerCount != 0) {
        using Readers = std::vector<Unk_7894c0_Reader*, Unk_27af078_Allocator<Unk_7894c0_Reader*>>;
        if (!New(memory, self->readers)) {
            printf("Failed during Grain Readers allocation, insufficient memory.");
            putchar('\n');
            return 0x34;
        }
        for (u32 i = 0; i < readerCount; ++i) {
            Unk_7894c0_Reader* reader;
            if (!New(memory, reader)) {
                printf("Failed during GrainReader allocation, insufficient memory.");
                putchar('\n');
                return 0x34;
            }
            float range = self->length / 4;
            float delay = Unk_27ce7c8_Random(range);
            reader->Init(self, static_cast<u32>(fabsf(delay + 1.0f)), gain);
            self->readers->push_back(reader);
        }
    }
    return 1;
}

// 0x71007897f0
void Unk_7897f0_Fill(Unk_7894c0* self, Unk_23a7cf0* ring, u32 count, float* scratch, u32 channel) {
    if (self->field_54 && self->pos < self->length)
        return;
    float pitch = self->pitch;
    float* out = self->channels[channel];
    float n = 1.0f / fabsf(pitch) * self->length;
    float squared = self->length * self->length;
    if ((squared + n * 0.5f) / n > count)
        n = 2.0f * squared / (count * 2 - 1);
    if (n <= count) {
        u32 last = count - n;
        static std::minstd_rand engine;
        std::uniform_int_distribution<int> start(0, last);
        u32 offset = start(engine);
        ring->Peek(scratch, static_cast<u32>(n), offset);
        if (self->length != 0) {
            float in = 1.0f / static_cast<s32>(n * self->attack * 0.01f);
            float de = 1.0f / static_cast<s32>(n * self->release * 0.01f);
            float half = n * 0.5f;
            float inverse = 1.0f / n;
            float down = 1.0f;
            float up = 0.0f;
            for (u32 i = 0; i < self->length; ++i) {
                float at = (self->length * i + half) * inverse;
                u32 low = floorf(at);
                u32 high = ceilf(at);
                float t = at - floorf(at);
                float value = scratch[low] * t + scratch[high] * (1.0f - t);
                float sample = self->field_10 * value * down * up;
                if (pitch >= 0.0f)
                    out[i] = sample;
                else
                    out[self->length - 1 - i] = sample;
                up = up >= 1.0f ? up : up + in;
                down = down <= 0.0f ? down : down - de;
            }
        }
    }
    self->field_54 = true;
}

// 0x710078a780
void Unk_78a780_Fill(Unk_78a5a0_Self* self,
                     Unk_23a7cf0* ring,
                     u32 count,
                     float* scratch,
                     u32 elapsed,
                     u32 channel) {
    if (self->field_c <= 0) {
        self->field_c = Unk_27ce7d8_Vary(self->field_10 / self->field_8, self->field_4);
        for (auto it = self->grains->begin(); it != self->grains->end(); ++it) {
            Unk_7894c0* grain = *it;
            Unk_7897f0_Fill(grain, ring, count, scratch, channel);
            if (grain->field_54 && grain->pos < grain->length &&
                self->active->find(grain) == self->active->end())
                self->active->insert(grain);
        }
    } else {
        self->field_c -= elapsed;
    }
}

// 0x7100789b40
u32 Unk_789b40_Init(Unk_78a5a0_Self* self,
                    Unk_78a5a0_Memory* memory,
                    const Unk_23a7d80* a2,
                    u32 a3,
                    u32 a4) {
    self->memory = memory;
    self->field_10 = a3;
    self->field_0 = a4;
    self->field_4 = 0.2f;
    if (!New(memory, self->grains)) {
        printf("Failed during Grain Pool allocation, insufficient memory.");
        putchar('\n');
        return 0x34;
    }
    self->field_8 = a2->field_14;
    u32 total = Unk_27ce7d8_Vary(self->field_8, self->field_4);
    if (total == 0)
        total = 1;
    self->field_14 = 1.0f / total * (self->field_10 / a2->field_10);
    u32 extra = total < 10 ? 0 : total - 10;
    u32 count = total - extra;
    u32 share = extra != 0 ? extra / count : 0;
    u32 rest = extra % count;
    Unk_7894c0* pool = NewArray<Unk_7894c0>(memory, count);
    if (!pool) {
        printf("Failed during grain allocation, insufficient memory.");
        putchar('\n');
        return 0x34;
    }
    u32 result = 1;
    for (u64 i = 0; i < count; ++i) {
        AkPlacementNew(&pool[i]) Unk_7894c0;
        self->grains->push_back(&pool[i]);
        if (result != 1)
            return 0x34;
        u32 length = Unk_27ce7d8_Vary(a2->field_10, self->field_4);
        float pitch = Unk_27ce7d8_Vary(a2->field_28, self->field_4);
        u32 attack = Unk_27ce7d8_Vary(a2->field_1c, self->field_4);
        u32 release = Unk_27ce7d8_Vary(a2->field_20, self->field_4);
        float level = Unk_27ce7d8_Vary(a2->field_18, self->field_4);
        u32 offset = Unk_27ce7d8_Vary(a2->field_24, self->field_4);
        u32 readers = i == 0 ? share + rest : share;
        result = Unk_7891a0_Init((*self->grains)[i], memory, length, pitch, attack, release, level,
                                 offset, self->field_14, self->field_0, readers);
    }
    if (!New(memory, self->active)) {
        printf("Failed during activegrains set allocation, insufficient memory.");
        putchar('\n');
        return 0x34;
    }
    self->active->clear();
    return result;
}

// 0x710078af40
u32 Unk_78af40(Unk_78acf0_Channel* self, Unk_78a5a0_Memory* memory) {
    if (!memory)
        return 2;
    memory->Free(self->field_68);
    memory->Free(self->field_70);
    self->field_8.Term(memory);
    self->field_18.Term(memory);
    self->field_40.Term(memory);
    self->field_80.Term(memory);
    self->field_78 = false;
    return 1;
}

// 0x710078b020, 0x710078b030
Unk_23a7d10::~Unk_23a7d10() {}

inline u32 NextPowerOf2(u32 n) {
    if ((n & (n - 1)) == 0)
        return n;
    --n;
    n |= n >> 1;
    n |= n >> 2;
    n |= n >> 4;
    n |= n >> 8;
    n |= n >> 16;
    return n + 1;
}

// 0x710078b040
u32 Unk_23a7d10::vf7(Unk_27af078_Heap* heap,
                     Unk_78b040_Context* context,
                     Unk_23a7d80* params,
                     Unk_78b040_Format* format) {
    this->params = params;
    this->heap = heap;
    if (!params)
        return 2;
    if (!heap || !context || params->field_2f)
        return 2;
    Unk_27af078 = context->vf2()->vf11();
    sampleRate = format->sampleRate;
    this->params->field_40 = false;
    this->params->field_30 = false;
    memory.field_8 = heap;
    frameSize = NextPowerOf2(this->params->field_34);
    overlap = NextPowerOf2(this->params->field_38);
    window = this->params->field_3c;
    printf("Init with frameSize: %u, mOverlap: %u, mWindow: %d", frameSize, overlap, window);
    putchar('\n');
    u32 result = Unk_788dd0(&field_20, &memory, frameSize);
    if (result != 1)
        return result;
    if (!New(&memory, channels)) {
        printf("Failed during Channel vector allocation, insufficient memory.");
        putchar('\n');
        return 0x34;
    }
    u32 channelCount = format->channelCount;
    Unk_78acf0_Channel* array = NewArray<Unk_78acf0_Channel>(&memory, channelCount);
    if (!array) {
        printf("Failed during channel allocation, insufficient memory.");
        putchar('\n');
        return 0x34;
    }
    for (u64 i = 0; i < channelCount; ++i) {
        AkPlacementNew(&array[i]) Unk_78acf0_Channel;
        channels->push_back(&array[i]);
        if (result != 1)
            return 0x34;
        result = Unk_78acf0((*channels)[i], &memory, frameSize, window);
    }
    pitchRatio = powf(2.0f, this->params->field_8 / 1200.0f);
    printf("mPitchRatio is: %f", pitchRatio);
    putchar('\n');
    timeRatio = this->params->field_c + 0.001f;
    printf("mTimeRatio is: %f", timeRatio);
    putchar('\n');
    memset(positions, 0, sizeof(positions) + sizeof(lastSamples));
    Unk_23a7d70 = this->params->field_2c;
    Unk_23a7d74 = this->params->field_2d;
    Unk_23a7d78 = this->params->field_2e;
    if (result != 1)
        return 0x34;
    result = Unk_789b40_Init(&pool, &memory, this->params, sampleRate, channelCount);
    printf("CGFGranularFX::Init result: %d", result);
    putchar('\n');
    return result;
}

// 0x710078b440
u32 Unk_23a7d10::vf2(Unk_27af078_Heap* heap) {
    if (params->field_2f)
        return 2;
    Unk_78a5a0(&pool, &memory);
    u32 result = Unk_789090(&field_20, &memory);
    if (result != 1)
        return result;
    Unk_78acf0_Channel* first = channels->size() != 0 ? (*channels)[0] : nullptr;
    for (auto it = channels->begin(); it != channels->end(); ++it) {
        result = Unk_78af40(*it, &memory);
        if (result != 1)
            return result;
    }
    channels->clear();
    if (first)
        memory.Free(first);
    Delete(&memory, channels);
    memory.field_8 = nullptr;
    this->~Unk_23a7d10();
    heap->vf3(this);
    return 1;
}

// 0x710078b5d0
u32 Unk_23a7d10::vf3() {
    return 1;
}

// 0x710078b5e0
u32 Unk_23a7d10::vf4(Unk_78b5e0_Info* info) {
    info->type = 3;
    info->version = 0x7e102;
    info->field_8 = false;
    info->field_9 = true;
    return 1;
}

inline float FastSqrt(float x) {
    s32 bits;
    memcpy(&bits, &x, sizeof(bits));
    bits = 0x5f3759df - (bits >> 1);
    float y;
    memcpy(&y, &bits, sizeof(y));
    return x * (y * (1.5f - 0.5f * x * y * y));
}
inline float FastAtan2(float y, float x) {
    float absY = fabsf(y) + 1e-10f;
    float r;
    float angle;
    if (x < 0.0f) {
        r = (x + absY) / (absY - x);
        angle = 3.0f * static_cast<float>(M_PI) / 4.0f;
    } else {
        r = (x - absY) / (x + absY);
        angle = static_cast<float>(M_PI) / 4.0f;
    }
    angle += (0.1963f * r * r - 0.9817f) * r;
    return y < 0.0f ? -angle : angle;
}
inline float Mod(float x, float m) {
    return x - m * floorf(x / m);
}
inline float WrapPhase(float x) {
    const float pi = static_cast<float>(M_PI);
    return Mod(Mod(x + pi, 2.0f * pi) + 2.0f * pi, 2.0f * pi) - pi;
}
inline float FastSin(float x) {
    float y =
        x * (4.0f / static_cast<float>(M_PI) - 4.0f / static_cast<float>(M_PI * M_PI) * fabsf(x));
    return 0.225f * (y * fabsf(y) - y) + y;
}

// 0x710078b600
// NON_MATCHING: the resampling loop's counter is widened, the addresses of the
// output ring's count and size are computed on their own, the bypass's end isn't
// shared with the main path's, and with that the registers and spills differ.
void Unk_23a7d10::vf8(Unk_78b600_Buffer* in, u32 offset, Unk_78b600_Buffer* out) {
    if (params->field_2f) {
        u16 maxFrames = out->maxFrames;
        u32 n = out->maxFrames - out->validFrames;
        if (n >= in->validFrames)
            n = in->validFrames;
        for (u32 channel = 0; channel < in->channelCount; ++channel) {
            const float* from = in->GetChannel(channel) + offset;
            float* to = out->GetChannel(channel) + out->validFrames;
            for (u32 i = 0; i < n; ++i)
                to[i] = from[i];
        }
        in->validFrames -= n;
        out->validFrames += n;
        if (in->state == 0x11 && in->validFrames == 0)
            out->state = 0x11;
        else if (out->validFrames == maxFrames)
            out->state = 0x2d;
        else
            out->state = 0x2b;
        return;
    }
    if (params->field_40)
        params->field_40 = false;
    if (params->field_30) {
        pitchRatio = powf(2.0f, params->field_8 / 1200.0f);
        printf("mPitchRatio is: %f", pitchRatio);
        putchar('\n');
        timeRatio = params->field_c + 0.001f;
        printf("mTimeRatio is: %f", timeRatio);
        putchar('\n');
        Unk_23a7d70 = params->field_2c;
        Unk_23a7d74 = params->field_2d;
        Unk_23a7d78 = params->field_2e;
        params->field_30 = false;
    }
    if (!channels || channels->size() < in->channelCount)
        return;
    u32 channelCount = in->channelCount;
    u16 maxFrames = out->maxFrames;
    u32 consumed = 0;
    u32 produced = 0;
    bool more = false;
    for (u64 channel = 0; channel < channelCount; ++channel) {
        float* samples = in->GetChannel(channel) + offset;
        Unk_78acf0_Channel* c = (*channels)[channel];
        float* output = out->GetChannel(channel) + out->validFrames;
        u32 needed = out->maxFrames - out->validFrames;
        u32 limit = needed * 4;
        u32 inputCount = in->validFrames;
        float* frame = field_20.field_28;
        float* spectrum = field_20.field_30;
        float* frequencies = field_20.field_38;
        float* magnitudes = field_20.field_40;
        float* newMagnitudes = field_20.field_48;
        float* newFrequencies = field_20.field_50;
        float* lastPhases = c->field_68;
        float* phases = c->field_70;
        u32 rate = sampleRate;
        u32 size = frameSize;
        u32 overlap = this->overlap;
        float pitch = pitchRatio;
        float time = timeRatio;
        u32 hop = size / overlap;
        u32 space = c->field_18.size - c->field_18.count;
        consumed = 0;
        if (Unk_23a7d74) {
            u32 n = ceilf(time * inputCount);
            if (space >= n) {
                float* resampled = field_78 + 0x2000;
                memset(field_78 + inputCount, 0,
                       inputCount * sizeof(float) >= sizeof(field_78)
                           ? 0
                           : sizeof(field_78) - inputCount * sizeof(float));
                memcpy(field_78, samples, inputCount * sizeof(float));
                float step = 1.0f / time;
                float position = positions[channel];
                consumed = inputCount;
                u32 i = 0;
                for (;;) {
                    const float* a;
                    const float* b;
                    if (position < 0.0f) {
                        a = &lastSamples[channel];
                        b = field_78;
                    } else {
                        u32 index = static_cast<s32>(position);
                        u32 last = inputCount - 1;
                        if (index >= last) {
                            float end = inputCount;
                            if (index <= last) {
                                lastSamples[channel] = field_78[index];
                                end = static_cast<s32>(index + 1);
                            }
                            position -= end;
                            break;
                        }
                        a = &field_78[index];
                        b = &field_78[index + 1];
                    }
                    float value = *a;
                    if (i == n) {
                        lastSamples[channel] = value;
                        if (position > 0.0f) {
                            consumed = static_cast<s32>(position) + 1;
                            position -= static_cast<s32>(consumed);
                        } else {
                            consumed = 0;
                        }
                        break;
                    }
                    float t = 1.0f + position;
                    if (position >= 0.0f)
                        t = position - static_cast<s32>(position);
                    resampled[i] = value + t * (*b - value);
                    position += step;
                    ++i;
                }
                positions[channel] = position;
                c->field_18.Skip(c->field_18.Write(resampled, i));
            }
        } else if (space >= inputCount) {
            consumed = c->field_18.Write(samples, inputCount);
            c->field_18.Skip(consumed);
        }
        u32 latency = (this->overlap - 1) * hop + frameSize;
        if (in->state == 0x11 && c->field_18.count < latency && !c->field_78) {
            c->field_18.Skip(c->field_18.Write(Unk_27af0c8, latency - c->field_18.count));
            c->field_78 = true;
        }
        static float perPhase = this->overlap * (1.0f / (2.0f * static_cast<float>(M_PI)));
        u32 room = c->field_40.size - c->field_40.count;
        if (c->field_18.count >= latency && room >= latency) {
            float perBin = static_cast<float>(rate) / static_cast<float>(size);
            float ratio = time * pitch;
            float expected = 2.0 * M_PI * static_cast<float>(hop) / static_cast<float>(size);
            u32 half = size / 2;
            for (u32 k = 0; k < this->overlap; ++k) {
                if (c->field_18.count < frameSize)
                    continue;
                if (c->field_18.Peek(frame, frameSize) != frameSize)
                    continue;
                c->field_18.Drop(hop);
                if (c->field_8.Apply(frame, frameSize) != 1)
                    continue;
                if (!field_20.forward)
                    continue;
                if (field_20.Forward(frame, spectrum, frameSize) != 1)
                    continue;
                if (Unk_23a7d70) {
                    for (u32 i = 0; i <= half; ++i) {
                        float re = spectrum[i * 2];
                        float im = spectrum[i * 2 + 1];
                        float magnitude = 2.0f * FastSqrt(re * re + im * im);
                        float phase = FastAtan2(im, re);
                        float delta = phase - lastPhases[i];
                        lastPhases[i] = phase;
                        delta -= i * expected;
                        s32 turns = delta * (1.0f / static_cast<float>(M_PI));
                        if (turns >= 0)
                            turns += turns & 1;
                        else
                            turns -= turns & 1;
                        delta -= static_cast<float>(M_PI) * turns;
                        delta = perPhase * delta;
                        magnitudes[i] = magnitude;
                        frequencies[i] = i * perBin + delta * perBin;
                    }
                    memset(newMagnitudes, 0, size);
                    memset(newFrequencies, 0, size);
                    for (u32 i = 0; i < half; ++i) {
                        u32 index = i * ratio;
                        if (index <= half) {
                            newMagnitudes[index] += magnitudes[i];
                            newFrequencies[index] = frequencies[i] * ratio;
                        }
                    }
                    for (u32 i = 0; i <= half; ++i) {
                        float magnitude = newMagnitudes[i];
                        float delta = newFrequencies[i] - i * perBin;
                        delta /= perBin;
                        static float inverseOverlap = 1.0f / this->overlap;
                        static float phasePer = 2.0f * static_cast<float>(M_PI) * inverseOverlap;
                        delta = phasePer * delta;
                        delta += i * expected;
                        float phase = WrapPhase(phases[i] + delta);
                        phases[i] = phase;
                        spectrum[i * 2] = magnitude * FastSin((phase > 0.0f ? -phase : phase) +
                                                              static_cast<float>(M_PI) / 2.0f);
                        spectrum[i * 2 + 1] = magnitude * FastSin(phase);
                    }
                }
                field_20.Inverse(spectrum, frame, frameSize);
                if (c->field_8.Apply(frame, frameSize) != 1)
                    continue;
                if (c->field_40.Write(frame, frameSize) != frameSize)
                    continue;
                c->field_40.Skip(hop);
            }
        }
        u32 ready = c->field_40.count;
        if (Unk_23a7d78 && ready >= needed && c->field_80.size - c->field_80.count >= needed) {
            c->field_40.Peek(Unk_27b70c8, needed);
            c->field_80.Write(Unk_27b70c8, needed);
            c->field_80.Skip(needed);
            if (c->field_80.count >= needed && c->field_80.size - c->field_80.count <= limit)
                c->field_80.Drop(needed);
        }
        produced = 0;
        if (ready >= needed && c->field_40.Peek(output, needed) == needed) {
            c->field_40.Drop(needed);
            produced = needed;
        }
        more = c->field_40.count != 0;
        if (Unk_23a7d78) {
            if (c->field_80.count != 0)
                Unk_78a780_Fill(&pool, &c->field_80, c->field_80.count, Unk_27b70c8, needed,
                                channel);
            Unk_78aa80(&pool, output, needed, channel);
        }
    }
    in->validFrames -= consumed;
    out->validFrames += produced;
    if (in->state == 0x11 && !(in->validFrames != 0 || more))
        out->state = 0x11;
    else if (out->validFrames == maxFrames)
        out->state = 0x2d;
    else
        out->state = 0x2b;
}

// 0x710078d3b0
u32 Unk_23a7d10::vf9(u32* frames) {
    return *frames == 0 ? 0x11 : 0x2d;
}
