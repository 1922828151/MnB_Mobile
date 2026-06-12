/*
 * func-name: Curl_hash_clean_with_criterium
 * func-address: 0x33ac88
 * export-type: decompile
 * callers: 0x33e008, 0x33e114
 * callees: 0x34c83c
 */

int __fastcall Curl_hash_clean_with_criterium(int result, int a2, int (__fastcall *a3)(int, _DWORD))
{
  int v3; // r3
  _DWORD *v4; // r6
  int i; // r10
  int v8; // r4
  int v9; // r9
  int v10; // r5

  v3 = *(_DWORD *)(result + 16);
  v4 = (_DWORD *)result;
  if ( v3 > 0 )
  {
    for ( i = 0; i < v3; ++i )
    {
      result = i;
      v8 = **(_DWORD **)(4 * i + *v4);
      v9 = *(_DWORD *)(4 * i + *v4);
      if ( v8 )
      {
        do
        {
          while ( 1 )
          {
            v10 = *(_DWORD *)(v8 + 8);
            result = a3(a2, **(_DWORD **)v8);
            if ( result )
              break;
            v8 = v10;
            if ( !v10 )
              goto LABEL_8;
          }
          result = Curl_llist_remove(v9, v8, v4);
          --v4[5];
          v8 = v10;
        }
        while ( v10 );
LABEL_8:
        v3 = v4[4];
      }
    }
  }
  return result;
}
