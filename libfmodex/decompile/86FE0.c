/*
 * func-name: sub_86FE0
 * func-address: 0x86fe0
 * export-type: decompile
 * callers: 0x87074
 * callees: 0x863b8, 0x864d4
 */

int __fastcall sub_86FE0(float *a1)
{
  int v1; // r3
  int v3; // r6
  int v4; // r5
  int v5; // r1
  int v6; // r2
  int result; // r0
  float v8; // r1
  float v9; // r2

  v1 = *((_DWORD *)a1 + 42);
  _data_start = (int *)*((_DWORD *)a1 + 6);
  if ( v1 <= 0 )
  {
LABEL_5:
    sub_863B8((int)a1);
    v8 = a1[75];
    v9 = a1[77];
    a1[74] = v8;
    a1[76] = v9;
    sub_864D4((int)a1, v8, v9);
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
