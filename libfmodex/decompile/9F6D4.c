/*
 * func-name: _ZN4FMOD3DSP7getTypeEP13FMOD_DSP_TYPE
 * func-address: 0x9f6d4
 * export-type: decompile
 * callers: 0x12e3c
 * callees: 0x951bc
 */

int __fastcall FMOD::DSP::getType(int a1, int a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_951BC(a1, &v4);
  if ( !result )
    return (*(int (__fastcall **)(int, int))(*(_DWORD *)v4 + 76))(v4, a2);
  return result;
}
