/*
 * func-name: sub_34773E
 * func-address: 0x34773e
 * export-type: decompile
 * callers: 0x347730, 0x348264
 * callees: 0x348272, 0x34c974, 0x34c99c
 */

void __fastcall sub_34773E(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9)
{
  int v9; // r4
  int v10; // r5
  int v11; // r0
  int v12; // r1
  int v13; // r2
  int v14; // r0

  --*(_DWORD *)(a4 + 4);
  v11 = Curl_share_unlock(v9, 1);
  *(_DWORD *)(v9 + 16) = 0;
  *(_DWORD *)(v9 + 16) = v10;
  if ( v10 )
  {
    v14 = Curl_share_lock(v9, 1, 2);
    ++*(_DWORD *)(*(_DWORD *)(v9 + 16) + 4);
    if ( !*(_DWORD *)(*(_DWORD *)(v9 + 16) + 20) )
      JUMPOUT(0x347782);
    if ( *(_DWORD *)(v9 + 4) == 1 )
      v14 = sub_348272(v14);
    sub_34777C(v14);
  }
  else
  {
    sub_34706A(v11, v12, v13, 0, a5, a6, a7, a8, a9);
  }
}
