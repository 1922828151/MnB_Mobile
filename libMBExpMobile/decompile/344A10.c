/*
 * func-name: sub_344A10
 * func-address: 0x344a10
 * export-type: decompile
 * callers: 0x344c80
 * callees: 0x33b018, 0x34c83c
 */

int **__fastcall sub_344A10(int **result, int a2)
{
  int **v2; // r6
  int *v4; // r4
  int *v5; // r5
  int v6; // r0

  v2 = result;
  if ( result )
  {
    v4 = *result;
    if ( *result )
    {
      do
      {
        v5 = (int *)v4[2];
        v6 = *v4;
        if ( a2 )
          *(_BYTE *)(v6 + 34189) = 1;
        Curl_multi_handlePipeBreak(v6);
        result = (int **)Curl_llist_remove(v2, v4, 0);
        v4 = v5;
      }
      while ( v5 );
    }
  }
  return result;
}
