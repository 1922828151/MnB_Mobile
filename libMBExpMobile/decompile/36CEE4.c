/*
 * func-name: sub_36CEE4
 * func-address: 0x36cee4
 * export-type: decompile
 * callers: 0x36d114
 * callees: 0x36ade0, 0x36be5c, 0x36c5d4, 0x36cc2c
 */

int __fastcall sub_36CEE4(int a1, int a2, int a3, int a4, _DWORD *a5, unsigned __int8 a6, __int64 a7)
{
  int v8; // r0
  unsigned int v9; // r8
  int v10; // r9
  bool v11; // zf
  int v12; // r7
  int v13; // r6
  int v14; // r3
  unsigned __int64 v15; // r2
  int v16; // r0
  int v17; // r2
  int v18; // r10
  _BYTE *src; // r12
  char v20; // r2
  int v21; // r2
  char v22; // r6
  int v23; // r7
  int result; // r0
  unsigned __int8 *v25; // r1
  int v26; // r2
  char v27; // r3
  char v28; // r1
  char *v29; // [sp+8h] [bp-7Ch]
  _BYTE dest[2]; // [sp+10h] [bp-74h] BYREF
  _BYTE v31[38]; // [sp+12h] [bp-72h] BYREF
  int v32; // [sp+38h] [bp-4Ch] BYREF
  _BYTE *v33; // [sp+40h] [bp-44h]
  int v34; // [sp+44h] [bp-40h]
  int v35; // [sp+48h] [bp-3Ch]
  int v36; // [sp+4Ch] [bp-38h]
  int v37; // [sp+50h] [bp-34h]
  int v38; // [sp+54h] [bp-30h]
  _BYTE v39[4]; // [sp+58h] [bp-2Ch] BYREF
  int v40[10]; // [sp+5Ch] [bp-28h] BYREF

  v37 = a3;
  v38 = a4;
  v35 = a2;
  v34 = a6;
  v8 = sub_36CC2C((int)v39, a5 + 27);
  v9 = a5[3];
  v10 = v9 & 0x4A;
  v11 = v10 == 8;
  if ( v10 != 8 )
    v11 = v10 == 64;
  v12 = !v11;
  v36 = v8 + 38;
  v13 = v8;
  v14 = v12 ^ 1;
  if ( a7 >= 1 )
    v14 |= 1u;
  v11 = v14 == 0;
  v15 = a7;
  if ( v11 )
    v15 = -a7;
  v33 = dest;
  v16 = sub_36C5D4((int)&v32, v15, v36, v9, v12);
  v17 = *(unsigned __int8 *)(v13 + 16);
  v18 = v16;
  v40[0] = v16;
  src = &v33[40 - v16];
  if ( v17 )
  {
    v25 = *(unsigned __int8 **)(v13 + 8);
    v26 = *(_DWORD *)(v13 + 12);
    v27 = *(_BYTE *)(v13 + 37);
    v29 = &v33[40 - v16];
    v33 = v31;
    sub_36ADE0(v35, v25, v26, v27, (int)a5, v31, v29, v40);
    v18 = v40[0];
    src = v33;
  }
  if ( v12 )
  {
    if ( a7 < 0 )
    {
      v20 = *(_BYTE *)(v13 + 38);
    }
    else
    {
      if ( (v9 & 0x800) == 0 )
        goto LABEL_18;
      v20 = *(_BYTE *)(v13 + 39);
    }
    goto LABEL_17;
  }
  if ( (v9 & 0x200) != 0 && a7 )
  {
    if ( v10 == 64 )
    {
      v20 = *(_BYTE *)(v13 + 42);
LABEL_17:
      *--src = v20;
      v40[0] = ++v18;
      goto LABEL_18;
    }
    src -= 2;
    v18 += 2;
    v28 = *(_BYTE *)(v36 + ((v9 >> 14) & 1) + 2);
    v40[0] = v18;
    src[1] = v28;
    *src = *(_BYTE *)(v13 + 42);
  }
LABEL_18:
  v21 = a5[2];
  if ( v21 > v18 )
  {
    sub_36BE5C(v35, v34, v21, (int)a5, dest, src, v40);
    v18 = v40[0];
    src = dest;
  }
  v22 = v38;
  v23 = v37;
  v11 = (unsigned __int8)v38 == 0;
  a5[2] = 0;
  if ( v11 && (*(int (__fastcall **)(int, _BYTE *, int))(*(_DWORD *)v23 + 48))(v23, src, v18) != v18 )
    v22 = 1;
  result = a1;
  *(_DWORD *)a1 = v23;
  *(_BYTE *)(a1 + 4) = v22;
  return result;
}
