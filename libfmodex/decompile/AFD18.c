/*
 * func-name: sub_AFD18
 * func-address: 0xafd18
 * export-type: decompile
 * callers: 0xafeb0
 * callees: none
 */

int __fastcall sub_AFD18(_DWORD *a1, unsigned int a2)
{
  unsigned int v2; // r12
  unsigned int *v3; // r3

  if ( a2 <= 0xFFFFFFBF )
  {
    v2 = a1[6];
    if ( v2 )
    {
      if ( a2 + 40 < a1[3] )
      {
        v3 = a1 + 110;
        do
        {
          if ( v2 >= *v3 && v2 < *v3 + v3[1] )
            break;
          v3 = (unsigned int *)v3[2];
        }
        while ( v3 );
      }
      a1[7] = -1;
    }
  }
  return 0;
}
