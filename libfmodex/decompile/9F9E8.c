/*
 * func-name: _ZN4FMOD3DSP9setBypassEb
 * func-address: 0x9f9e8
 * export-type: decompile
 * callers: 0x125a8
 * callees: 0x951bc
 */

int __fastcall FMOD::DSP::setBypass(FMOD::DSP *this, int a2)
{
  int result; // r0
  int v4; // r2
  unsigned int v5; // r2
  int v6; // [sp+4h] [bp-Ch] BYREF

  result = sub_951BC((int)this, &v6);
  if ( !result )
  {
    v4 = *(_DWORD *)(v6 + 276);
    if ( a2 )
      v5 = v4 | 4;
    else
      v5 = v4 & 0xFFFFFFFB;
    *(_DWORD *)(v6 + 276) = v5;
  }
  return result;
}
