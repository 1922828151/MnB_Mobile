/*
 * func-name: _ZN4FMOD5Sound15getSystemObjectEPPNS_6SystemE
 * func-address: 0xa2bf0
 * export-type: decompile
 * callers: 0x12704
 * callees: 0x35bb0
 */

int __fastcall FMOD::Sound::getSystemObject(int a1, int a2)
{
  int result; // r0
  int v4; // [sp+4h] [bp-Ch] BYREF

  result = sub_35BB0(a1, &v4);
  if ( !result )
    return (*(int (__fastcall **)(int, int))(*(_DWORD *)v4 + 24))(v4, a2);
  return result;
}
