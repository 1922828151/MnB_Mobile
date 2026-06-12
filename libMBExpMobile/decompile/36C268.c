/*
 * func-name: sub_36C268
 * func-address: 0x36c268
 * export-type: decompile
 * callers: 0x36c524, 0x36c560
 * callees: 0x352b90, 0x368f0c, 0x36ade0, 0x36be5c, 0x36be94, 0x376680, 0x3767d0
 */

int __fastcall sub_36C268(int a1, int a2, int a3, int a4, _DWORD *a5, unsigned __int8 a6, unsigned int a7)
{
  int v8; // r0
  int v9; // r8
  int v10; // r6
  int v11; // r7
  unsigned int v12; // r8
  unsigned int v13; // r2
  int v14; // r9
  bool v15; // zf
  int v16; // r7
  int v17; // r1
  int v18; // r0
  int v19; // r2
  int v20; // r10
  _BYTE *src; // r12
  int v22; // r2
  char v23; // r6
  int v24; // r7
  int result; // r0
  unsigned __int8 *v26; // r1
  int v27; // r2
  char v28; // r3
  _DWORD *v29; // r0
  _DWORD *v30; // r6
  char v31; // r1
  char v32; // r2
  char *v33; // [sp+8h] [bp-6Ch]
  _BYTE dest[2]; // [sp+10h] [bp-64h] BYREF
  _BYTE v35[18]; // [sp+12h] [bp-62h] BYREF
  _BYTE v36[12]; // [sp+24h] [bp-50h] BYREF
  _BYTE *v37; // [sp+30h] [bp-44h]
  int v38; // [sp+34h] [bp-40h]
  int v39; // [sp+38h] [bp-3Ch]
  int v40; // [sp+3Ch] [bp-38h]
  int v41; // [sp+40h] [bp-34h]
  int v42; // [sp+44h] [bp-30h]
  int v43[10]; // [sp+4Ch] [bp-28h] BYREF

  v39 = a2;
  v41 = a3;
  v42 = a4;
  v38 = a6;
  v8 = sub_3767D0(&unk_2787A70);
  v9 = *(_DWORD *)(a5[27] + 12);
  v10 = *(_DWORD *)(v9 + 4 * v8);
  v11 = v8;
  if ( !v10 )
  {
    v29 = operator new(0x68u);
    v29[1] = 0;
    v29[2] = 0;
    v29[3] = 0;
    *v29 = off_3D5D90;
    v30 = v29;
    *((_BYTE *)v29 + 16) = 0;
    v29[5] = 0;
    v29[6] = 0;
    v29[7] = 0;
    v29[8] = 0;
    *((_BYTE *)v29 + 36) = 0;
    *((_BYTE *)v29 + 37) = 0;
    *((_BYTE *)v29 + 100) = 0;
    sub_368F0C((int)v29, (int)(a5 + 27));
    sub_376680(a5[27], v30, v11);
    v10 = *(_DWORD *)(v9 + 4 * v11);
  }
  v12 = a5[3];
  v13 = a7;
  v14 = v12 & 0x4A;
  v40 = v10 + 38;
  v15 = v14 == 8;
  if ( v14 != 8 )
    v15 = v14 == 64;
  v16 = !v15;
  if ( a7 )
    v17 = 0;
  else
    v17 = v16 & 1;
  v37 = dest;
  if ( v17 )
    v13 = 0;
  v18 = sub_36BE94((int)v36, v13, v40, v12, v16);
  v19 = *(unsigned __int8 *)(v10 + 16);
  v20 = v18;
  v43[0] = v18;
  src = &v37[20 - v18];
  if ( v19 )
  {
    v26 = *(unsigned __int8 **)(v10 + 8);
    v27 = *(_DWORD *)(v10 + 12);
    v28 = *(_BYTE *)(v10 + 37);
    v33 = &v37[20 - v18];
    v37 = v35;
    sub_36ADE0(v39, v26, v27, v28, (int)a5, v35, v33, v43);
    v20 = v43[0];
    src = v37;
  }
  if ( !v16 && (v12 & 0x200) != 0 && a7 )
  {
    if ( v14 == 64 )
    {
      v32 = *(_BYTE *)(v10 + 42);
      --src;
      v43[0] = ++v20;
      *src = v32;
    }
    else
    {
      src -= 2;
      v20 += 2;
      v31 = *(_BYTE *)(v40 + ((v12 >> 14) & 1) + 2);
      v43[0] = v20;
      src[1] = v31;
      *src = *(_BYTE *)(v10 + 42);
    }
  }
  v22 = a5[2];
  if ( v22 > v20 )
  {
    sub_36BE5C(v39, v38, v22, (int)a5, dest, src, v43);
    v20 = v43[0];
    src = dest;
  }
  v23 = v42;
  v24 = v41;
  v15 = (unsigned __int8)v42 == 0;
  a5[2] = 0;
  if ( v15 && (*(int (__fastcall **)(int, _BYTE *, int))(*(_DWORD *)v24 + 48))(v24, src, v20) != v20 )
    v23 = 1;
  result = a1;
  *(_DWORD *)a1 = v24;
  *(_BYTE *)(a1 + 4) = v23;
  return result;
}
