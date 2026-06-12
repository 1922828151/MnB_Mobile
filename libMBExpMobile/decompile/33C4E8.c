/*
 * func-name: curl_multi_init
 * func-address: 0x33c4e8
 * export-type: decompile
 * callers: none
 * callees: 0x33ad8c, 0x33af54, 0x33df58, 0x343efc, 0x346b14, 0x34c7a8
 */

_DWORD *curl_multi_init()
{
  _DWORD *v0; // r4
  _DWORD *result; // r0
  int v2; // r0
  _DWORD *v3; // r0
  void *v4; // r3
  int v5; // r0
  int v6; // r0
  void *v7; // r0
  int v8; // r0

  v0 = Curl_ccalloc(1u, 0x80u);
  result = 0;
  if ( v0 )
  {
    *v0 = 764702;
    v2 = Curl_mk_dnscache(0);
    v0[21] = v2;
    if ( v2 )
    {
      v3 = Curl_hash_alloc(911, (int)sub_33AFFC, (int)sub_33AFF0, (int)sub_33AFD8);
      v4 = 0;
      v0[23] = v3;
      if ( !v3 )
      {
LABEL_9:
        Curl_hash_destroy(v4);
        v7 = (void *)v0[21];
        v0[23] = 0;
        Curl_hash_destroy(v7);
        v8 = v0[25];
        v0[21] = 0;
        Curl_rm_connc(v8);
        v0[25] = 0;
        Curl_cfree(v0);
        return 0;
      }
      v5 = Curl_mk_connc(1, -1);
      v0[25] = v5;
      if ( v5 )
      {
        v6 = Curl_llist_alloc(nullsub_3);
        v0[18] = v6;
        if ( v6 )
        {
          v0[1] = v0 + 1;
          v0[2] = v0 + 1;
          return v0;
        }
      }
    }
    v4 = (void *)v0[23];
    goto LABEL_9;
  }
  return result;
}
