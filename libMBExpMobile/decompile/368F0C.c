/*
 * func-name: sub_368F0C
 * func-address: 0x368f0c
 * export-type: decompile
 * callers: 0x36bf44, 0x36c268, 0x36c6d8, 0x36cc2c
 * callees: 0x51244, 0x352714, 0x36869c, 0x368e94, 0x386a14, 0x3873cc, 0x39c7f4
 */

void *__fastcall sub_368F0C(int a1, int a2)
{
  int *v4; // r5
  char *v5; // r2
  unsigned int v6; // r0
  int *v7; // r3
  char *v8; // r8
  void *v9; // r0
  int v10; // r3
  int v11; // r2
  char *v12; // r2
  unsigned int v13; // r0
  char *v14; // r3
  bool v15; // zf
  void *v16; // r0
  int v17; // r3
  char *v18; // r2
  unsigned int v19; // r0
  char *v20; // r3
  void *v21; // r9
  void *v22; // r0
  int v23; // r3
  _BYTE *v24; // r0
  _BYTE *v25; // r5
  char *v26; // r6
  char *v27; // r11
  void *v28; // r4
  char *v29; // r6
  char *v30; // r7
  unsigned int *v32; // r3
  int v33; // r2
  unsigned int *v34; // r2
  int v35; // r1
  unsigned int *v36; // r3
  int v37; // r2
  unsigned int *v38; // r2
  int v39; // r1
  unsigned int *v40; // r3
  int v41; // r2
  unsigned int *v42; // r2
  int v43; // r1
  void *dest; // [sp+0h] [bp-48h]
  void *v45; // [sp+8h] [bp-40h] BYREF
  int v46; // [sp+Ch] [bp-3Ch] BYREF
  void *v47; // [sp+10h] [bp-38h] BYREF
  int v48; // [sp+14h] [bp-34h] BYREF
  void *v49; // [sp+18h] [bp-30h]
  _DWORD v50[11]; // [sp+1Ch] [bp-2Ch] BYREF

  *(_BYTE *)(a1 + 100) = 1;
  v4 = (int *)sub_368E94(a2);
  (*(void (__fastcall **)(void **, int *))(*v4 + 16))(&v45, v4);
  v5 = (char *)v45;
  v7 = (int *)((char *)v45 - 12);
  v6 = *((_DWORD *)v45 - 3);
  *(_DWORD *)(a1 + 12) = v6;
  if ( v7 != &dword_2788890 )
  {
    v38 = (unsigned int *)(v5 - 4);
    __dmb(0xFu);
    do
      v39 = __ldrex(v38);
    while ( __strex(v39 - 1, v38) );
    __dmb(0xFu);
    if ( v39 <= 0 )
      operator delete(v7);
    v6 = *(_DWORD *)(a1 + 12);
  }
  v8 = (char *)operator new[](v6);
  (*(void (__fastcall **)(int *, int *))(*v4 + 16))(&v46, v4);
  sub_386A14((int)&v46, v8, *(_DWORD *)(a1 + 12));
  v9 = (void *)(v46 - 12);
  if ( (int *)(v46 - 12) != &dword_2788890 )
  {
    v40 = (unsigned int *)(v46 - 4);
    __dmb(0xFu);
    do
      v41 = __ldrex(v40);
    while ( __strex(v41 - 1, v40) );
    __dmb(0xFu);
    if ( v41 <= 0 )
      operator delete(v9);
  }
  v10 = *(_DWORD *)(a1 + 12);
  *(_DWORD *)(a1 + 8) = v8;
  if ( v10 )
    LOBYTE(v10) = *v8 > 0;
  v11 = *v4;
  *(_BYTE *)(a1 + 16) = v10;
  (*(void (__fastcall **)(void **, int *))(v11 + 20))(&v47, v4);
  v12 = (char *)v47;
  v14 = (char *)v47 - 12;
  v13 = *((_DWORD *)v47 - 3);
  v15 = (char *)v47 - 12 == (char *)&dword_2788890;
  *(_DWORD *)(a1 + 24) = v13;
  if ( !v15 )
  {
    v42 = (unsigned int *)(v12 - 4);
    __dmb(0xFu);
    do
      v43 = __ldrex(v42);
    while ( __strex(v43 - 1, v42) );
    __dmb(0xFu);
    if ( v43 <= 0 )
      operator delete(v14);
    v13 = *(_DWORD *)(a1 + 24);
  }
  dest = (void *)operator new[](v13);
  (*(void (__fastcall **)(int *, int *))(*v4 + 20))(&v48, v4);
  sub_386A14((int)&v48, dest, *(_DWORD *)(a1 + 24));
  v16 = (void *)(v48 - 12);
  if ( (int *)(v48 - 12) != &dword_2788890 )
  {
    v36 = (unsigned int *)(v48 - 4);
    __dmb(0xFu);
    do
      v37 = __ldrex(v36);
    while ( __strex(v37 - 1, v36) );
    __dmb(0xFu);
    if ( v37 <= 0 )
      operator delete(v16);
  }
  v17 = *v4;
  *(_DWORD *)(a1 + 20) = dest;
  (*(void (**)(void))(v17 + 24))();
  v18 = (char *)v49;
  v20 = (char *)v49 - 12;
  v19 = *((_DWORD *)v49 - 3);
  v15 = (char *)v49 - 12 == (char *)&dword_2788890;
  *(_DWORD *)(a1 + 32) = v19;
  if ( !v15 )
  {
    v34 = (unsigned int *)(v18 - 4);
    __dmb(0xFu);
    do
      v35 = __ldrex(v34);
    while ( __strex(v35 - 1, v34) );
    __dmb(0xFu);
    if ( v35 <= 0 )
      operator delete(v20);
    v19 = *(_DWORD *)(a1 + 32);
  }
  v21 = (void *)operator new[](v19);
  (*(void (__fastcall **)(_DWORD *, int *))(*v4 + 24))(v50, v4);
  sub_386A14((int)v50, v21, *(_DWORD *)(a1 + 32));
  v22 = (void *)(v50[0] - 12);
  if ( (int *)(v50[0] - 12) != &dword_2788890 )
  {
    v32 = (unsigned int *)(v50[0] - 4);
    __dmb(0xFu);
    do
      v33 = __ldrex(v32);
    while ( __strex(v33 - 1, v32) );
    __dmb(0xFu);
    if ( v33 <= 0 )
      operator delete(v22);
  }
  v23 = *v4;
  *(_DWORD *)(a1 + 28) = v21;
  *(_BYTE *)(a1 + 36) = (*(int (__fastcall **)(int *))(v23 + 8))(v4);
  *(_BYTE *)(a1 + 37) = (*(int (__fastcall **)(int *))(*v4 + 12))(v4);
  v24 = sub_36869C(a2);
  v25 = v24;
  v26 = off_3D94AC[0];
  v27 = off_3D94AC[0] + 36;
  if ( v24[28] == 1 )
  {
    memcpy((void *)(a1 + 38), off_3D94AC[0], 0x24u);
  }
  else
  {
    if ( !v24[28] )
      sub_39C7F4(v24);
    (*(void (__fastcall **)(_BYTE *, char *, char *, int))(*(_DWORD *)v25 + 28))(v25, v26, v27, a1 + 38);
  }
  v28 = (void *)(a1 + 74);
  v29 = off_3D94A8[0];
  v30 = off_3D94A8[0] + 26;
  if ( v25[28] == 1 )
    return memcpy(v28, off_3D94A8[0], 0x1Au);
  if ( !v25[28] )
    sub_39C7F4(v25);
  return (void *)(*(int (__fastcall **)(_BYTE *, char *, char *, void *))(*(_DWORD *)v25 + 28))(v25, v29, v30, v28);
}
