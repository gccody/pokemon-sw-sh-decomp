// Scope: common
#include <nn/nex/Message.h>
#include <nn/nex/String.h>

bool Unk_15bc5d0(const char* a, const char* b);
void Unk_15bb6c0(nn::nex::String* self, const char* text);
void Unk_162cec0_write(nn::nex::ByteStream* s, const nn::nex::String& v);
void* Unk_15de370(void* message);
class Unk_15b2b10_Data {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual nn::nex::String vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(nn::nex::Message* message);
};

// 0x71015b2b10
void Unk_15b2b10(void*, nn::nex::ByteStream* s, Unk_15b2b10_Data* data) {
    u32 size;
    nn::nex::String name = data->vf3();
    if (Unk_15bc5d0(name.m_ptr, "PersistentGathering")) {
        Unk_15bb6c0(&name, "Community");
    }
    Unk_162cec0_write(s, name);
    nn::nex::Message message;
    data->vf6(&message);
    nn::nex::Buffer* buffer = static_cast<nn::nex::Buffer*>(Unk_15de370(&message));
    size = static_cast<u32>(buffer->m_size);
    s->Write(size);
    s->Write(buffer->GetData(), buffer->m_size);
}
