/*
 * func-name: _ZN4FMOD6System6updateEv
 * func-address: 0xa3f38
 * export-type: decompile
 * callers: 0x124dc
 * callees: 0x3a794, 0x408f0
 */

int __fastcall FMOD::System::update(FMOD::System *this)
{
  int result; // r0
  int v2; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794((int)this, &v2);
  if ( !result )
    return sub_408F0(v2);
  return result;
}
