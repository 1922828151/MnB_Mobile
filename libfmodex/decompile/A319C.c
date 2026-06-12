/*
 * func-name: _ZN4FMOD6System11setUserDataEPv
 * func-address: 0xa319c
 * export-type: decompile
 * callers: 0x11dd4
 * callees: 0x3a794, 0x3b274
 */

int __fastcall FMOD::System::setUserData(FMOD::System *this, int a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794((int)this, &v4);
  if ( !result )
    return sub_3B274(v4, a2);
  return result;
}
