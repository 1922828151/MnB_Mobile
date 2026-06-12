/*
 * func-name: _ZN4FMOD6System20getRecordDriverInfoWEiPsiP9FMOD_GUID
 * func-address: 0xa34e4
 * export-type: decompile
 * callers: 0x11c24
 * callees: 0x3a794, 0x3ed54
 */

int __fastcall FMOD::System::getRecordDriverInfoW(int a1, int a2, int a3, int a4, int a5)
{
  int result; // r0
  int v9[5]; // [sp+Ch] [bp-14h] BYREF

  result = sub_3A794(a1, v9);
  if ( !result )
    return sub_3ED54(v9[0], a2, a3, a4, a5);
  return result;
}
