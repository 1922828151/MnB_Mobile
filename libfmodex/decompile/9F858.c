/*
 * func-name: _ZN4FMOD3DSP12getParameterEiPfPci
 * func-address: 0x9f858
 * export-type: decompile
 * callers: 0x12fbc
 * callees: 0x951bc
 */

int __fastcall FMOD::DSP::getParameter(FMOD::DSP *this, int a2, float *a3, char *a4, int a5)
{
  int result; // r0
  int v9[5]; // [sp+Ch] [bp-14h] BYREF

  result = sub_951BC((int)this, v9);
  if ( !result )
    return (*(int (__fastcall **)(int, int, float *, char *, int))(*(_DWORD *)v9[0] + 56))(v9[0], a2, a3, a4, a5);
  return result;
}
