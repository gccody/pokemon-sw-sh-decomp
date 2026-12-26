// Scope: common
#include <types.h>
#include <nn/nex/ByteStream.h>
void* Unk_15bbf80(u64 size, u32);
bool Unk_15c3ee0(nn::nex::Buffer* buffer, void* data, u64 size, u64 pos);
// A buffer that is only made if the memory for its object and its bytes is there.
class Unk_24527b8 : public nn::nex::Buffer {
public:
    explicit Unk_24527b8(size_t capacity) : Buffer(capacity, 4) {}
    ~Unk_24527b8() override {}
    static void* operator new(size_t size) noexcept { return Unk_15bbf80(size, 0); }
    static void operator delete(void* p) { Unk_15b6e10(p); }
};
u32* Unk_6a5230(void*);
extern u8 Unk_27f3838;
extern void* Unk_27f3830;
extern u8 Unk_27f3b38;
// The calling context's instance of a pseudo-global variable
template <class T>
inline T* Unk_PseudoGlobal(void* variable) {
    if (Unk_27f3838 != 0) {
        u32 index = *Unk_6a5230(reinterpret_cast<void*>(Unk_27f3830));
        if (index != 0) {
            return *reinterpret_cast<T**>(static_cast<u8*>(variable) + 0x10) + index;
        }
    }
    return reinterpret_cast<T*>(static_cast<u8*>(variable) + 0x18);
}

template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_15e7810_Settings {
    u8 _0[0x108];
    bool field_108;
    u8 _109[0x3f];
};
PKMN_SIZE_ASSERT(Unk_15e7810_Settings, 0x148);
struct Unk_15c42a0;
struct Unk_15c42b0;
u8* Unk_15c42a0_get(const Unk_15c42a0*);
u64 Unk_15c42b0_get(const Unk_15c42b0*);
extern "C" void* memcpy(void*, const void*, unsigned long);
namespace nn { namespace nex {
class Key : public RefCountedObject {
public:
    ~Key() override;
    u8* Unk_GetData() const { return Unk_15c42a0_get(reinterpret_cast<const Unk_15c42a0*>(this)); }
    size_t Unk_GetSize() const { return Unk_15c42b0_get(reinterpret_cast<const Unk_15c42b0*>(this)); }
    u64 _10[3];
};
PKMN_SIZE_ASSERT(Key, 0x28);
class EncryptionAlgorithm {
public:
    virtual ~EncryptionAlgorithm();
    virtual u32 vf2(const Buffer& in, Buffer* out);
    virtual u32 vf3(Buffer* buffer);
    virtual u32 vf4(const Buffer& in, Buffer* out);
    virtual u32 vf5(Buffer* buffer);
    bool Unk_15c6bc0(const Key& key);
};
} }
// A key of `size` bytes.
struct Unk_244fb08 : nn::nex::Key {
    explicit Unk_244fb08(size_t size);
};
struct Unk_15e7810_Arg1 {
    void Unk_SetData(nn::nex::Buffer* data) {
        if (field_138 != nullptr) {
            field_138->Release();
        }
        field_138 = data;
    }

    u8 _0[0x44];
    u8 field_44;
    u8 _45[0x1b];
    u16 field_60;
    u8 _62[0xe];
    u16 field_70;
    u8 _72[0x2f];
    u8 field_a1;
    u8 _a2[2];
    u8 field_a4;
    u8 _a5[0x27];
    bool field_cc;
    u8 _cd[0x6b];
    nn::nex::Buffer* field_138;
};
PKMN_OFFSET_ASSERT(Unk_15e7810_Arg1, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_15e7810_Arg1, field_138, 0x138);
struct Unk_15e7810_Self {
    u64 _0;
    nn::nex::EncryptionAlgorithm** field_8;
    u8 _10[0x10];
    nn::nex::EncryptionAlgorithm** field_20;
    u8 _28[0x10];
    nn::nex::EncryptionAlgorithm* field_38;
    u8 _40[0x28];
    nn::nex::Key field_68;
    nn::nex::Key field_90;
};
PKMN_OFFSET_ASSERT(Unk_15e7810_Self, field_90, 0x90);

