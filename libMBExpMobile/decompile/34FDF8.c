/*
 * func-name: sub_34FDF8
 * func-address: 0x34fdf8
 * export-type: decompile
 * callers: 0x34fe38
 * callees: 0x50f20
 */

int __fastcall sub_34FDF8(int a1)
{
  _DWORD *v1; // r4
  void *v2; // r0
  int v3; // r0

  v1 = *(_DWORD **)(*(_DWORD *)a1 + 34244);
  if ( v1 )
  {
    v2 = (void *)v1[1];
    if ( v2 )
    {
      Curl_cfree(v2);
      v1[1] = 0;
    }
    v3 = v1[2];
    *v1 = 0;
    if ( v3 != -1 )
      close(v3);
    v1[2] = -1;
  }
  return 0;
}
