#pragma once
<<<<<<< HEAD
#include <Geode/Geode.hpp>
#include <Windows.h>
#include <Xinput.h>
=======
>>>>>>> b55b13b6e427c2e0f05e97e2e68b6d5d3d9f8072

using XInputGetState_t = DWORD (WINAPI*)(DWORD dwUserIndex, XINPUT_STATE* pState);
using XInputSetState_t = DWORD (WINAPI*)(DWORD dwUserIndex, XINPUT_VIBRATION* pVibration);

extern XInputGetState_t _XInputGetState;
extern XInputSetState_t _XInputSetState;
