/*
 * func-name: sub_33C8DC
 * func-address: 0x33c8dc
 * export-type: decompile
 * callers: 0x33ca98, 0x33cac0, 0x33cae8
 * callees: 0x33abec, 0x33b064, 0x33b4bc, 0x33c204, 0x33c62c, 0x33dc20, 0x33def0
 */

int __fastcall sub_33C8DC(int a1, int a2, int a3, int a4, _DWORD *a5)
{
  int *v8; // r0
  int v9; // r0
  int i; // r5
  int v11; // r8
  int v13; // r2
  int v14; // r0
  int v15; // r3
  int v16; // r7
  int v17; // r0
  int v18; // r0
  _DWORD *v19; // r7
  _DWORD *v20; // r3
  int **v21; // r2
  int *v22; // r2
  int v23; // r3
  int **v24; // r2
  int v25; // [sp+4h] [bp-3Ch] BYREF
  int v26; // [sp+Ch] [bp-34h] BYREF
  int v27; // [sp+10h] [bp-30h]
  _DWORD v28[11]; // [sp+14h] [bp-2Ch] BYREF

  v25 = a3;
  curlx_tvnow(&v26);
  if ( a2 )
  {
    v18 = curl_multi_perform((_DWORD *)a1, a5);
    v19 = *(_DWORD **)(a1 + 4);
    for ( i = v18; v19 != (_DWORD *)(a1 + 4); v19 = (_DWORD *)*v19 )
      sub_33C62C(a1, v19);
  }
  else
  {
    if ( v25 == -1 || (v8 = (int *)Curl_hash_pick(*(int **)(a1 + 92), (int)&v25, 4)) == 0 )
    {
      i = 0;
    }
    else
    {
      v9 = *v8;
      i = 4;
      v11 = v9;
      if ( *(_DWORD *)(v9 + 34444) != -1059136595 )
        return i;
      v20 = *(_DWORD **)(*(_DWORD *)(v9 + 576) + 12);
      if ( v20 )
      {
        if ( ((a4 & 2) == 0 || (v21 = (int **)v20[129]) == 0 || (v22 = *v21) == 0)
          && ((a4 & 1) == 0 || (v24 = (int **)v20[130]) == 0 || (v22 = *v24) == 0)
          || (v11 = *v22, (v20 = *(_DWORD **)(*(_DWORD *)(*v22 + 576) + 12)) != 0) )
        {
          if ( (*(_DWORD *)(v20[112] + 64) & 8) == 0 )
            v20[246] = a4;
        }
      }
      do
        i = sub_33B4BC(a1, v26, v27, *(_DWORD **)(v11 + 576));
      while ( i == -1 );
      v23 = *(_DWORD *)(*(_DWORD *)(v11 + 576) + 12);
      if ( v23 && (*(_DWORD *)(*(_DWORD *)(v23 + 448) + 64) & 8) == 0 )
        *(_DWORD *)(v23 + 984) = 0;
      if ( i <= 0 )
        sub_33C62C(a1, *(_DWORD **)(v11 + 576));
    }
    v13 = v27;
    v27 += 40000;
    if ( v13 + 40000 > 999999 )
    {
      ++v26;
      v27 = v13 - 960000;
    }
    while ( 1 )
    {
      v14 = Curl_splaygetbest(v26, v27, *(_DWORD *)(a1 + 88), v28);
      v15 = v28[0];
      *(_DWORD *)(a1 + 88) = v14;
      if ( !v15 )
        break;
      v16 = *(_DWORD *)(v15 + 20);
      sub_33B064(v26, v27, a1, (_DWORD *)v16);
      if ( !v28[0] )
        break;
      if ( v16 )
      {
        do
        {
          v17 = sub_33B4BC(a1, v26, v27, *(_DWORD **)(v16 + 576));
          i = v17;
        }
        while ( v17 == -1 );
        if ( v17 <= 0 )
          sub_33C62C(a1, *(_DWORD **)(v16 + 576));
      }
    }
    *a5 = *(_DWORD *)(a1 + 68);
  }
  return i;
}
