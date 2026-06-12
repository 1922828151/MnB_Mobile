/*
 * func-name: _ZN4FMOD3DSP8addInputEPS0_PPNS_13DSPConnectionE
 * func-address: 0x9fad0
 * export-type: decompile
 * callers: 0x12d64
 * callees: 0x951bc
 */

int __fastcall FMOD::DSP::addInput(int a1, int a2, int a3)
{
  int result; // r0
  int v6; // [sp+4h] [bp-14h] BYREF

  result = sub_951BC(a1, &v6);
  if ( !result )
    return (*(int (__fastcall **)(int, int, int))(*(_DWORD *)v6 + 40))(v6, a2, a3);
  return result;
}
