/*
 * func-name: curl_multi_add_handle
 * func-address: 0x33c308
 * export-type: decompile
 * callers: none
 * callees: 0x3398fc, 0x33ad8c, 0x33afbc, 0x33b184, 0x33b36c, 0x346a64, 0x346b14, 0x34c7a8, 0x34c8a0
 */

int __fastcall curl_multi_add_handle(int a1, _DWORD *a2)
{
  int v5; // r3
  int v6; // r0
  int v7; // r3
  int v8; // r2
  void *v9; // r7
  _DWORD *v10; // r8
  int v11; // r1
  _DWORD *v12; // r9
  _DWORD *v13; // r7
  _DWORD *v14; // r10
  _DWORD *v15; // r2
  int v16; // r3
  int v17; // r2
  int v18; // r0

  if ( !a1 || *(_DWORD *)a1 != 764702 )
    return 1;
  if ( !a2 || a2[8611] != -1059136595 || a2[2] )
    return 2;
  v5 = *(_DWORD *)(a1 + 64);
  v6 = *(_DWORD *)(*(_DWORD *)(a1 + 100) + 4);
  v7 = 4 * (v5 + 1);
  if ( v7 > v6 )
  {
    v8 = *(_DWORD *)(a1 + 104);
    if ( !v8 || v7 <= v8 || v6 < v8 )
    {
      if ( Curl_ch_connc(a2) )
        return 3;
    }
  }
  v9 = (void *)Curl_llist_alloc(sub_33B028);
  if ( !v9 )
    return 3;
  v10 = Curl_ccalloc(1u, 0x3Cu);
  if ( !v10 )
  {
    Curl_llist_destroy(v9);
    return 3;
  }
  a2[8543] = v9;
  v11 = *(_DWORD *)(a1 + 108);
  v12 = (_DWORD *)v11;
  if ( v11 )
  {
    v13 = *(_DWORD **)v11;
    if ( *(_DWORD **)(v11 + 4) == a2 )
    {
      Curl_cfree(*(void **)(a1 + 108));
      *(_DWORD *)(a1 + 108) = v13;
LABEL_21:
      a2[8550] = 0;
    }
    else
    {
      while ( v13 )
      {
        v14 = (_DWORD *)*v13;
        v15 = v13;
        if ( (_DWORD *)v13[1] == a2 )
        {
          Curl_cfree(v13);
          *v12 = v14;
          goto LABEL_21;
        }
        v13 = (_DWORD *)*v13;
        v12 = v15;
      }
    }
  }
  v10[2] = a2;
  sub_33AFBC((int)v10, 0);
  *(_DWORD *)(v10[2] + 12) = v10;
  v16 = v10[2];
  if ( !*(_DWORD *)v16 )
    goto LABEL_25;
  v17 = *(_DWORD *)(v16 + 4);
  if ( v17 == 1 )
  {
    Curl_hash_destroy(*(void **)v16);
    *(_DWORD *)v10[2] = 0;
    *(_DWORD *)(v10[2] + 4) = 0;
    v16 = v10[2];
    if ( !*(_DWORD *)v16 )
      goto LABEL_25;
    v17 = *(_DWORD *)(v16 + 4);
  }
  if ( !v17 )
  {
LABEL_25:
    *(_DWORD *)v16 = *(_DWORD *)(a1 + 84);
    *(_DWORD *)(v10[2] + 4) = 3;
    v16 = v10[2];
  }
  v18 = *(_DWORD *)(v16 + 1180);
  if ( v18 )
  {
    if ( !*(_DWORD *)(v18 + 8) )
    {
      Curl_rm_connc(v18);
      *(_DWORD *)(v10[2] + 1180) = 0;
      v16 = v10[2];
    }
  }
  *(_DWORD *)(v16 + 1180) = *(_DWORD *)(a1 + 100);
  *(_DWORD *)(*(_DWORD *)(v10[2] + 1180) + 8) = 1;
  *v10 = a1 + 4;
  v10[1] = *(_DWORD *)(a1 + 8);
  *(_DWORD *)(a1 + 8) = v10;
  *(_DWORD *)v10[1] = v10;
  Curl_easy_addmulti((int)a2, a1);
  *(_DWORD *)(v10[2] + 576) = v10;
  Curl_expire((_DWORD *)v10[2], 1);
  ++*(_DWORD *)(a1 + 64);
  ++*(_DWORD *)(a1 + 68);
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  sub_33B36C(a1);
  return 0;
}
