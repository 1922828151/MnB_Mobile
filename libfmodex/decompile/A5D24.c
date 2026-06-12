/*
 * func-name: sub_A5D24
 * func-address: 0xa5d24
 * export-type: decompile
 * callers: 0x44910, 0x9f110
 * callees: 0xa4820, 0xa5ca8, 0xa87e0, 0xadb74, 0xadb98, 0xade1c
 */

int __fastcall sub_A5D24(int *a1)
{
  int v2; // r3
  int v3; // r0
  int *v4; // r3
  _DWORD *v5; // r2
  int v6; // r0
  int v7; // r1
  int v8; // r0
  int v9; // r0
  int v10; // r3
  int v11; // r5
  void (__fastcall *v12)(int, int); // r3
  int v13; // r1

  sub_A4820(a1);
  if ( (a1[99] & 0x10) != 0 )
  {
    while ( a1[97] )
      sub_ADE1C(10);
  }
  v2 = a1[96];
  if ( v2 )
  {
    sub_ADB98(*(_DWORD *)(v2 + 332));
    v3 = a1[96];
    v4 = a1 + 1;
    a1[3] = 0;
    if ( a1 + 1 == *(int **)(v3 + 328) )
      *(_DWORD *)(v3 + 328) = a1[1];
    v5 = (_DWORD *)a1[2];
    v6 = *(_DWORD *)(v3 + 332);
    *v5 = a1[1];
    v7 = a1[1];
    a1[1] = (int)v4;
    *(_DWORD *)(v7 + 4) = v5;
    a1[2] = (int)v4;
    sub_ADB74(v6);
    v8 = a1[96];
    if ( *(_BYTE *)(v8 + 340) )
      sub_A5CA8((int *)v8);
    a1[96] = 0;
  }
  v9 = (*(int (__fastcall **)(int *))(*a1 + 20))(a1);
  v10 = a1[100];
  v11 = v9;
  if ( v10 )
  {
    v12 = *(void (__fastcall **)(int, int))(v10 + 22340);
    if ( v12 )
      v12(a1[9], a1[8]);
  }
  v13 = a1[111];
  if ( v13 )
  {
    sub_A87E0(_data_start[1], v13, "../src/fmod_file.cpp", 693);
    a1[110] = 0;
    a1[111] = 0;
  }
  return v11;
}
