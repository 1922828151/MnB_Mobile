/*
 * func-name: sub_AAED8
 * func-address: 0xaaed8
 * export-type: decompile
 * callers: 0x43a6c
 * callees: 0x18108, 0x27250, 0x27454, 0x27600, 0xa8b18, 0xa8de8
 */

int __fastcall sub_AAED8(_DWORD *a1, int a2)
{
  int v4; // r8
  size_t *v6; // r8
  size_t *v7; // r0
  int v8; // r5
  unsigned int v9; // r6
  int v10; // r0

  if ( !a1[12] )
    return 79;
  if ( !a2 )
    return 0;
  v6 = sub_A8B18(_data_start[1], 0x18u, "../src/fmod_output_emulated.cpp", 71, 0, 0);
  sub_27250(v6);
  a1[10] = v6;
  if ( !v6 )
    return 43;
  v4 = sub_27600(v6, a1[12], (int)a1, a2);
  if ( v4 )
    return v4;
  v7 = sub_A8DE8(_data_start[1], 384 * a2, "../src/fmod_output_emulated.cpp", 83, 0);
  a1[85] = v7;
  if ( !v7 )
    return 43;
  if ( a2 > 0 )
  {
    v8 = 0;
    v9 = 0;
    while ( 1 )
    {
      sub_18108(&v7[v8]);
      v10 = sub_27454((_DWORD *)a1[10], v9++, (_DWORD *)(a1[85] + v8 * 4), 0);
      v8 += 96;
      if ( v10 )
        break;
      if ( v9 == a2 )
        return v4;
      v7 = (size_t *)a1[85];
    }
    return v10;
  }
  return v4;
}
