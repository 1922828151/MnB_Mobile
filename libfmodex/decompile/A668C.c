/*
 * func-name: sub_A668C
 * func-address: 0xa668c
 * export-type: decompile
 * callers: none
 * callees: 0x12938, 0xa87e0, 0xa8b18, 0xadff8
 */

int __fastcall sub_A668C(int *a1, unsigned int a2)
{
  unsigned int v2; // r3
  int v4; // r7
  unsigned int v5; // r5
  unsigned int v7; // r9
  void *v8; // r11
  int v9; // r2
  size_t v10; // r6
  size_t v11; // r3
  size_t v12; // r2
  int v13; // r0
  char *v14; // r8
  size_t v15; // r10
  int v16; // [sp+24h] [bp-34h]
  int v17; // [sp+28h] [bp-30h]
  unsigned __int8 v18; // [sp+2Fh] [bp-29h] BYREF

  v2 = a1[115];
  if ( v2 > a2 )
    return 20;
  v5 = a2 - v2;
  if ( a2 == v2 )
    return a2 - v2;
  if ( v5 >= 0x4000 )
    v7 = 0x4000;
  else
    v7 = a2 - v2;
  v8 = (void *)sub_A8B18(_data_start[1], v7, "../src/fmod_file_net.cpp", 1101, 0, 0);
  if ( !v8 )
    return 43;
  v9 = a1[117];
  while ( 1 )
  {
    if ( v5 >= v7 )
      v10 = v7;
    else
      v10 = v5;
    v11 = v9;
    if ( !v9 )
    {
LABEL_28:
      v12 = v10;
      goto LABEL_21;
    }
    v12 = a1[118];
    if ( !v12 )
      break;
LABEL_20:
    if ( v12 >= v10 )
      goto LABEL_28;
LABEL_21:
    v13 = sub_ADFF8(a1[113], v8, v12);
    if ( v13 || !v17 )
    {
      v4 = 20;
      goto LABEL_27;
    }
    v9 = a1[117];
    v5 -= v17;
    a1[115] += v17;
    if ( v9 )
      a1[118] -= v17;
    if ( !v5 )
      goto LABEL_26;
  }
  if ( a1[120] != 4 )
  {
LABEL_19:
    v12 = v11;
    a1[118] = v11;
    goto LABEL_20;
  }
  v13 = sub_ADFF8(a1[113], &v18, 1u);
  if ( v13 )
    goto LABEL_26;
  if ( v16 == 1 )
  {
    v14 = (char *)a1[119];
    v15 = 16 * v18;
    memset(v14, 0, 0xFF1u);
    if ( v15 )
    {
      while ( 1 )
      {
        v13 = sub_ADFF8(a1[113], v14, v15);
        if ( v13 )
          break;
        v14 += v16;
        v15 -= v16;
        if ( !v15 )
          goto LABEL_37;
      }
LABEL_26:
      v4 = v13;
      goto LABEL_27;
    }
LABEL_37:
    v11 = a1[117];
    goto LABEL_19;
  }
  v4 = 51;
LABEL_27:
  sub_A87E0(_data_start[1], v8, "../src/fmod_file_net.cpp", 1189);
  return v4;
}
