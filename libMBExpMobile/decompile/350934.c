/*
 * func-name: curl_formfree
 * func-address: 0x350934
 * export-type: decompile
 * callers: 0x350934
 * callees: 0x350934
 */

void __fastcall curl_formfree(_DWORD *a1)
{
  _DWORD *v1; // r4
  _DWORD *v2; // r7
  int v3; // r3
  void *v4; // r0
  void *v5; // r0
  void *v6; // r0
  void *v7; // r0

  v1 = a1;
  if ( a1 )
  {
    do
    {
      v2 = (_DWORD *)*v1;
      if ( v1[9] )
        curl_formfree();
      v3 = v1[10];
      if ( (v3 & 4) == 0 )
      {
        v4 = (void *)v1[1];
        if ( v4 )
        {
          Curl_cfree(v4);
          v3 = v1[10];
        }
      }
      if ( (v3 & 0x58) == 0 )
      {
        v5 = (void *)v1[3];
        if ( v5 )
          Curl_cfree(v5);
      }
      v6 = (void *)v1[7];
      if ( v6 )
        Curl_cfree(v6);
      v7 = (void *)v1[11];
      if ( v7 )
        Curl_cfree(v7);
      Curl_cfree(v1);
      v1 = v2;
    }
    while ( v2 );
  }
}
