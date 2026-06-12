/*
 * func-name: sub_36BF44
 * func-address: 0x36bf44
 * export-type: decompile
 * callers: 0x36c22c, 0x36cd00
 * callees: 0x352b90, 0x368f0c, 0x36ade0, 0x36be5c, 0x36be94, 0x376680, 0x3767d0
 */

int __fastcall sub_36BF44(int a1, int a2, int a3, int a4, _DWORD *a5, unsigned __int8 a6, int a7)
{
  int v8; // r0
  int v9; // r8
  int v10; // r5
  int v11; // r7
  unsigned int v12; // r8
  int v13; // r9
  bool v14; // zf
  int v15; // r7
  int v16; // r3
  unsigned int v17; // r1
  int v18; // r0
  int v19; // r2
  int v20; // r10
  _BYTE *src; // r12
  char v22; // r2
  int v23; // r2
  char v24; // r5
  int v25; // r7
  int result; // r0
  unsigned __int8 *v27; // r1
  int v28; // r2
  char v29; // r3
  _DWORD *v30; // r0
  _DWORD *v31; // r5
  char v32; // r1
  char *v33; // [sp+8h] [bp-6Ch]
  _BYTE dest[2]; // [sp+10h] [bp-64h] BYREF
  _BYTE v35[18]; // [sp+12h] [bp-62h] BYREF
  int v36; // [sp+24h] [bp-50h] BYREF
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
    v30 = operator new(0x68u);
    v30[1] = 0;
    v30[2] = 0;
    v30[3] = 0;
    *v30 = off_3D5D90;
    v31 = v30;
    *((_BYTE *)v30 + 16) = 0;
    v30[5] = 0;
    v30[6] = 0;
    v30[7] = 0;
    v30[8] = 0;
    *((_BYTE *)v30 + 36) = 0;
    *((_BYTE *)v30 + 37) = 0;
    *((_BYTE *)v30 + 100) = 0;
    sub_368F0C((int)v30, (int)(a5 + 27));
    sub_376680(a5[27], v31, v11);
    v10 = *(_DWORD *)(v9 + 4 * v11);
  }
  v12 = a5[3];
  v13 = v12 & 0x4A;
  v40 = v10 + 38;
  v14 = v13 == 8;
  if ( v13 != 8 )
    v14 = v13 == 64;
  v15 = !v14;
  v16 = v15 ^ 1;
  if ( a7 > 0 )
    v16 |= 1u;
  if ( v16 )
    v17 = a7;
  else
    v17 = -a7;
  v37 = dest;
  v18 = sub_36BE94((int)&v36, v17, v40, v12, v15);
  v19 = *(unsigned __int8 *)(v10 + 16);
  v20 = v18;
  v43[0] = v18;
  src = &v37[20 - v18];
  if ( v19 )
  {
    v27 = *(unsigned __int8 **)(v10 + 8);
    v28 = *(_DWORD *)(v10 + 12);
    v29 = *(_BYTE *)(v10 + 37);
    v33 = &v37[20 - v18];
    v37 = v35;
    sub_36ADE0(v39, v27, v28, v29, (int)a5, v35, v33, v43);
    v20 = v43[0];
    src = v37;
  }
  if ( v15 )
  {
    if ( a7 < 0 )
    {
      v22 = *(_BYTE *)(v10 + 38);
    }
    else
    {
      if ( (v12 & 0x800) == 0 )
        goto LABEL_19;
      v22 = *(_BYTE *)(v10 + 39);
    }
    goto LABEL_18;
  }
  if ( (v12 & 0x200) != 0 && a7 )
  {
    if ( v13 == 64 )
    {
      v22 = *(_BYTE *)(v10 + 42);
LABEL_18:
      *--src = v22;
      v43[0] = ++v20;
      goto LABEL_19;
    }
    src -= 2;
    v20 += 2;
    v32 = *(_BYTE *)(v40 + ((v12 >> 14) & 1) + 2);
    v43[0] = v20;
    src[1] = v32;
    *src = *(_BYTE *)(v10 + 42);
  }
LABEL_19:
  v23 = a5[2];
  if ( v23 > v20 )
  {
    sub_36BE5C(v39, v38, v23, (int)a5, dest, src, v43);
    v20 = v43[0];
    src = dest;
  }
  v24 = v42;
  v25 = v41;
  v14 = (unsigned __int8)v42 == 0;
  a5[2] = 0;
  if ( v14 && (*(int (__fastcall **)(int, _BYTE *, int))(*(_DWORD *)v25 + 48))(v25, src, v20) != v20 )
    v24 = 1;
  result = a1;
  *(_DWORD *)a1 = v25;
  *(_BYTE *)(a1 + 4) = v24;
  return result;
}
