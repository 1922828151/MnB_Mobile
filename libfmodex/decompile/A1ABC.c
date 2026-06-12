/*
 * func-name: _ZN4FMOD6Reverb7releaseEv
 * func-address: 0xa1abc
 * export-type: decompile
 * callers: 0x11eb8
 * callees: 0x30720, 0x31cd4
 */

int __fastcall FMOD::Reverb::release(FMOD::Reverb *this)
{
  int result; // r0
  _DWORD *v2; // [sp+4h] [bp-Ch] BYREF

  result = sub_30720((int)this, (int *)&v2);
  if ( !result )
    return sub_31CD4(v2, 1);
  return result;
}
