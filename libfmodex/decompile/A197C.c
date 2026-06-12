/*
 * func-name: _ZN4FMOD6Reverb9getActiveEPb
 * func-address: 0xa197c
 * export-type: decompile
 * callers: 0x12548
 * callees: 0x30720, 0x308d4
 */

int __fastcall FMOD::Reverb::getActive(FMOD::Reverb *this, bool *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_30720((int)this, &v4);
  if ( !result )
    return sub_308D4(v4, a2);
  return result;
}
