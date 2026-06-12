/*
 * func-name: sub_347704
 * func-address: 0x347704
 * export-type: decompile
 * callers: 0x346b7c, 0x3476f8
 * callees: 0x3481bc, 0x34c974
 */

int __fastcall sub_347704(int a1)
{
  int v1; // r4
  int v2; // r0

  if ( !*(_DWORD *)(a1 + 16) )
    JUMPOUT(0x347750);
  v2 = Curl_share_lock(a1, 1, 2);
  if ( *(_DWORD *)(v1 + 4) == 4 )
    v2 = sub_3481BC(v2);
  return sub_34771E(v2);
}
