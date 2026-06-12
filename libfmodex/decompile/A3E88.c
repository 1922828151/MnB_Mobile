/*
 * func-name: _ZN4FMOD6System17set3DNumListenersEi
 * func-address: 0xa3e88
 * export-type: decompile
 * callers: 0x12c80
 * callees: 0x3a794, 0x3aa0c
 */

int __fastcall FMOD::System::set3DNumListeners(FMOD::System *this, int a2)
{
  int result; // r0
  int v4; // r2
  int v5; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794((int)this, &v5);
  if ( !result )
    return sub_3AA0C(v5, a2, v4);
  return result;
}
