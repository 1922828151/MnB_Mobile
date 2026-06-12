/*
 * func-name: Curl_hash_add
 * func-address: 0x33adac
 * export-type: decompile
 * callers: 0x33c62c, 0x33e060
 * callees: 0x51244, 0x34c7cc, 0x34c83c
 */

int __fastcall Curl_hash_add(int *a1, const void *a2, size_t a3, int a4)
{
  int v6; // r4
  _DWORD **v9; // r0
  _DWORD *v10; // r4
  _DWORD **v11; // r10
  _DWORD *v12; // r8
  void *v13; // r0
  void *v14; // r4

  v6 = *a1;
  v9 = *(_DWORD ***)(4 * ((int (__fastcall *)(const void *, size_t, int))a1[1])(a2, a3, a1[4]) + v6);
  v10 = *v9;
  v11 = v9;
  if ( *v9 )
  {
    while ( !((int (__fastcall *)(_DWORD, _DWORD, const void *, size_t))a1[2])(
               *(_DWORD *)(*v10 + 4),
               *(_DWORD *)(*v10 + 8),
               a2,
               a3) )
    {
      v10 = (_DWORD *)v10[2];
      if ( !v10 )
        goto LABEL_6;
    }
    Curl_llist_remove(v11, v10, a1);
    --a1[5];
  }
LABEL_6:
  v12 = (_DWORD *)((int (__fastcall *)(int))Curl_cmalloc)(12);
  if ( !v12 )
    return 0;
  v13 = (void *)((int (__fastcall *)(size_t))Curl_cmalloc)(a3);
  v14 = v13;
  if ( !v13 )
  {
    Curl_cfree(v12);
    return 0;
  }
  memcpy(v13, a2, a3);
  v12[1] = v14;
  v12[2] = a3;
  *v12 = a4;
  if ( Curl_llist_insert_next(v11, v11[1]) )
  {
    ++a1[5];
  }
  else
  {
    Curl_cfree((void *)v12[1]);
    Curl_cfree(v12);
    return 0;
  }
  return a4;
}
