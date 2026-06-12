/*
 * func-name: sub_359238
 * func-address: 0x359238
 * export-type: decompile
 * callers: 0x35aae4, 0x35c428
 * callees: 0x352714, 0x35848c, 0x3591c0, 0x383fe8, 0x384a04, 0x386a14, 0x3873cc
 */

int __fastcall sub_359238(int a1, int a2)
{
  int *v3; // r4
  int v4; // r0
  int (__fastcall *v5)(void *); // r3
  int v6; // r0
  int (__fastcall *v7)(void *); // r3
  int v8; // r0
  void (__fastcall *v9)(void **, void *); // r3
  char *v10; // r2
  unsigned int v11; // r0
  int *v12; // r3
  char *v13; // r8
  void *v14; // r0
  int v15; // r3
  int v16; // r2
  char *v17; // r2
  unsigned int v18; // r0
  char *v19; // r3
  unsigned int v20; // r0
  wchar_t *v21; // r11
  void *v22; // r0
  int v23; // r3
  char *v24; // r2
  unsigned int v25; // r0
  char *v26; // r3
  bool v27; // zf
  unsigned int v28; // r0
  wchar_t *v29; // r10
  void *v30; // r0
  int v31; // r3
  char *v32; // r2
  unsigned int v33; // r0
  char *v34; // r3
  unsigned int v35; // r0
  wchar_t *v36; // r9
  void *v37; // r0
  int v38; // r3
  int v39; // r0
  int v40; // r2
  int v41; // r0
  void *v42; // r0
  unsigned int *v44; // r2
  int v45; // r1
  unsigned int *v46; // r3
  int v47; // r2
  unsigned int *v48; // r2
  int v49; // r1
  unsigned int *v50; // r3
  int v51; // r2
  unsigned int *v52; // r2
  int v53; // r1
  unsigned int *v54; // r3
  int v55; // r2
  unsigned int *v56; // r2
  int v57; // r1
  unsigned int *v58; // r3
  int v59; // r2
  void *v61; // [sp+8h] [bp-58h] BYREF
  int v62; // [sp+Ch] [bp-54h] BYREF
  void *v63; // [sp+10h] [bp-50h] BYREF
  int v64; // [sp+14h] [bp-4Ch] BYREF
  void *v65; // [sp+18h] [bp-48h] BYREF
  int v66; // [sp+1Ch] [bp-44h] BYREF
  void *v67; // [sp+20h] [bp-40h] BYREF
  _DWORD v68[15]; // [sp+24h] [bp-3Ch] BYREF

  *(_BYTE *)(a1 + 108) = 1;
  v3 = (int *)sub_3591C0(a2);
  v4 = (*(int (__fastcall **)(int *))(*v3 + 8))(v3);
  v5 = *(int (__fastcall **)(void *))(*v3 + 12);
  *(_DWORD *)(a1 + 20) = v4;
  v6 = v5(v3);
  v7 = *(int (__fastcall **)(void *))(*v3 + 32);
  *(_DWORD *)(a1 + 24) = v6;
  v8 = v7(v3);
  v9 = *(void (__fastcall **)(void **, void *))(*v3 + 16);
  *(_DWORD *)(a1 + 52) = v8;
  v9(&v61, v3);
  v10 = (char *)v61;
  v12 = (int *)((char *)v61 - 12);
  v11 = *((_DWORD *)v61 - 3);
  *(_DWORD *)(a1 + 12) = v11;
  if ( v12 != &dword_2788890 )
  {
    v44 = (unsigned int *)(v10 - 4);
    __dmb(0xFu);
    do
      v45 = __ldrex(v44);
    while ( __strex(v45 - 1, v44) );
    __dmb(0xFu);
    if ( v45 <= 0 )
      operator delete(v12);
    v11 = *(_DWORD *)(a1 + 12);
  }
  v13 = (char *)operator new[](v11);
  (*(void (__fastcall **)(int *, int *))(*v3 + 16))(&v62, v3);
  sub_386A14((int)&v62, v13, *(_DWORD *)(a1 + 12));
  v14 = (void *)(v62 - 12);
  if ( (int *)(v62 - 12) != &dword_2788890 )
  {
    v54 = (unsigned int *)(v62 - 4);
    __dmb(0xFu);
    do
      v55 = __ldrex(v54);
    while ( __strex(v55 - 1, v54) );
    __dmb(0xFu);
    if ( v55 <= 0 )
      operator delete(v14);
  }
  v15 = *(_DWORD *)(a1 + 12);
  *(_DWORD *)(a1 + 8) = v13;
  if ( v15 )
    LOBYTE(v15) = *v13 > 0;
  v16 = *v3;
  *(_BYTE *)(a1 + 16) = v15;
  (*(void (__fastcall **)(void **, int *))(v16 + 20))(&v63, v3);
  v17 = (char *)v63;
  v19 = (char *)v63 - 12;
  v18 = *((_DWORD *)v63 - 3);
  *(_DWORD *)(a1 + 32) = v18;
  if ( v19 != (char *)&unk_2788880 )
  {
    v52 = (unsigned int *)(v17 - 4);
    __dmb(0xFu);
    do
      v53 = __ldrex(v52);
    while ( __strex(v53 - 1, v52) );
    __dmb(0xFu);
    if ( v53 <= 0 )
      operator delete(v19);
    v18 = *(_DWORD *)(a1 + 32);
  }
  if ( v18 > 0x1FC00000 )
    v20 = -1;
  else
    v20 = 4 * v18;
  v21 = (wchar_t *)operator new[](v20);
  (*(void (__fastcall **)(int *, int *))(*v3 + 20))(&v64, v3);
  sub_383FE8((int)&v64, v21, *(_DWORD *)(a1 + 32));
  v22 = (void *)(v64 - 12);
  if ( (_UNKNOWN *)(v64 - 12) != &unk_2788880 )
  {
    v50 = (unsigned int *)(v64 - 4);
    __dmb(0xFu);
    do
      v51 = __ldrex(v50);
    while ( __strex(v51 - 1, v50) );
    __dmb(0xFu);
    if ( v51 <= 0 )
      operator delete(v22);
  }
  v23 = *v3;
  *(_DWORD *)(a1 + 28) = v21;
  (*(void (__fastcall **)(void **, int *))(v23 + 24))(&v65, v3);
  v24 = (char *)v65;
  v26 = (char *)v65 - 12;
  v25 = *((_DWORD *)v65 - 3);
  v27 = (char *)v65 - 12 == (char *)&unk_2788880;
  *(_DWORD *)(a1 + 40) = v25;
  if ( !v27 )
  {
    v48 = (unsigned int *)(v24 - 4);
    __dmb(0xFu);
    do
      v49 = __ldrex(v48);
    while ( __strex(v49 - 1, v48) );
    __dmb(0xFu);
    if ( v49 <= 0 )
      operator delete(v26);
    v25 = *(_DWORD *)(a1 + 40);
  }
  if ( v25 > 0x1FC00000 )
    v28 = -1;
  else
    v28 = 4 * v25;
  v29 = (wchar_t *)operator new[](v28);
  (*(void (__fastcall **)(int *, int *))(*v3 + 24))(&v66, v3);
  sub_383FE8((int)&v66, v29, *(_DWORD *)(a1 + 40));
  v30 = (void *)(v66 - 12);
  if ( (_UNKNOWN *)(v66 - 12) != &unk_2788880 )
  {
    v58 = (unsigned int *)(v66 - 4);
    __dmb(0xFu);
    do
      v59 = __ldrex(v58);
    while ( __strex(v59 - 1, v58) );
    __dmb(0xFu);
    if ( v59 <= 0 )
      operator delete(v30);
  }
  v31 = *v3;
  *(_DWORD *)(a1 + 36) = v29;
  (*(void (__fastcall **)(void **, int *))(v31 + 28))(&v67, v3);
  v32 = (char *)v67;
  v34 = (char *)v67 - 12;
  v33 = *((_DWORD *)v67 - 3);
  v27 = (char *)v67 - 12 == (char *)&unk_2788880;
  *(_DWORD *)(a1 + 48) = v33;
  if ( !v27 )
  {
    v56 = (unsigned int *)(v32 - 4);
    __dmb(0xFu);
    do
      v57 = __ldrex(v56);
    while ( __strex(v57 - 1, v56) );
    __dmb(0xFu);
    if ( v57 <= 0 )
      operator delete(v34);
    v33 = *(_DWORD *)(a1 + 48);
  }
  if ( v33 > 0x1FC00000 )
    v35 = -1;
  else
    v35 = 4 * v33;
  v36 = (wchar_t *)operator new[](v35);
  (*(void (**)(void))(*v3 + 28))();
  sub_383FE8((int)v68, v36, *(_DWORD *)(a1 + 48));
  v37 = (void *)(v68[0] - 12);
  if ( (_UNKNOWN *)(v68[0] - 12) != &unk_2788880 )
  {
    v46 = (unsigned int *)(v68[0] - 4);
    __dmb(0xFu);
    do
      v47 = __ldrex(v46);
    while ( __strex(v47 - 1, v46) );
    __dmb(0xFu);
    if ( v47 <= 0 )
      operator delete(v37);
  }
  v38 = *v3;
  *(_DWORD *)(a1 + 44) = v36;
  v39 = (*(int (__fastcall **)(int *))(v38 + 36))(v3);
  *(_DWORD *)(a1 + 56) = v39;
  v40 = *v3;
  v68[2] = v39;
  v68[1] = v39;
  v41 = (*(int (__fastcall **)(int *))(v40 + 40))(v3);
  *(_DWORD *)(a1 + 60) = v41;
  v68[4] = v41;
  v68[3] = v41;
  v42 = sub_35848C(a2);
  return (*(int (__fastcall **)(void *, char *, char *, int))(*(_DWORD *)v42 + 44))(
           v42,
           off_3D94B0[0],
           off_3D94B0[0] + 11,
           a1 + 64);
}
