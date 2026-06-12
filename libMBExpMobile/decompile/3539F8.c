/*
 * func-name: sub_3539F8
 * func-address: 0x3539f8
 * export-type: decompile
 * callers: none
 * callees: 0x352714, 0x352dec, 0x353604, 0x353828, 0x375d00, 0x3763ec, 0x37646c, 0x383ba8, 0x383c00, 0x3890fc
 */

int __fastcall sub_3539F8(int a1, int a2)
{
  int v4; // r0
  int v5; // r6
  void *v6; // r8
  int v7; // r7
  unsigned int *v8; // r3
  unsigned int v9; // r1
  void *v10; // r0
  int v11; // r8
  int v12; // r7
  int v13; // r3
  _DWORD *v14; // r12
  _DWORD *v15; // r2
  int v16; // r1
  int v17; // r2
  bool v18; // zf
  int v19; // r3
  int v20; // r6
  int v21; // r1
  unsigned int v23; // r0
  int v24; // r0
  int v25; // r3
  int v26; // r2
  int v27; // r0
  int v28; // r0
  int v29; // r0
  _BYTE v30[28]; // [sp+4h] [bp-1Ch] BYREF

  if ( a1 != a2 )
  {
    v4 = *(_DWORD *)(a2 + 100);
    if ( v4 > 8 )
    {
      if ( (unsigned int)v4 > 0xFE00000 )
        v23 = -1;
      else
        v23 = 8 * v4;
      v5 = operator new[](v23);
      v24 = *(_DWORD *)(a2 + 100);
      if ( v24 )
      {
        v25 = v5 + 8;
        v26 = 0;
        do
        {
          ++v26;
          *(_DWORD *)(v25 - 8) = 0;
          *(_DWORD *)(v25 - 4) = 0;
          v25 += 8;
        }
        while ( v24 != v26 );
      }
      v6 = (void *)(a1 + 36);
    }
    else
    {
      v5 = a1 + 36;
      v6 = (void *)(a1 + 36);
    }
    v7 = *(_DWORD *)(a2 + 24);
    if ( v7 )
    {
      v8 = (unsigned int *)(v7 + 12);
      __dmb(0xFu);
      do
        v9 = __ldrex(v8);
      while ( __strex(v9 + 1, v8) );
      __dmb(0xFu);
    }
    sub_383BA8(a1, 0);
    v10 = *(void **)(a1 + 104);
    if ( v6 != v10 )
    {
      if ( v10 )
        operator delete[](v10);
      *(_DWORD *)(a1 + 104) = 0;
    }
    sub_383C00(a1);
    v11 = *(_DWORD *)(a2 + 100);
    *(_DWORD *)(a1 + 24) = v7;
    if ( v11 > 0 )
    {
      v12 = *(_DWORD *)(a2 + 104);
      v13 = 0;
      do
      {
        v14 = (_DWORD *)(v12 + v13);
        v15 = (_DWORD *)(v5 + v13);
        v13 += 8;
        v16 = v14[1];
        *v15 = *v14;
        v15[1] = v16;
      }
      while ( v13 != 8 * v11 );
    }
    *(_DWORD *)(a1 + 104) = v5;
    *(_DWORD *)(a1 + 100) = v11;
    v17 = *(_DWORD *)(a2 + 112);
    v18 = *(_BYTE *)(a2 + 120) == 0;
    *(_DWORD *)(a1 + 12) = *(_DWORD *)(a2 + 12);
    *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
    v19 = *(_DWORD *)(a2 + 4);
    *(_DWORD *)(a1 + 112) = v17;
    *(_DWORD *)(a1 + 4) = v19;
    if ( v18 )
    {
      v27 = *(_DWORD *)(a2 + 128);
      if ( !v27 )
        goto LABEL_34;
      v29 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v27 + 40))(v27, 32);
      *(_BYTE *)(a2 + 120) = 1;
      v20 = v29;
      *(_DWORD *)(a2 + 116) = v29;
    }
    else
    {
      v20 = *(_DWORD *)(a2 + 116);
    }
    if ( *(_BYTE *)(a1 + 120) )
    {
LABEL_20:
      *(_DWORD *)(a1 + 116) = v20;
      sub_375D00(v30, a2 + 108);
      sub_3763EC(a1 + 108, v30);
      sub_37646C(v30);
      sub_353828((_DWORD *)a1, a1 + 108);
      sub_383BA8(a1, 2);
      v21 = *(_DWORD *)(a1 + 20);
      *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 16);
      sub_353604((_DWORD *)a1, v21);
      return a1;
    }
    v27 = *(_DWORD *)(a1 + 128);
    if ( v27 )
    {
      v28 = (*(int (__fastcall **)(int, int))(*(_DWORD *)v27 + 40))(v27, 32);
      *(_BYTE *)(a1 + 120) = 1;
      *(_DWORD *)(a1 + 116) = v28;
      goto LABEL_20;
    }
LABEL_34:
    sub_3890FC(v27);
  }
  return a1;
}
