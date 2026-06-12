/*
 * func-name: sub_AC1F4
 * func-address: 0xac1f4
 * export-type: decompile
 * callers: none
 * callees: 0x1dfa0, 0x27250, 0x27454, 0x27600, 0xa8b18, 0xa8de8
 */

int __fastcall sub_AC1F4(_DWORD *a1, int a2)
{
  int v4; // r8
  size_t *v6; // r8
  size_t *v7; // r0
  int v8; // r5
  unsigned int v9; // r6
  unsigned int v10; // r1
  _DWORD *v11; // r2
  int v12; // r0

  if ( !a1[12] )
    return 79;
  if ( !a2 )
    return 0;
  v6 = sub_A8B18(_data_start[1], 0x18u, "../src/fmod_output_software.cpp", 88, 0, 0);
  sub_27250(v6);
  a1[10] = v6;
  if ( !v6 )
    return 43;
  v4 = sub_27600(v6, a1[12], (int)a1, a2);
  if ( v4 )
    return v4;
  v7 = sub_A8DE8(_data_start[1], 784 * a2, "../src/fmod_output_software.cpp", 100, 0);
  a1[85] = v7;
  if ( !v7 )
    return 43;
  if ( a2 > 0 )
  {
    v8 = 0;
    v9 = 0;
    while ( 1 )
    {
      sub_1DFA0(&v7[v8]);
      v10 = v9++;
      v11 = (_DWORD *)(a1[85] + v8 * 4);
      v8 += 196;
      v12 = sub_27454((_DWORD *)a1[10], v10, v11, *(_DWORD *)(*(_DWORD *)(a1[12] + 22156) + 28));
      if ( v12 )
        break;
      if ( v9 == a2 )
        return v4;
      v7 = (size_t *)a1[85];
    }
    return v12;
  }
  return v4;
}
