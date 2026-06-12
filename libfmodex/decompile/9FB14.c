/*
 * func-name: _ZN4FMOD3DSP15getSystemObjectEPPNS_6SystemE
 * func-address: 0x9fb14
 * export-type: decompile
 * callers: 0x12bc0
 * callees: 0x951bc
 */

int __fastcall FMOD::DSP::getSystemObject(int a1, int a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_951BC(a1, &v4);
  if ( !result )
    return (*(int (__fastcall **)(int, int))(*(_DWORD *)v4 + 36))(v4, a2);
  return result;
}
