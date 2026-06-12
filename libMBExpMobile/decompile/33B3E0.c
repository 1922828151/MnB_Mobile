/*
 * func-name: sub_33B3E0
 * func-address: 0x33b3e0
 * export-type: decompile
 * callers: 0x33b54e
 * callees: 0x33b184, 0x33def0, 0x33ee68, 0x34c8d4
 */

int __fastcall sub_33B3E0(int a1)
{
  _DWORD *v1; // r2
  _DWORD **v3; // r11
  unsigned int v4; // r7
  int v5; // r5
  _DWORD *v7; // r4
  unsigned int v8; // r8
  _DWORD *v9; // r0
  _DWORD ***v10; // r3
  _DWORD v11[12]; // [sp+0h] [bp-30h] BYREF

  v1 = *(_DWORD **)(a1 + 516);
  v3 = (_DWORD **)*v1;
  v4 = *(_DWORD *)(*(_DWORD *)(a1 + 520) + 12) + v1[3];
  if ( *(_BYTE *)(a1 + 514) )
  {
    v7 = **(_DWORD ***)(a1 + 524);
    v8 = 5;
  }
  else
  {
    if ( v4 )
      return 0;
    v7 = **(_DWORD ***)(a1 + 524);
    v8 = 1;
  }
  if ( v8 <= v4 || !v7 )
    return 0;
  v9 = *(_DWORD **)(a1 + 524);
  v5 = 0;
  while ( 1 )
  {
    Curl_llist_move(v9, v7, v1, v1[1]);
    Curl_pgrsTime(*v7, 4);
    v9 = *(_DWORD **)(a1 + 524);
    ++v5;
    v7 = (_DWORD *)*v9;
    if ( v8 <= v5 + v4 || !v7 )
      break;
    v1 = *(_DWORD **)(a1 + 516);
  }
  curlx_tvnow(v11);
  *(_DWORD *)(a1 + 288) = v11[0];
  *(_DWORD *)(a1 + 292) = v11[1];
  v10 = *(_DWORD ****)(a1 + 516);
  if ( *v10 != v3 )
  {
    *(_BYTE *)(a1 + 513) = 0;
    Curl_expire(**v10, 1);
  }
  return v5;
}
