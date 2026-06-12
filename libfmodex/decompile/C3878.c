/*
 * func-name: sub_C3878
 * func-address: 0xc3878
 * export-type: decompile
 * callers: 0xc3aac
 * callees: 0x11c9c, 0x12938, 0x6ab5c, 0x6b170, 0xb9bf8, 0xb9eb8, 0xba598, 0xba694, 0xc1890, 0xc3560
 */

int __fastcall sub_C3878(
        void *a1,
        int a2,
        _DWORD *a3,
        const void *a4,
        size_t a5,
        int a6,
        int (__fastcall *a7)(int, _DWORD, _DWORD, _DWORD, int),
        int a8,
        int a9)
{
  int v13; // r10
  int v14; // r3
  char *v15; // r0
  int v16; // r8
  int v18; // r0
  int v19; // r0
  _DWORD *v20; // r0
  void *v21; // r1
  int v22; // r0
  _QWORD *v23; // r0
  _QWORD *v24; // r3
  int v25; // r1
  __int64 v26; // r2
  int v27; // [sp+10h] [bp-30h] BYREF
  void *src; // [sp+14h] [bp-2Ch] BYREF

  if ( a2 && a7 )
    v13 = a7(a2, a7, 0, 0, 1);
  else
    v13 = -1;
  src = 0;
  v27 = 0;
  memset(a3, 0, 0x2B8u);
  *a3 = a2;
  a3[170] = a6;
  a3[171] = a7;
  a3[172] = a8;
  a3[173] = a9;
  sub_B9EB8(a3 + 6);
  if ( a4 )
  {
    v15 = sub_BA598((int)a1, (void **)a3 + 6, a5);
    if ( !v15 )
      return -139;
    memcpy(v15, a4, a5);
    sub_B9BF8((int)(a3 + 6), a5);
  }
  if ( v13 != -1 )
    v14 = 1;
  a3[13] = 1;
  if ( v13 != -1 )
    a3[1] = v14;
  v18 = sub_6B170((int)a1, 1, 32);
  a3[18] = v18;
  if ( !v18 )
    return -139;
  v19 = sub_6B170((int)a1, a3[13], 16);
  a3[19] = v19;
  if ( !v19 )
    return -139;
  sub_BA694((int)a1, a3 + 28, -1);
  v16 = sub_C1890((int)a1, (int)a3, (int *)a3[18], (int *)a3[19], (int *)&src, &v27, 0);
  if ( v16 >= 0 )
  {
    v20 = (_DWORD *)sub_6B170((int)a1, v27 + 2, 4);
    a3[16] = v20;
    if ( !v20 )
      return -139;
    v21 = src;
    *v20 = a3[23];
    v20[1] = v27;
    memcpy(v20 + 2, v21, 4 * v27);
    v22 = sub_6B170((int)a1, 1, 8);
    a3[14] = v22;
    if ( !v22 )
      return -139;
    v23 = (_QWORD *)sub_6B170((int)a1, 1, 8);
    a3[15] = v23;
    if ( !v23 )
      return -139;
    v24 = (_QWORD *)a3[14];
    v25 = a3[112];
    a3[22] = 1;
    *v24 = 0;
    v26 = *((_QWORD *)a3 + 1);
    a3[23] = v25;
    *v23 = v26;
  }
  else
  {
    *a3 = 0;
    sub_C3560(a1, a3);
  }
  if ( src )
    sub_6AB5C((int)a1, (int)src);
  return v16;
}
