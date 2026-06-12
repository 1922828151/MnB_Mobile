/*
 * func-name: _ZN4FMOD3DSP6removeEv
 * func-address: 0x9fa9c
 * export-type: decompile
 * callers: 0x11fd8
 * callees: 0x951bc
 */

int __fastcall FMOD::DSP::remove(FMOD::DSP *this)
{
  int result; // r0
  int v2; // [sp+4h] [bp-Ch] BYREF

  result = sub_951BC((int)this, &v2);
  if ( !result )
    return (*(int (__fastcall **)(int))(*(_DWORD *)v2 + 44))(v2);
  return result;
}
