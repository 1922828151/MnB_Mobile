/*
 * func-name: sub_88C2C
 * func-address: 0x88c2c
 * export-type: decompile
 * callers: 0x88ce0
 * callees: 0x87b94, 0x87d94
 */

int __fastcall sub_88C2C(float *a1)
{
  int v1; // r3
  int *v2; // r2
  int v4; // r6
  int v5; // r5
  int v6; // r1
  int v7; // r2
  int result; // r0
  float v9; // r1
  float v10; // r2
  float v11; // r3

  v1 = *((_DWORD *)a1 + 42);
  v2 = (int *)*((_DWORD *)a1 + 6);
  a1[75] = 0.2;
  a1[76] = 1.0;
  _data_start = v2;
  if ( v1 <= 0 )
  {
LABEL_5:
    sub_87B94(a1);
    v9 = a1[77];
    v10 = a1[78];
    v11 = a1[79];
    a1[74] = v9;
    a1[75] = v10;
    a1[76] = v11;
    sub_87D94((int)a1, v9, v10, v11);
    return 0;
  }
  else
  {
    v4 = 0;
    v5 = 0;
    while ( 1 )
    {
      v6 = v5;
      v7 = *((_DWORD *)a1 + 43) + v4;
      ++v5;
      v4 += 48;
      result = (*(int (__fastcall **)(float *, int, _DWORD))(*(_DWORD *)a1 + 52))(a1, v6, *(_DWORD *)(v7 + 8));
      if ( result )
        break;
      if ( *((_DWORD *)a1 + 42) <= v5 )
        goto LABEL_5;
    }
  }
  return result;
}
