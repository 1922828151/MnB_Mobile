/*
 * func-name: curl_multi_perform
 * func-address: 0x33c204
 * export-type: decompile
 * callers: 0x33c8dc
 * callees: 0x33b064, 0x33b36c, 0x33b4bc, 0x33dc20, 0x33def0, 0x34c460, 0x34c4c0
 */

int __fastcall curl_multi_perform(_DWORD *a1, _DWORD *a2)
{
  _DWORD *v4; // r6
  int v5; // r8
  int v6; // r0
  int v7; // r4
  int v8; // [sp+0h] [bp-40h]
  int v10; // [sp+Ch] [bp-34h] BYREF
  int v11; // [sp+10h] [bp-30h]
  int v12; // [sp+14h] [bp-2Ch] BYREF

  curlx_tvnow(&v10);
  if ( !a1 || *a1 != 764702 )
    return 1;
  v4 = (_DWORD *)a1[1];
  v8 = 0;
  if ( v4 != a1 + 1 )
  {
    while ( 1 )
    {
      v5 = v4[2];
      if ( *(_BYTE *)(v5 + 860) && !*(_DWORD *)(v4[2] + 34268) && Curl_wildcard_init(v5 + 34256) )
        return 3;
      do
        v6 = sub_33B4BC((int)a1, v10, v11, v4);
      while ( v6 == -1 );
      v7 = v6;
      if ( !*(_BYTE *)(v4[2] + 860) )
        goto LABEL_12;
      if ( v6 || *(_DWORD *)(v5 + 34256) == 6 )
        break;
LABEL_14:
      v4 = (_DWORD *)*v4;
      if ( v4 == a1 + 1 )
        goto LABEL_15;
    }
    Curl_wildcard_dtor(v5 + 34256);
LABEL_12:
    if ( v7 )
      v8 = v7;
    goto LABEL_14;
  }
  do
  {
LABEL_15:
    a1[22] = Curl_splaygetbest(v10, v11, a1[22], &v12);
    if ( !v12 )
      break;
    sub_33B064(v10, v11, (int)a1, *(_DWORD **)(v12 + 20));
  }
  while ( v12 );
  *a2 = a1[17];
  if ( v8 <= 0 )
    sub_33B36C((int)a1);
  return v8;
}
