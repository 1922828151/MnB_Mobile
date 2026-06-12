/*
 * func-name: _ZN4FMOD6System10getVersionEPj
 * func-address: 0xa3c58
 * export-type: decompile
 * callers: 0x11e04
 * callees: 0x3a794, 0x3af20
 */

int __fastcall FMOD::System::getVersion(FMOD::System *this, unsigned int *a2)
{
  int result; // r0
  int v4; // r2
  int v5; // r3
  int v6; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794((int)this, &v6);
  if ( !result )
    return sub_3AF20(v6, a2, v4, v5);
  return result;
}
