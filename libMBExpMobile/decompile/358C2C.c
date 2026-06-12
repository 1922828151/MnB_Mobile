/*
 * func-name: sub_358C2C
 * func-address: 0x358c2c
 * export-type: decompile
 * callers: 0x35bcc0, 0x35c128, 0x35c674
 * callees: 0x352714, 0x35848c, 0x358bb4, 0x383fe8, 0x384a04, 0x386a14, 0x3873cc
 */

int __fastcall sub_358C2C(int a1, int a2)
{
  int *v4; // r5
  char *v5; // r2
  unsigned int v6; // r0
  int *v7; // r3
  char *v8; // r7
  void *v9; // r0
  int v10; // r3
  int v11; // r2
  char *v12; // r2
  unsigned int v13; // r0
  char *v14; // r3
  unsigned int v15; // r0
  wchar_t *v16; // r9
  void *v17; // r0
  int v18; // r3
  char *v19; // r2
  unsigned int v20; // r0
  char *v21; // r3
  bool v22; // zf
  unsigned int v23; // r0
  wchar_t *v24; // r8
  void *v25; // r0
  int v26; // r3
  int v27; // r0
  int v28; // r3
  void *v29; // r5
  unsigned int *v31; // r2
  int v32; // r1
  unsigned int *v33; // r3
  int v34; // r2
  unsigned int *v35; // r2
  int v36; // r1
  unsigned int *v37; // r3
  int v38; // r2
  unsigned int *v39; // r2
  int v40; // r1
  unsigned int *v41; // r3
  int v42; // r2
  void *v43; // [sp+8h] [bp-40h] BYREF
  int v44; // [sp+Ch] [bp-3Ch] BYREF
  void *v45; // [sp+10h] [bp-38h] BYREF
  int v46; // [sp+14h] [bp-34h] BYREF
  void *v47; // [sp+18h] [bp-30h] BYREF
  _DWORD v48[11]; // [sp+1Ch] [bp-2Ch] BYREF

  *(_BYTE *)(a1 + 292) = 1;
  v4 = (int *)sub_358BB4(a2);
  (*(void (__fastcall **)(void **, int *))(*v4 + 16))(&v43, v4);
  v5 = (char *)v43;
  v7 = (int *)((char *)v43 - 12);
  v6 = *((_DWORD *)v43 - 3);
  *(_DWORD *)(a1 + 12) = v6;
  if ( v7 != &dword_2788890 )
  {
    v31 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v32 = __ldrex(v31);
    while ( __strex(v32 - 1, v31) );
    __dmb(0xFu);
    if ( v32 <= 0 )
      operator delete(v7);
    v6 = *(_DWORD *)(a1 + 12);
  }
  v8 = (char *)operator new[](v6);
  (*(void (__fastcall **)(int *, int *))(*v4 + 16))(&v44, v4);
  sub_386A14((int)&v44, v8, *(_DWORD *)(a1 + 12));
  v9 = (void *)(v44 - 12);
  if ( (int *)(v44 - 12) != &dword_2788890 )
  {
    v41 = (unsigned int *)(v44 - 4);
    __dmb(0xFu);
    do
      v42 = __ldrex(v41);
    while ( __strex(v42 - 1, v41) );
    __dmb(0xFu);
    if ( v42 <= 0 )
      operator delete(v9);
  }
  v10 = *(_DWORD *)(a1 + 12);
  *(_DWORD *)(a1 + 8) = v8;
  if ( v10 )
    LOBYTE(v10) = *v8 > 0;
  v11 = *v4;
  *(_BYTE *)(a1 + 16) = v10;
  (*(void (__fastcall **)(void **, int *))(v11 + 20))(&v45, v4);
  v12 = (char *)v45;
  v14 = (char *)v45 - 12;
  v13 = *((_DWORD *)v45 - 3);
  *(_DWORD *)(a1 + 24) = v13;
  if ( v14 != (char *)&unk_2788880 )
  {
    v39 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v40 = __ldrex(v39);
    while ( __strex(v40 - 1, v39) );
    __dmb(0xFu);
    if ( v40 <= 0 )
      operator delete(v14);
    v13 = *(_DWORD *)(a1 + 24);
  }
  if ( v13 > 0x1FC00000 )
    v15 = -1;
  else
    v15 = 4 * v13;
  v16 = (wchar_t *)operator new[](v15);
  (*(void (__fastcall **)(int *, int *))(*v4 + 20))(&v46, v4);
  sub_383FE8((int)&v46, v16, *(_DWORD *)(a1 + 24));
  v17 = (void *)(v46 - 12);
  if ( (_UNKNOWN *)(v46 - 12) != &unk_2788880 )
  {
    v37 = (unsigned int *)(v46 - 4);
    __dmb(0xFu);
    do
      v38 = __ldrex(v37);
    while ( __strex(v38 - 1, v37) );
    __dmb(0xFu);
    if ( v38 <= 0 )
      operator delete(v17);
  }
  v18 = *v4;
  *(_DWORD *)(a1 + 20) = v16;
  (*(void (__fastcall **)(void **, int *))(v18 + 24))(&v47, v4);
  v19 = (char *)v47;
  v21 = (char *)v47 - 12;
  v20 = *((_DWORD *)v47 - 3);
  v22 = (char *)v47 - 12 == (char *)&unk_2788880;
  *(_DWORD *)(a1 + 32) = v20;
  if ( !v22 )
  {
    v35 = (unsigned int *)(v19 - 4);
    __dmb(0xFu);
    do
      v36 = __ldrex(v35);
    while ( __strex(v36 - 1, v35) );
    __dmb(0xFu);
    if ( v36 <= 0 )
      operator delete(v21);
    v20 = *(_DWORD *)(a1 + 32);
  }
  if ( v20 > 0x1FC00000 )
    v23 = -1;
  else
    v23 = 4 * v20;
  v24 = (wchar_t *)operator new[](v23);
  (*(void (__fastcall **)(_DWORD *, int *))(*v4 + 24))(v48, v4);
  sub_383FE8((int)v48, v24, *(_DWORD *)(a1 + 32));
  v25 = (void *)(v48[0] - 12);
  if ( (_UNKNOWN *)(v48[0] - 12) != &unk_2788880 )
  {
    v33 = (unsigned int *)(v48[0] - 4);
    __dmb(0xFu);
    do
      v34 = __ldrex(v33);
    while ( __strex(v34 - 1, v33) );
    __dmb(0xFu);
    if ( v34 <= 0 )
      operator delete(v25);
  }
  v26 = *v4;
  *(_DWORD *)(a1 + 28) = v24;
  v27 = (*(int (__fastcall **)(int *))(v26 + 8))(v4);
  v28 = *v4;
  *(_DWORD *)(a1 + 36) = v27;
  *(_DWORD *)(a1 + 40) = (*(int (__fastcall **)(int *))(v28 + 12))(v4);
  v29 = sub_35848C(a2);
  (*(void (__fastcall **)(void *, char *, char *, int))(*(_DWORD *)v29 + 44))(
    v29,
    off_3D94AC[0],
    off_3D94AC[0] + 36,
    a1 + 44);
  return (*(int (__fastcall **)(void *, char *, char *, int))(*(_DWORD *)v29 + 44))(
           v29,
           off_3D94A8[0],
           off_3D94A8[0] + 26,
           a1 + 188);
}
