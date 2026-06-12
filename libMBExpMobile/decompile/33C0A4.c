/*
 * func-name: curl_multi_cleanup
 * func-address: 0x33c0a4
 * export-type: decompile
 * callers: none
 * callees: 0x3398fc, 0x33ad8c, 0x344c80, 0x346b14, 0x348304, 0x34c8a0
 */

int __fastcall curl_multi_cleanup(char *a1)
{
  _DWORD *v3; // r3
  int v4; // r4
  int v5; // r7
  int v6; // r0
  _DWORD *v7; // r4
  _DWORD *v8; // r7
  _DWORD *v9; // r7
  char *v10; // r4
  char *v11; // r0
  _DWORD *v12; // r3
  char *v13; // r7

  if ( !a1 || *(_DWORD *)a1 != 764702 )
    return 1;
  *(_DWORD *)a1 = 0;
  v3 = (_DWORD *)*((_DWORD *)a1 + 25);
  if ( (int)v3[1] > 0 )
  {
    v4 = 0;
    do
    {
      while ( 1 )
      {
        v5 = 4 * v4;
        v6 = *(_DWORD *)(*v3 + 4 * v4);
        if ( v6 )
        {
          if ( (*(_DWORD *)(*(_DWORD *)(v6 + 448) + 64) & 4) != 0 )
            break;
        }
        if ( v3[1] <= ++v4 )
          goto LABEL_10;
      }
      Curl_disconnect(v6, 0);
      ++v4;
      *(_DWORD *)(**((_DWORD **)a1 + 25) + v5) = 0;
      v3 = (_DWORD *)*((_DWORD *)a1 + 25);
    }
    while ( v3[1] > v4 );
  }
LABEL_10:
  v7 = (_DWORD *)*((_DWORD *)a1 + 27);
  if ( v7 )
  {
    do
    {
      while ( 1 )
      {
        *(_DWORD *)(v7[1] + 34200) = 0;
        if ( *(_BYTE *)(v7[1] + 34204) )
          break;
        v8 = (_DWORD *)*v7;
        Curl_cfree(v7);
        v7 = v8;
        if ( !v8 )
          goto LABEL_15;
      }
      Curl_close();
      v9 = (_DWORD *)*v7;
      Curl_cfree(v7);
      v7 = v9;
    }
    while ( v9 );
  }
LABEL_15:
  Curl_hash_destroy(*((void **)a1 + 21));
  *((_DWORD *)a1 + 21) = 0;
  Curl_hash_destroy(*((void **)a1 + 23));
  *((_DWORD *)a1 + 23) = 0;
  Curl_rm_connc(*((_DWORD *)a1 + 25));
  *((_DWORD *)a1 + 25) = 0;
  Curl_llist_destroy(*((void **)a1 + 18));
  *((_DWORD *)a1 + 18) = 0;
  v10 = (char *)*((_DWORD *)a1 + 1);
  if ( a1 + 4 != v10 )
  {
    do
    {
      v12 = (_DWORD *)*((_DWORD *)v10 + 2);
      v13 = *(char **)v10;
      if ( v12[1] == 3 )
      {
        *v12 = 0;
        *(_DWORD *)(*((_DWORD *)v10 + 2) + 4) = 0;
        v12 = (_DWORD *)*((_DWORD *)v10 + 2);
      }
      v12[295] = 0;
      Curl_easy_addmulti(*((_DWORD *)v10 + 2), 0);
      v11 = v10;
      v10 = v13;
      Curl_cfree(v11);
    }
    while ( a1 + 4 != v13 );
  }
  Curl_cfree(a1);
  return 0;
}
