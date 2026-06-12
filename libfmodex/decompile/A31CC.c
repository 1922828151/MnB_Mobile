/*
 * func-name: _ZN4FMOD6System17getNetworkTimeoutEPi
 * func-address: 0xa31cc
 * export-type: decompile
 * callers: 0x11cf0
 * callees: 0x3a794, 0x3c06c
 */

int __fastcall FMOD::System::getNetworkTimeout(FMOD::System *this, int *a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794((int)this, &v4);
  if ( !result )
    return sub_3C06C(v4, a2);
  return result;
}
