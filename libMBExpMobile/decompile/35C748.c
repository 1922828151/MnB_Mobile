/*
 * func-name: sub_35C748
 * func-address: 0x35c748
 * export-type: decompile
 * callers: 0x35c964, 0x35c9a0
 * callees: 0x35aa94, 0x35bbd4, 0x35bc0c, 0x35c674
 */

int __fastcall sub_35C748(int a1, int a2, int a3, int a4, _DWORD *a5, wchar_t a6, int a7)
{
  int v8; // r0
  unsigned int v9; // r1
  unsigned int v10; // r8
  int v11; // r10
  bool v12; // zf
  int v13; // r7
  int v14; // r3
  bool v15; // zf
  int v16; // r6
  int v17; // r0
  int v18; // r1
  int v19; // r9
  wchar_t *s2; // r12
  wchar_t v21; // r2
  int v22; // r2
  char v23; // r6
  int v24; // r7
  int result; // r0
  unsigned __int8 *v26; // r1
  int v27; // r2
  int v28; // r3
  wchar_t v29; // r1
  int v30; // [sp+8h] [bp-A4h]
  wchar_t s1[2]; // [sp+10h] [bp-9Ch] BYREF
  char v32[72]; // [sp+18h] [bp-94h] BYREF
  int v33; // [sp+60h] [bp-4Ch] BYREF
  wchar_t *v34; // [sp+6Ch] [bp-40h]
  int v35; // [sp+70h] [bp-3Ch]
  int v36; // [sp+74h] [bp-38h]
  int v37; // [sp+78h] [bp-34h]
  int v38; // [sp+7Ch] [bp-30h]
  _BYTE v39[4]; // [sp+80h] [bp-2Ch] BYREF
  int v40[10]; // [sp+84h] [bp-28h] BYREF

  v35 = a2;
  v37 = a3;
  v38 = a4;
  v8 = sub_35C674((int)v39, a5 + 27);
  v10 = a5[3];
  v11 = v10 & 0x4A;
  v12 = v11 == 8;
  if ( v11 != 8 )
    v12 = v11 == 64;
  v13 = !v12;
  v14 = v13 ^ 1;
  if ( a7 > 0 )
    v14 |= 1u;
  v15 = v14 == 0;
  if ( v14 )
    v9 = a7;
  else
    v14 = a7;
  if ( v15 )
    v9 = -v14;
  v36 = v8 + 44;
  v16 = v8;
  v34 = s1;
  v17 = sub_35BC0C((int)&v33, v9, v8 + 44, v10, v13);
  v18 = *(unsigned __int8 *)(v16 + 16);
  v19 = v17;
  v40[0] = v17;
  s2 = &v34[20 - v17];
  if ( v18 )
  {
    v26 = *(unsigned __int8 **)(v16 + 8);
    v27 = *(_DWORD *)(v16 + 12);
    v28 = *(_DWORD *)(v16 + 40);
    v30 = (int)&v34[20 - v17];
    v34 = (wchar_t *)v32;
    sub_35AA94(v35, v26, v27, v28, (int)a5, v32, (char *)v30, v40);
    v19 = v40[0];
    s2 = v34;
  }
  if ( v13 )
  {
    if ( a7 < 0 )
    {
      v21 = *(_DWORD *)(v16 + 44);
    }
    else
    {
      if ( (v10 & 0x800) == 0 )
        goto LABEL_20;
      v21 = *(_DWORD *)(v16 + 48);
    }
    goto LABEL_19;
  }
  if ( (v10 & 0x200) != 0 && a7 )
  {
    if ( v11 == 64 )
    {
      v21 = *(_DWORD *)(v16 + 60);
LABEL_19:
      *--s2 = v21;
      v40[0] = ++v19;
      goto LABEL_20;
    }
    s2 -= 2;
    v29 = *(_DWORD *)(v36 + 4 * (((v10 >> 14) & 1) + 2));
    v19 += 2;
    v40[0] = v19;
    s2[1] = v29;
    *s2 = *(_DWORD *)(v16 + 60);
  }
LABEL_20:
  v22 = a5[2];
  if ( v22 > v19 )
  {
    sub_35BBD4(v35, a6, v22, (int)a5, s1, s2, v40);
    v19 = v40[0];
    s2 = s1;
  }
  v23 = v38;
  v24 = v37;
  v12 = (unsigned __int8)v38 == 0;
  a5[2] = 0;
  if ( v12 && (*(int (__fastcall **)(int, wchar_t *, int))(*(_DWORD *)v24 + 48))(v24, s2, v19) != v19 )
    v23 = 1;
  result = a1;
  *(_DWORD *)a1 = v24;
  *(_BYTE *)(a1 + 4) = v23;
  return result;
}
