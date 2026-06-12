/*
 * func-name: _ZN4FMOD3DSP16getNumParametersEPi
 * func-address: 0x9f81c
 * export-type: decompile
 * callers: 0x12788
 * callees: 0x951bc
 */

int __fastcall FMOD::DSP::getNumParameters(FMOD::DSP *this, int *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_951BC((int)this, &v4);
  if ( !result )
    return (*(int (__fastcall **)(int, int *))(*(_DWORD *)v4 + 60))(v4, a2);
  return result;
}
