/*
 * func-name: _ZN4FMOD3DSP9setActiveEb
 * func-address: 0x9fa60
 * export-type: decompile
 * callers: 0x12b84
 * callees: 0x951bc
 */

int __fastcall FMOD::DSP::setActive(FMOD::DSP *this, int a2)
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
      v5 = v4 | 2;
    else
      v5 = v4 & 0xFFFFFFFD;
    *(_DWORD *)(v6 + 276) = v5;
  }
  return result;
}
