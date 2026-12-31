// Scope: common
// Wwise: works out a playing context's parameters (Unk_30d2e0.h). Placeholder
// names.
#include "Unk_38e5f0.h"

extern "C" void* memcpy(void* dest, const void* src, size_t size);

struct Unk_38d4a0_Request {
    void* field_0;
    u32 field_8;
    u64 field_10;
    u32 field_18;
    u32 field_1c;
    u32 field_20;
    u32 field_24;
    void* field_28;
};

// The gain one thing gives a context.
struct Unk_38d590_Gain {
    u64 field_0;
    u8 field_8_0 : 1;
    u8 field_8_1 : 1;  // kept when the parameters are worked out again
    u32 field_c;
    f32 field_10;
};
PKMN_SIZE_ASSERT(Unk_38d590_Gain, 0x18);

struct Unk_38d590_Gains : Unk_GrowArray<Unk_38d590_Gain> {
    void Copy(const Unk_38d590_Gains& other) {
        u32 length = other.field_8;
        if (length != 0 && Resize(length)) {
            for (u32 i = 0; i < length; i++)
                field_0[i] = other.field_0[i];
        }
    }

    // Removes the ones that are found again every time.
    void RemoveOld() {
        for (Iterator it = Begin(), end = End(); end != it; end = End()) {
            if ((*it).field_8_1) {
                ++it;
            } else {
                // The last one takes its place.
                if (Length() > 1)
                    *it = *(end.item - 1);
                field_8--;
            }
        }
    }

    f32 Product() const {
        f32 result = 1.0f;
        for (Iterator it = Begin(); it != End(); ++it)
            result *= (*it).field_10;
        return result;
    }
};

struct Unk_38d590_Values {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
};

// What changes a node's parameters with what the game sets.
struct Unk_38d590_Item {
    u64 field_0[4];
};
struct Unk_38d590_Items : Unk_GrowArray<Unk_38d590_Item> {
    Unk_38d590_Items() {
        field_0 = nullptr;
        field_8 = 0;
        field_c = 0;
    }
    ~Unk_38d590_Items() { Term(); }
};

// The parameters several sounds of a node share.
struct Unk_38d590_Shared {
    Unk_38e5f0_Params field_0;
    Unk_38d590_Gains field_88;
    Unk_38d590_Values field_98;
    u8 _ac[4];
    u64 field_b0[2];  // an Unk_38d590_Items
    Unk_2382098* field_c0;  // the node they come from
    f32 field_c8;
    Unk_237ff98* field_d0;  // its bus

    Unk_38d590_Items* Items() { return reinterpret_cast<Unk_38d590_Items*>(field_b0); }
};
PKMN_OFFSET_ASSERT(Unk_38d590_Shared, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_38d590_Shared, field_d0, 0xd0);

struct Unk_38d590_200 {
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
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
};

struct Unk_38d4a0_Self {
    u8 _0[0x18];
    u8 field_18[0x10];
    Unk_NodeKey field_28;
    u8 _58[0x10];
    struct Unk_379440_T* field_68;
    u8 _70[8];
    Unk_38e5f0_Params field_78;
    f32 field_100;
    f32 field_104;
    f32 field_108;
    f32 field_10c;
    f32 field_110;
    u8 _114[0x14];
    u8 field_128[0x10];
    f32 field_138;
    u8 _13c[0x1c];
    void* field_158;
    Unk_2382098* field_160;  // the node
    u8 _168[4];
    u16 field_16c_0 : 5;
    u16 field_16c_5 : 1;
    u16 field_16c_6 : 1;
    u16 field_16c_7 : 1;
    u16 field_16c_8 : 1;
    u16 field_16c_9 : 1;
    u16 field_16c_10 : 1;
    u16 field_16c_11 : 1;
    u16 field_16c_12 : 1;
    u16 : 3;
    u8 _16e[0x32];
    Unk_38d590_Gains field_1a0;
    Unk_38d590_Values field_1b0;
    u8 _1c4[0x14];
    u32 field_1d8;
    u8 _1dc[0x24];
    Unk_38d590_200* field_200;
    u8 _208[0x10];
    f32 field_218;
    f32 field_21c;
    u8 _220[0x4f];
    u8 field_26f_0 : 1;
    u8 field_26f_1 : 1;
    u8 field_26f_2 : 6;
    f32 field_270;
    u8 _274[8];
    f32 field_27c;
    f32 field_280;
    u8 _284[4];
    u32 field_288;
    u8 _28c[0x10];
    u32 field_29c;
    u64 field_2a0;
    void** field_2a8;
    u32 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_38d4a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_38d4a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_38d4a0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_38d4a0_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_38d4a0_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_38d4a0_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_38d4a0_Self, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_38d4a0_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_38d4a0_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_38d4a0_Self, field_2a0, 0x2a0);

struct Unk_38d4a0_Arg {
    u8 _0[8];
    u32 field_8;
};
struct Unk_384650_Vector2 {
    f32 field_0;
    f32 field_4;
};
extern void* Unk_24bbc18;
void Unk_3798c0(Unk_379440_T* a0);
void Unk_377830(void* a0, void* a1, void* a2, void* a3);
Unk_237ff98* Unk_3514e0(void* self);
void Unk_3888e0(void* node, void* key, void* a2, void* a3);
Unk_384650_Vector2 Unk_384650(void* node, u64 object);
void Unk_381700(void*, void*, f32);

