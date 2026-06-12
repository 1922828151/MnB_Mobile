/*
 * func-name: _ZN4FMOD6System9setDriverEi
 * func-address: 0xa4528
 * export-type: decompile
 * callers: 0x11d8c
 * callees: 0x3a794, 0x3ef1c
 */

int __fastcall FMOD::System::setDriver(FMOD::System *this, int a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794((int)this, &v4);
  if ( !result )
    return sub_3EF1C(v4, a2);
  return result;
}
