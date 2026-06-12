/*
 * func-name: sub_344FC4
 * func-address: 0x344fc4
 * export-type: decompile
 * callers: 0x3459f4, 0x346094
 * callees: 0x343dd8, 0x344f08
 */

int __fastcall sub_344FC4(int result, int a2)
{
  int v3; // r6
  int v4; // r3
  int v5; // r1
  _DWORD *v6; // r3
  _DWORD *v7; // r3
  int v8; // r4
  int v9; // r0

  v3 = result;
  v4 = *(_DWORD *)(result + 1180);
  v5 = *(_DWORD *)(v4 + 4);
  if ( v5 <= 0 )
  {
    if ( !v5 )
    {
LABEL_6:
      v9 = sub_344F08(result);
      v8 = v9;
      if ( v9 == -1 )
      {
        result = Curl_infof(v3, "This connection did not fit in the connection cache\n");
        *(_DWORD *)(a2 + 52) = -1;
        *(_BYTE *)(a2 + 48) = 1;
        return result;
      }
      result = Curl_infof(
                 v3,
                 "Connection (#%ld) was killed to make room (holds %ld)\n",
                 v9,
                 *(_DWORD *)(*(_DWORD *)(v3 + 1180) + 4));
      *(_DWORD *)(a2 + 52) = v8;
      *(_BYTE *)(a2 + 48) = 1;
      goto LABEL_10;
    }
    *(_DWORD *)(a2 + 52) = 0;
    *(_BYTE *)(a2 + 48) = 1;
    v8 = 0;
LABEL_10:
    *(_DWORD *)(4 * v8 + **(_DWORD **)(v3 + 1180)) = a2;
    *(_DWORD *)a2 = v3;
    return result;
  }
  v6 = *(_DWORD **)v4;
  if ( *v6 )
  {
    v7 = v6 + 1;
    v8 = 0;
    while ( ++v8 != v5 )
    {
      if ( !*v7++ )
        goto LABEL_9;
    }
    goto LABEL_6;
  }
  v8 = 0;
LABEL_9:
  *(_DWORD *)(a2 + 52) = v8;
  *(_BYTE *)(a2 + 48) = 1;
  if ( v8 != -1 )
    goto LABEL_10;
  return result;
}
