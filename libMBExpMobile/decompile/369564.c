/*
 * func-name: sub_369564
 * func-address: 0x369564
 * export-type: decompile
 * callers: 0x36ae2c, 0x36c9e0
 * callees: 0x51244, 0x352714, 0x36869c, 0x3694ec, 0x386a14, 0x3873cc, 0x39c7f4
 */

void *__fastcall sub_369564(int a1, int a2)
{
  int *v3; // r4
  int v4; // r0
  void (__fastcall *v5)(void **, void *); // r3
  char *v6; // r2
  unsigned int v7; // r0
  int *v8; // r3
  char *v9; // r8
  void *v10; // r0
  int v11; // r3
  int v12; // r2
  char *v13; // r2
  unsigned int v14; // r0
  char *v15; // r3
  bool v16; // zf
  void *v17; // r11
  void *v18; // r0
  int v19; // r3
  char *v20; // r2
  unsigned int v21; // r0
  char *v22; // r3
  void *v23; // r10
  void *v24; // r0
  int v25; // r3
  char *v26; // r2
  unsigned int v27; // r0
  char *v28; // r3
  void *v29; // r9
  void *v30; // r0
  int v31; // r3
  int v32; // r0
  int v33; // r2
  int v34; // r0
  _BYTE *v35; // r0
  _BYTE *v36; // r4
  void *v37; // r5
  char *v38; // r6
  char *v39; // r7
  unsigned int *v41; // r2
  int v42; // r1
  unsigned int *v43; // r3
  int v44; // r2
  unsigned int *v45; // r2
  int v46; // r1
  unsigned int *v47; // r3
  int v48; // r2
  unsigned int *v49; // r2
  int v50; // r1
  unsigned int *v51; // r3
  int v52; // r2
  unsigned int *v53; // r2
  int v54; // r1
  unsigned int *v55; // r3
  int v56; // r2
  void *v58; // [sp+8h] [bp-58h] BYREF
  int v59; // [sp+Ch] [bp-54h] BYREF
  void *v60; // [sp+10h] [bp-50h] BYREF
  int v61; // [sp+14h] [bp-4Ch] BYREF
  void *v62; // [sp+18h] [bp-48h] BYREF
  int v63; // [sp+1Ch] [bp-44h] BYREF
  void *v64; // [sp+20h] [bp-40h] BYREF
  _DWORD v65[15]; // [sp+24h] [bp-3Ch] BYREF

  *(_BYTE *)(a1 + 67) = 1;
  v3 = (int *)sub_3694EC(a2);
  *(_BYTE *)(a1 + 17) = (*(int (__fastcall **)(int *))(*v3 + 8))(v3);
  *(_BYTE *)(a1 + 18) = (*(int (__fastcall **)(int *))(*v3 + 12))(v3);
  v4 = (*(int (__fastcall **)(int *))(*v3 + 32))(v3);
  v5 = *(void (__fastcall **)(void **, void *))(*v3 + 16);
  *(_DWORD *)(a1 + 44) = v4;
  v5(&v58, v3);
  v6 = (char *)v58;
  v8 = (int *)((char *)v58 - 12);
  v7 = *((_DWORD *)v58 - 3);
  *(_DWORD *)(a1 + 12) = v7;
  if ( v8 != &dword_2788890 )
  {
    v41 = (unsigned int *)(v6 - 4);
    __dmb(0xFu);
    do
      v42 = __ldrex(v41);
    while ( __strex(v42 - 1, v41) );
    __dmb(0xFu);
    if ( v42 <= 0 )
      operator delete(v8);
    v7 = *(_DWORD *)(a1 + 12);
  }
  v9 = (char *)operator new[](v7);
  (*(void (__fastcall **)(int *, int *))(*v3 + 16))(&v59, v3);
  sub_386A14((int)&v59, v9, *(_DWORD *)(a1 + 12));
  v10 = (void *)(v59 - 12);
  if ( (int *)(v59 - 12) != &dword_2788890 )
  {
    v51 = (unsigned int *)(v59 - 4);
    __dmb(0xFu);
    do
      v52 = __ldrex(v51);
    while ( __strex(v52 - 1, v51) );
    __dmb(0xFu);
    if ( v52 <= 0 )
      operator delete(v10);
  }
  v11 = *(_DWORD *)(a1 + 12);
  *(_DWORD *)(a1 + 8) = v9;
  if ( v11 )
    LOBYTE(v11) = *v9 > 0;
  v12 = *v3;
  *(_BYTE *)(a1 + 16) = v11;
  (*(void (__fastcall **)(void **, int *))(v12 + 20))(&v60, v3);
  v13 = (char *)v60;
  v15 = (char *)v60 - 12;
  v14 = *((_DWORD *)v60 - 3);
  v16 = (char *)v60 - 12 == (char *)&dword_2788890;
  *(_DWORD *)(a1 + 24) = v14;
  if ( !v16 )
  {
    v49 = (unsigned int *)(v13 - 4);
    __dmb(0xFu);
    do
      v50 = __ldrex(v49);
    while ( __strex(v50 - 1, v49) );
    __dmb(0xFu);
    if ( v50 <= 0 )
      operator delete(v15);
    v14 = *(_DWORD *)(a1 + 24);
  }
  v17 = (void *)operator new[](v14);
  (*(void (__fastcall **)(int *, int *))(*v3 + 20))(&v61, v3);
  sub_386A14((int)&v61, v17, *(_DWORD *)(a1 + 24));
  v18 = (void *)(v61 - 12);
  if ( (int *)(v61 - 12) != &dword_2788890 )
  {
    v47 = (unsigned int *)(v61 - 4);
    __dmb(0xFu);
    do
      v48 = __ldrex(v47);
    while ( __strex(v48 - 1, v47) );
    __dmb(0xFu);
    if ( v48 <= 0 )
      operator delete(v18);
  }
  v19 = *v3;
  *(_DWORD *)(a1 + 20) = v17;
  (*(void (__fastcall **)(void **, int *))(v19 + 24))(&v62, v3);
  v20 = (char *)v62;
  v22 = (char *)v62 - 12;
  v21 = *((_DWORD *)v62 - 3);
  v16 = (char *)v62 - 12 == (char *)&dword_2788890;
  *(_DWORD *)(a1 + 32) = v21;
  if ( !v16 )
  {
    v45 = (unsigned int *)(v20 - 4);
    __dmb(0xFu);
    do
      v46 = __ldrex(v45);
    while ( __strex(v46 - 1, v45) );
    __dmb(0xFu);
    if ( v46 <= 0 )
      operator delete(v22);
    v21 = *(_DWORD *)(a1 + 32);
  }
  v23 = (void *)operator new[](v21);
  (*(void (__fastcall **)(int *, int *))(*v3 + 24))(&v63, v3);
  sub_386A14((int)&v63, v23, *(_DWORD *)(a1 + 32));
  v24 = (void *)(v63 - 12);
  if ( (int *)(v63 - 12) != &dword_2788890 )
  {
    v55 = (unsigned int *)(v63 - 4);
    __dmb(0xFu);
    do
      v56 = __ldrex(v55);
    while ( __strex(v56 - 1, v55) );
    __dmb(0xFu);
    if ( v56 <= 0 )
      operator delete(v24);
  }
  v25 = *v3;
  *(_DWORD *)(a1 + 28) = v23;
  (*(void (__fastcall **)(void **, int *))(v25 + 28))(&v64, v3);
  v26 = (char *)v64;
  v28 = (char *)v64 - 12;
  v27 = *((_DWORD *)v64 - 3);
  v16 = (char *)v64 - 12 == (char *)&dword_2788890;
  *(_DWORD *)(a1 + 40) = v27;
  if ( !v16 )
  {
    v53 = (unsigned int *)(v26 - 4);
    __dmb(0xFu);
    do
      v54 = __ldrex(v53);
    while ( __strex(v54 - 1, v53) );
    __dmb(0xFu);
    if ( v54 <= 0 )
      operator delete(v28);
    v27 = *(_DWORD *)(a1 + 40);
  }
  v29 = (void *)operator new[](v27);
  (*(void (**)(void))(*v3 + 28))();
  sub_386A14((int)v65, v29, *(_DWORD *)(a1 + 40));
  v30 = (void *)(v65[0] - 12);
  if ( (int *)(v65[0] - 12) != &dword_2788890 )
  {
    v43 = (unsigned int *)(v65[0] - 4);
    __dmb(0xFu);
    do
      v44 = __ldrex(v43);
    while ( __strex(v44 - 1, v43) );
    __dmb(0xFu);
    if ( v44 <= 0 )
      operator delete(v30);
  }
  v31 = *v3;
  *(_DWORD *)(a1 + 36) = v29;
  v32 = (*(int (__fastcall **)(int *))(v31 + 36))(v3);
  *(_DWORD *)(a1 + 48) = v32;
  v33 = *v3;
  v65[2] = v32;
  v65[1] = v32;
  v34 = (*(int (__fastcall **)(int *))(v33 + 40))(v3);
  *(_DWORD *)(a1 + 52) = v34;
  v65[4] = v34;
  v65[3] = v34;
  v35 = sub_36869C(a2);
  v36 = v35;
  v37 = (void *)(a1 + 56);
  v38 = off_3D94B0[0];
  v39 = off_3D94B0[0] + 11;
  if ( v35[28] == 1 )
    return memcpy(v37, off_3D94B0[0], 0xBu);
  if ( !v35[28] )
    sub_39C7F4(v35);
  return (void *)(*(int (__fastcall **)(_BYTE *, char *, char *, void *))(*(_DWORD *)v36 + 28))(v36, v38, v39, v37);
}
