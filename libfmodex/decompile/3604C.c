/*
 * func-name: sub_3604C
 * func-address: 0x3604c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_3604C(int a1, float *a2, int a3)
{
  float v4; // s15
  float *v5; // r0
  int v6; // r12
  float v7; // s15
  int result; // r0

  if ( a3 >= 0 )
  {
    if ( !a2 || a3 <= 1 )
    {
LABEL_13:
      *(_DWORD *)(a1 + 128) = a3;
      result = 0;
      *(_DWORD *)(a1 + 124) = a2;
      return result;
    }
    if ( a2[3] > *a2 )
    {
      v4 = a2[4];
      if ( v4 >= 0.0 && v4 <= 1.0 )
      {
        v5 = a2;
        v6 = 1;
        while ( ++v6 != a3 )
        {
          if ( v5[6] > v5[3] )
          {
            v7 = v5[7];
            v5 += 3;
            if ( v7 >= 0.0 && v7 <= 1.0 )
              continue;
          }
          return 37;
        }
        goto LABEL_13;
      }
    }
  }
  return 37;
}
