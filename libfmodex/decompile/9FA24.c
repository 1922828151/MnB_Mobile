/*
 * func-name: _ZN4FMOD3DSP9getActiveEPb
 * func-address: 0x9fa24
 * export-type: decompile
 * callers: 0x12d94
 * callees: 0x951bc
 */

int __fastcall FMOD::DSP::getActive(FMOD::DSP *this, bool *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_951BC((int)this, &v4);
  if ( !result )
    *a2 = (*(_DWORD *)(v4 + 276) & 2) != 0;
  return result;
}
