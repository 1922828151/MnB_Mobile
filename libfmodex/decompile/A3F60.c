/*
 * func-name: _ZN4FMOD6System5closeEv
 * func-address: 0xa3f60
 * export-type: decompile
 * callers: 0x12ed8
 * callees: 0x3a794, 0x4115c
 */

int __fastcall FMOD::System::close(FMOD::System *this)
{
  int result; // r0
  int v2; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794((int)this, &v2);
  if ( !result )
    return sub_4115C(v2);
  return result;
}
