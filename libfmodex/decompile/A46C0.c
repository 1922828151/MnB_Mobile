/*
 * func-name: _ZN4FMOD6System7releaseEv
 * func-address: 0xa46c0
 * export-type: decompile
 * callers: 0x1226c
 * callees: 0x3a794, 0x41164
 */

int __fastcall FMOD::System::release(FMOD::System *this)
{
  int result; // r0
  int v2; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794((int)this, &v2);
  if ( !result )
    return sub_41164(v2);
  return result;
}
