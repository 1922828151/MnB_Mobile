/*
 * func-name: sub_8594C
 * func-address: 0x8594c
 * export-type: decompile
 * callers: 0x859d8
 * callees: 0x85870, 0x8589c
 */

int __fastcall sub_8594C(float *a1)
{
  int v1; // r3
  int v3; // r6
  int v4; // r5
  int v5; // r1
  int v6; // r2
  int result; // r0
  float v8; // r1

  v1 = *((_DWORD *)a1 + 42);
  _data_start = (int *)*((_DWORD *)a1 + 6);
  if ( v1 <= 0 )
  {
LABEL_5:
    sub_85870((int)a1);
    v8 = a1[75];
    a1[74] = v8;
    sub_8589C((int)a1, v8);
    return 0;
  }
  else
  {
    v3 = 0;
    v4 = 0;
    while ( 1 )
    {
      v5 = v4;
      v6 = *((_DWORD *)a1 + 43) + v3;
      ++v4;
      v3 += 48;
      result = (*(int (__fastcall **)(float *, int, _DWORD))(*(_DWORD *)a1 + 52))(a1, v5, *(_DWORD *)(v6 + 8));
      if ( result )
        break;
      if ( *((_DWORD *)a1 + 42) <= v4 )
        goto LABEL_5;
    }
  }
  return result;
}
