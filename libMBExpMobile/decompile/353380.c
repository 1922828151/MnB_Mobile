/*
 * func-name: sub_353380
 * func-address: 0x353380
 * export-type: decompile
 * callers: none
 * callees: 0x352714, 0x352dec, 0x352ef4, 0x3531b0, 0x375d00, 0x3763ec, 0x37646c, 0x383ba8, 0x383c00, 0x3890fc, 0x39c7f4
 */

int __fastcall sub_353380(int a1, int a2)
{
  int v4; // r0
  int v5; // r6
  void *v6; // r8
  int v7; // r7
  unsigned int *v8; // r3
  unsigned int v9; // r1
  void *v10; // r0
  int v11; // r0
  int v12; // r8
  int v13; // r7
  int v14; // r3
  int *v15; // r12
  int *v16; // r2
  int v17; // r1
  int v18; // r2
  bool v19; // zf
  int v20; // r3
  char v21; // r6
  int v22; // r1
  unsigned int v24; // r0
  int v25; // r0
  int v26; // r3
  int v27; // r2
  _BYTE *v28; // r7
  char v29; // r0
  _BYTE *v30; // r6
  _BYTE v31[28]; // [sp+4h] [bp-1Ch] BYREF

  if ( a1 != a2 )
  {
    v4 = *(_DWORD *)(a2 + 100);
    if ( v4 > 8 )
    {
      if ( (unsigned int)v4 > 0xFE00000 )
        v24 = -1;
      else
        v24 = 8 * v4;
      v5 = operator new[](v24);
      v25 = *(_DWORD *)(a2 + 100);
      if ( v25 )
      {
        v26 = v5 + 8;
        v27 = 0;
        do
        {
          ++v27;
          *(_DWORD *)(v26 - 8) = 0;
          *(_DWORD *)(v26 - 4) = 0;
          v26 += 8;
        }
        while ( v25 != v27 );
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
    v11 = sub_383C00(a1);
    v12 = *(_DWORD *)(a2 + 100);
    *(_DWORD *)(a1 + 24) = v7;
    if ( v12 > 0 )
    {
      v13 = *(_DWORD *)(a2 + 104);
      v14 = 0;
      do
      {
        v15 = (int *)(v13 + v14);
        v16 = (int *)(v5 + v14);
        v14 += 8;
        v11 = *v15;
        v17 = v15[1];
        *v16 = *v15;
        v16[1] = v17;
      }
      while ( v14 != 8 * v12 );
    }
    *(_DWORD *)(a1 + 104) = v5;
    *(_DWORD *)(a1 + 100) = v12;
    v18 = *(_DWORD *)(a2 + 112);
    v19 = *(_BYTE *)(a2 + 117) == 0;
    *(_DWORD *)(a1 + 12) = *(_DWORD *)(a2 + 12);
    *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
    v20 = *(_DWORD *)(a2 + 4);
    *(_DWORD *)(a1 + 112) = v18;
    *(_DWORD *)(a1 + 4) = v20;
    if ( v19 )
    {
      v30 = *(_BYTE **)(a2 + 124);
      if ( !v30 )
        goto LABEL_40;
      if ( v30[28] )
      {
        v11 = (unsigned __int8)v30[61];
      }
      else
      {
        sub_39C7F4(*(_DWORD *)(a2 + 124));
        v11 = (*(int (__fastcall **)(_BYTE *, int))(*(_DWORD *)v30 + 24))(v30, 32);
      }
      v21 = v11;
      *(_BYTE *)(a2 + 116) = v11;
      *(_BYTE *)(a2 + 117) = 1;
    }
    else
    {
      v21 = *(_BYTE *)(a2 + 116);
    }
    if ( *(_BYTE *)(a1 + 117) )
    {
LABEL_20:
      *(_BYTE *)(a1 + 116) = v21;
      sub_375D00(v31, a2 + 108);
      sub_3763EC(a1 + 108, v31);
      sub_37646C(v31);
      sub_3531B0((_DWORD *)a1, a1 + 108);
      sub_383BA8(a1, 2);
      v22 = *(_DWORD *)(a1 + 20);
      *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 16);
      sub_352EF4((_DWORD *)a1, v22);
      return a1;
    }
    v28 = *(_BYTE **)(a1 + 124);
    if ( v28 )
    {
      if ( v28[28] )
      {
        v29 = v28[61];
      }
      else
      {
        sub_39C7F4(*(_DWORD *)(a1 + 124));
        v29 = (*(int (__fastcall **)(_BYTE *, int))(*(_DWORD *)v28 + 24))(v28, 32);
      }
      *(_BYTE *)(a1 + 116) = v29;
      *(_BYTE *)(a1 + 117) = 1;
      goto LABEL_20;
    }
LABEL_40:
    sub_3890FC(v11);
  }
  return a1;
}