inline u32 Unk_Bits(f32 value) {
    union { f32 value; u32 bits; } u = {value};
    return u.bits;
}
inline f32 Unk_Clamp(f32 v) {
    v = v > 0.0f ? v : 0.0f;
    return v < 100.0f ? v : 100.0f;
}

// 0x710038d4a0
void Unk_38d4a0(Unk_38d4a0_Self* self, Unk_38d4a0_Arg* arg) {
    if (self->field_68 != nullptr) {
        Unk_3798c0(self->field_68);
    }
    if (arg->field_8 != 0) {
        Unk_38d4a0_Request request;
        request.field_8 = self->field_29c;
        request.field_10 = self->field_2a0;
        request.field_18 = self->field_28.field_10;
        request.field_0 = self->field_28.field_0;
        request.field_20 = self->field_288;
        request.field_1c = self->field_1d8;
        request.field_28 = self;
        request.field_24 = self->field_26f_1;
        Unk_377830(Unk_24bbc18, arg, &request, reinterpret_cast<u8*>(self) + 0x68);
    }
    self->field_16c_7 = true;
}

// Two more values of a bus, unless it has none.
static inline void Unk_38d590_BusValues(Unk_237ff98* bus, f32* value1, f32* value2) {
    if (bus->Unk_3536a0())
        return;
    *value1 = bus->Unk_353330(Unk_38e5f0_Key(), 0x1a);
    *value2 = bus->Unk_353330(Unk_38e5f0_Key(), 0x19);
}

static inline void Unk_38d590_SetPriority(Unk_38d4a0_Self* self, f32 value) {
    f32 priority = Unk_Clamp(value);
    if (self->field_270 != priority) {
        if (self->field_2b0 != 0) {
            void** p = self->field_2a8;
            do {
                void** next = p + 1;
                Unk_381700(*p, self, priority);
                p = next;
            } while (p != &self->field_2a8[self->field_2b0]);
        }
        if ((~Unk_Bits(priority) & 0x7f800000) != 0)
            self->field_270 = priority;
    }
}

// 0x710038d590
void Unk_38d590(Unk_38d4a0_Self* self, Unk_38d590_Shared* shared) {
    Unk_237ff98* bus = Unk_3514e0(self->field_18);
    Unk_2382098* last = nullptr;
    bool withBus = true;
    f32 volume = 0.0f;
    f32 value2 = 0.0f;
    f32 value1 = 0.0f;
    if (shared != nullptr && bus == shared->field_d0 && !self->field_16c_11) {
        last = shared->field_c0;
        withBus = bus == nullptr;
        memcpy(&self->field_78, &shared->field_0, 0x86);
        self->field_1b0 = shared->field_98;
        self->field_1a0.Copy(shared->field_88);
        volume = shared->field_c8;
    } else {
        self->field_78.Reset();
        self->field_1a0.RemoveOld();
        if (bus != nullptr) {
            volume = Unk_38e5f0_Volume(bus);
            Unk_38d590_BusValues(bus, &value1, &value2);
        }
    }
    if (!self->field_16c_11) {
        Unk_3888e0(self->field_160, &self->field_28, self->field_128, self->field_158);
        if (self->field_200 != nullptr)
            self->field_200->vf29();
        self->field_138 = 101.0f;
        bool first = !self->field_16c_7;
        Unk_38d590_Items own;
        Unk_2382098* node = self->field_160;
        Unk_38d590_Items* given = shared != nullptr ? shared->Items() : nullptr;
        Unk_38d590_Items* items = first ? &own : given;
        if (last != node) {
            u32 which = self->field_16c_12 ? 0xffffffff : 0xffffffdf;
            self->field_78.field_28.field_58[1] = 0;
            self->field_78.field_28.field_58[2] = 0;
            self->field_78.field_28.field_58[3] = 0;
            self->field_78.field_1c_1 = 0;
            self->field_78.field_24_0 = 0;
            node->vf42(&self->field_78, which, &self->field_1a0, &self->field_28,
                       self->field_16c_6 ? nullptr : &self->field_1b0, items, withBus, last);
        }
        self->field_78.field_8 += self->field_1b0.field_8;
        self->field_104 = self->field_78.field_c + self->field_1b0.field_c;
        self->field_78.field_c = self->field_104 + self->field_108;
        self->field_10c = self->field_78.field_10 + self->field_1b0.field_10;
        self->field_78.field_10 = self->field_10c + self->field_110;
        self->field_100 = self->field_78.field_0;
        f32 gain = self->field_1a0.Product() * self->field_218;
        gain *= self->field_21c;
        self->field_78.field_28.field_0[1] += value1;
        self->field_78.field_28.field_0[0] += volume;
        self->field_78.field_28.field_0[2] += value2;
        self->field_78.field_0 += self->field_1b0.field_0;
        self->field_78.field_4 = gain > 0.0f ? gain : 0.0f;
        self->field_16c_9 = 0;
        Unk_384650_Vector2 priority = Unk_384650(self->field_160, reinterpret_cast<u64>(self->field_28.field_0));
        if (priority.field_0 != self->field_27c || priority.field_4 != self->field_280) {
            self->field_27c = priority.field_0;
            self->field_280 = priority.field_4;
            Unk_38d590_SetPriority(self, priority.field_0);
        }
        if (!self->field_16c_7)
            Unk_38d4a0(self, reinterpret_cast<Unk_38d4a0_Arg*>(items));
    }
    self->field_16c_5 = 1;
    self->field_16c_6 = 1;
}
