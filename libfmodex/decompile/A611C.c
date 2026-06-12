/*
 * func-name: sub_A611C
 * func-address: 0xa611c
 * export-type: decompile
 * callers: 0x44910
 * callees: 0x11c9c, 0x122fc, 0xa4fec, 0xa5fe0, 0xa8de8, 0xa8e60, 0xadb74, 0xadb98
 */

int __fastcall sub_A611C(int *a1, unsigned int a2, const void *a3)
{
  unsigned int v4; // r0
  unsigned int v5; // r7
  int result; // r0
  size_t v8; // r6
  int v9; // r0
  int v10; // r1
  void *v11; // r0
  int v12; // r0
  int v13; // r5
  int v14; // r3
  int v15; // r0
  int v16; // r1
  _DWORD *v17; // r3
  bool v18; // zf

  v4 = a2;
  v5 = a1[88];
  if ( !v5 )
    return 0;
  if ( a2 < 0x800 )
    v4 = 2048;
  if ( v4 < v5 )
    v4 = a1[88];
  v8 = a1[86];
  a1[87] = v5;
  a1[89] = 0;
  v9 = v5 * (v4 / v5);
  v10 = 2 * v9;
  a1[88] = v9;
  a1[91] = v9;
  a1[92] = v9;
  a1[86] = 2 * v9;
  if ( !a3 )
  {
    v12 = sub_A8E60(_data_start[1], a1[111], v10 + 1, "../src/fmod_file.cpp", 2036, 1);
    a1[111] = v12;
    if ( v12 )
      goto LABEL_10;
    return 43;
  }
  v11 = (void *)sub_A8DE8(_data_start[1], v10 + 1, "../src/fmod_file.cpp", 2027, 1);
  a1[111] = (int)v11;
  if ( !v11 )
    return 43;
  memcpy(v11, a3, v8);
  v12 = a1[111];
LABEL_10:
  a1[110] = v12;
  v13 = sub_A5FE0((int)a1);
  if ( v13 )
    return v13;
  sub_ADB98(*(_DWORD *)(a1[96] + 332));
  v14 = a1[96];
  v15 = *(_DWORD *)(v14 + 332);
  v16 = *(_DWORD *)(v14 + 312);
  a1[2] = v14 + 312;
  *(_DWORD *)(v16 + 4) = a1 + 1;
  v17 = (_DWORD *)a1[2];
  a1[1] = v16;
  *v17 = a1 + 1;
  sub_ADB74(v15);
  result = sub_A4FEC(a1);
  v18 = result == 22;
  if ( result != 22 )
    v18 = result == 0;
  if ( v18 )
    return v13;
  return result;
}
