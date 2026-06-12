/*
 * func-name: _ZN4FMOD5Sound16getSyncPointInfoEP14FMOD_SYNCPOINTPciPjj
 * func-address: 0xa20c0
 * export-type: decompile
 * callers: 0x12854
 * callees: 0x35bb0
 */

int __fastcall FMOD::Sound::getSyncPointInfo(int a1, int a2, int a3, int a4, int a5, int a6)
{
  int result; // r0
  int v10; // r3
  bool v11; // zf
  int v12[5]; // [sp+Ch] [bp-14h] BYREF

  result = sub_35BB0(a1, v12);
  if ( !result )
  {
    v10 = *(_DWORD *)(v12[0] + 276);
    v11 = v10 == 7;
    if ( v10 != 7 )
      v11 = v10 == 0;
    if ( v11 )
      return (*(int (__fastcall **)(int, int, int, int, int, int))(*(_DWORD *)v12[0] + 140))(v12[0], a2, a3, a4, a5, a6);
    else
      return 54;
  }
  return result;
}
