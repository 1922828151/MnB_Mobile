/*
 * func-name: _ZN4FMOD6System11getUserDataEPPv
 * func-address: 0xa316c
 * export-type: decompile
 * callers: 0x121ac
 * callees: 0x3a794, 0x3b284
 */

int __fastcall FMOD::System::getUserData(FMOD::System *this, void **a2)
{
  int result; // r0
  int v4; // r2
  int v5; // r3
  int v6; // [sp+4h] [bp-Ch] BYREF

  result = sub_3A794((int)this, &v6);
  if ( !result )
    return sub_3B284(v6, (int *)a2, v4, v5);
  return result;
}
