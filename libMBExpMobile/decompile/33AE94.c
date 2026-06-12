/*
 * func-name: Curl_hash_init
 * func-address: 0x33ae94
 * export-type: decompile
 * callers: 0x33af54, 0x33e3f8
 * callees: 0x34c7a8, 0x34c8a0
 */

int __fastcall Curl_hash_init(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  _DWORD *v8; // r4
  int v9; // r5
  int v10; // r7
  int v11; // r5

  if ( !a3 || !a2 || !a5 || !a4 )
    return 1;
  a1[2] = a4;
  a1[5] = 0;
  a1[4] = a2;
  a1[1] = a3;
  a1[3] = a5;
  v8 = Curl_cmalloc(4 * a2);
  *a1 = v8;
  if ( v8 )
  {
    if ( a2 <= 0 )
    {
      return 0;
    }
    else
    {
      v9 = 0;
      while ( 1 )
      {
        v8[v9] = Curl_llist_alloc(sub_33ABA8);
        v8 = (_DWORD *)*a1;
        if ( !*(_DWORD *)(*a1 + 4 * v9) )
          break;
        if ( ++v9 == a2 )
          return 0;
      }
      if ( v9 )
      {
        v10 = v9 - 1;
        v11 = v9 - 1;
        while ( 1 )
        {
          Curl_llist_destroy((void *)v8[v11]);
          *(_DWORD *)(*a1 + v11 * 4) = 0;
          --v11;
          if ( v10-- == 0 )
            break;
          v8 = (_DWORD *)*a1;
        }
        v8 = (_DWORD *)*a1;
      }
      Curl_cfree(v8);
      *a1 = 0;
      a1[4] = 0;
      return 1;
    }
  }
  else
  {
    a1[4] = 0;
    return 1;
  }
}
