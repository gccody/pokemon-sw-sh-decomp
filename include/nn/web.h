#pragma once
// The parts of nn::web the game uses: names and parameters from the symbols it imports, sizes from
// the stack of 0x7101101410.
#include <types.h>

#include <nn/os.h>

namespace nn {
namespace web {

enum WebBootDisplayKind : s32 {};
enum WebBackgroundKind : s32 {};

class ShowWebPageArg {
public:
    explicit ShowWebPageArg(const char* url);
    void SetBootDisplayKind(WebBootDisplayKind kind);
    void SetBackgroundKind(WebBackgroundKind kind);

private:
    u8 m_Data[0x2000];
};
PKMN_SIZE_ASSERT(ShowWebPageArg, 0x2000);

class WebPageReturnValue {
public:
    WebPageReturnValue();

private:
    u64 m_Data[0x202];
};
PKMN_SIZE_ASSERT(WebPageReturnValue, 0x1010);

Result ShowWebPage(WebPageReturnValue* out, const ShowWebPageArg& arg);

}  // namespace web
}  // namespace nn