// 0x71015e7810
bool Unk_15e7810(Unk_15e7810_Self* a0, Unk_15e7810_Arg1* a1, u32 a2, bool a3) {
    if (Unk_PseudoGlobal<Unk_15e7810_Settings>(reinterpret_cast<Unk_Stride<0x2a8>*>(&Unk_27f3b38) + a2)->field_108 && !a1->field_cc) {
        nn::nex::Buffer* data = a1->field_138;
        u32 type = a1->field_60 & 0xf;
        if (data != nullptr && (type == 5 || type == 2)) {
            if (a3) {
                if (!(data->field_30 & 4)) {
                    data = new nn::nex::Buffer(*a1->field_138);
                } else {
                    data = new Unk_24527b8(a1->field_138->m_capacity - a1->field_138->m_offset);
                    if (data == nullptr) {
                        return false;
                    }
                    if (data->m_data == nullptr) {
                        delete static_cast<Unk_24527b8*>(data);
                        return false;
                    }
                    Unk_15c3ee0(reinterpret_cast<nn::nex::Buffer*>(data), a1->field_138->GetData(), a1->field_138->m_capacity - a1->field_138->m_offset, static_cast<u64>(-1));
                }
            }
            if (!(a1->field_60 & 0x20)) {
                Unk_244fb08 key(0x20);
                u32 kind = a1->field_60 & 0x600;
                u8* bytes = key.Unk_GetData();
                if (kind != 0) {
                    memcpy(bytes, a0->field_90.Unk_GetData(), 0x20);
                } else {
                    memcpy(bytes, a0->field_68.Unk_GetData(), 0x20);
                }
                u16 sequence = a1->field_70;
                key.Unk_GetData()[0] += static_cast<u8>(sequence);
                key.Unk_GetData()[1] += static_cast<u8>(sequence >> 8);
                u8 session = a1->field_a1;
                key.Unk_GetData()[key.Unk_GetSize() - 1] += session;
                a0->field_38->Unk_15c6bc0(key);
                a0->field_38->vf3(data);
            } else {
                u8 channel = a1->field_a4;
                a0->field_8[channel]->vf3(data);
            }
            if (a3) {
                a1->Unk_SetData(data);
            }
        }
    }
    return true;
}

// 0x71015e7b50
void Unk_15e7b50(Unk_15e7810_Self* a0, Unk_15e7810_Arg1* a1) {
    u32 settings = a1->field_44;
    if (!Unk_PseudoGlobal<Unk_15e7810_Settings>(reinterpret_cast<Unk_Stride<0x2a8>*>(&Unk_27f3b38) + settings)->field_108 || a1->field_cc) {
        return;
    }
    nn::nex::Buffer* data = a1->field_138;
    u32 type = a1->field_60 & 0xf;
    if (data != nullptr && (type == 5 || type == 2)) {
        if (!(a1->field_60 & 0x20)) {
            Unk_244fb08 key(0x20);
            u32 kind = a1->field_60 & 0x600;
            u8* bytes = key.Unk_GetData();
            if (kind != 0) {
                memcpy(bytes, a0->field_90.Unk_GetData(), 0x20);
            } else {
                memcpy(bytes, a0->field_68.Unk_GetData(), 0x20);
            }
            u16 sequence = a1->field_70;
            key.Unk_GetData()[0] += static_cast<u8>(sequence);
            key.Unk_GetData()[1] += static_cast<u8>(sequence >> 8);
            u8 session = a1->field_a1;
            key.Unk_GetData()[key.Unk_GetSize() - 1] += session;
            a0->field_38->Unk_15c6bc0(key);
            a0->field_38->vf5(a1->field_138);
        } else {
            u8 channel = a1->field_a4;
            a0->field_20[channel]->vf5(data);
        }
    }
}
