/*
 * func-name: sub_222D4
 * func-address: 0x222d4
 * export-type: decompile
 * callers: 0x9dc38
 * callees: none
 */

int __fastcall sub_222D4(_DWORD *a1, float *a2, int a3)
{
  float v4; // s15
  float *v5; // r0
  int v6; // r12
  float v7; // s15
  int v8; // r12
  int result; // r0

  if ( a3 >= 0 )
  {
    if ( !a2 || a3 <= 1 )
    {
LABEL_13:
      v8 = a1[35];
      result = 0;
      a1[115] = a3;
      a1[114] = a2;
      a1[35] = v8 | 0x10;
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
