/*
 * func-name: _ZN4FMOD3DSP9getBypassEPb
 * func-address: 0x9f9ac
 * export-type: decompile
 * callers: 0x11e7c
 * callees: 0x951bc
 */

int __fastcall FMOD::DSP::getBypass(FMOD::DSP *this, bool *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_951BC((int)this, &v4);
  if ( !result )
    *a2 = (*(_DWORD *)(v4 + 276) & 4) != 0;
  return result;
}
