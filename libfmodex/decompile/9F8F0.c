/*
 * func-name: _ZN4FMOD3DSP5resetEv
 * func-address: 0x9f8f0
 * export-type: decompile
 * callers: 0x130c4
 * callees: 0x951bc
 */

int __fastcall FMOD::DSP::reset(FMOD::DSP *this)
{
  int result; // r0
  int v2; // [sp+4h] [bp-Ch] BYREF

  result = sub_951BC((int)this, &v2);
  if ( !result )
    return (*(int (__fastcall **)(int))(*(_DWORD *)v2 + 48))(v2);
  return result;
}
