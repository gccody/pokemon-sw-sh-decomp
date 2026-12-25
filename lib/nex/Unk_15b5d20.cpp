// Scope: common
// A protocol of station URLs: its messages' dispatch.
#include <list>

#include <nn/nex/ByteStream.h>
#include <nn/nex/MemAllocator.h>
#include <nn/nex/Message.h>
#include <nn/nex/Unk_15bbc10.h>

namespace nn {
namespace nex {

class StationURL : public RootObject {
public:
    StationURL();
    StationURL(const StationURL& other);
    virtual ~StationURL();
    u8 _8[0x68];
};
PKMN_SIZE_ASSERT(StationURL, 0x70);

}  // namespace nex
}  // namespace nn

typedef std::list<nn::nex::StationURL, nn::nex::MemAllocator<nn::nex::StationURL>> Unk_StationURLs;
struct Unk_162d5a0;
struct Unk_1630bf0;
struct Unk_15b60f0_Handler;

struct Unk_15b5d20_Handler {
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
    virtual void vf24(const Unk_StationURLs& urls);
    virtual void vf25(const nn::nex::StationURL& url);
};

u16 Unk_1630ba0(nn::nex::ByteStream* stream);
void Unk_1630bf0(Unk_1630bf0* handler, Unk_15bbc10 result);
void Unk_15b6860(void* stream, void* urls);
bool Unk_162d5a0_read(nn::nex::ByteStream* stream, Unk_162d5a0& url);
void Unk_15b5f00(void* stream, void* answer, void* handler);
void Unk_15b5ff0(void* stream, void* answer, void* handler);
void Unk_15b60f0(nn::nex::ByteStream* stream, nn::nex::Message* answer, Unk_15b60f0_Handler* handler);
void Unk_15b6230(void* stream, void* answer, void* handler);
void Unk_15b6340(void* stream, void* answer, void* handler);

// 0x71015b5d20
void Unk_15b5d20(Unk_15b5d20_Handler* handler, nn::nex::ByteStream* stream, nn::nex::Message* answer, bool* handled) {
    switch (Unk_1630ba0(stream)) {
    case 1: {
        Unk_StationURLs urls;
        Unk_15b6860(stream, &urls);
        if (!stream->m_error) {
            handler->vf24(urls);
            answer->Unk_1630a90(0x8001);
        }
        break;
    }
    case 2: {
        nn::nex::StationURL url;
        Unk_162d5a0_read(stream, reinterpret_cast<Unk_162d5a0&>(url));
        if (!stream->m_error) {
            handler->vf25(url);
            answer->Unk_1630a90(0x8002);
        }
        break;
    }
    case 3:
        Unk_15b5f00(stream, answer, handler);
        break;
    case 4:
        Unk_15b5ff0(stream, answer, handler);
        break;
    case 5:
        Unk_15b60f0(stream, answer, reinterpret_cast<Unk_15b60f0_Handler*>(handler));
        break;
    case 6:
        Unk_15b6230(stream, answer, handler);
        break;
    case 7:
        Unk_15b6340(stream, answer, handler);
        break;
    default:
        Unk_1630bf0(reinterpret_cast<struct Unk_1630bf0*>(handler), Unk_15bbc10(0x80010002));
        break;
    }
    *handled = true;
}
