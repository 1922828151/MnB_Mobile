/*
 * func-name: sub_35CB78
 * func-address: 0x35cb78
 * export-type: decompile
 * callers: 0x35cda4
 * callees: 0x35aa94, 0x35bbd4, 0x35c020, 0x35c674
 */

int __fastcall sub_35CB78(int a1, int a2, int a3, int a4, _DWORD *a5, wchar_t a6, __int64 a7)
{
  int v8; // r0
  unsigned int v9; // r8
  int v10; // r10
  bool v11; // zf
  int v12; // r7
  int v13; // r3
  unsigned __int64 v14; // r2
  int v15; // r6
  int v16; // r0
  int v17; // r2
  int v18; // r9
  wchar_t *s2; // r12
  wchar_t v20; // r2
  int v21; // r2
  char v22; // r6
  int v23; // r7
  int result; // r0
  unsigned __int8 *v25; // r1
  int v26; // r2
  int v27; // r3
  wchar_t v28; // r1
  int v29; // [sp+8h] [bp-F4h]
  wchar_t s1[2]; // [sp+10h] [bp-ECh] BYREF
  char v31[152]; // [sp+18h] [bp-E4h] BYREF
  int v32; // [sp+B0h] [bp-4Ch] BYREF
  wchar_t *v33; // [sp+BCh] [bp-40h]
  int v34; // [sp+C0h] [bp-3Ch]
  int v35; // [sp+C4h] [bp-38h]
  int v36; // [sp+C8h] [bp-34h]
  int v37; // [sp+CCh] [bp-30h]
  _BYTE v38[4]; // [sp+D0h] [bp-2Ch] BYREF
  int v39[10]; // [sp+D4h] [bp-28h] BYREF

  v34 = a2;
  v36 = a3;
  v37 = a4;
  v8 = sub_35C674((int)v38, a5 + 27);
  v9 = a5[3];
  v10 = v9 & 0x4A;
  v11 = v10 == 8;
  if ( v10 != 8 )
    v11 = v10 == 64;
  v12 = !v11;
  v13 = v12 ^ 1;
  if ( a7 >= 1 )
    v13 |= 1u;
  v11 = v13 == 0;
  v14 = a7;
  v15 = v8;
  v35 = v8 + 44;
  if ( v11 )
    v14 = -a7;
  v33 = s1;
  v16 = sub_35C020((int)&v32, v14, v35, v9, v12);
  v17 = *(unsigned __int8 *)(v15 + 16);
  v18 = v16;
  v39[0] = v16;
  s2 = &v33[40 - v16];
  if ( v17 )
  {
    v25 = *(unsigned __int8 **)(v15 + 8);
    v26 = *(_DWORD *)(v15 + 12);
    v27 = *(_DWORD *)(v15 + 40);
    v29 = (int)&v33[40 - v16];
    v33 = (wchar_t *)v31;
    sub_35AA94(v34, v25, v26, v27, (int)a5, v31, (char *)v29, v39);
    v18 = v39[0];
    s2 = v33;
  }
  if ( v12 )
  {
    if ( a7 < 0 )
    {
      v20 = *(_DWORD *)(v15 + 44);
    }
    else
    {
      if ( (v9 & 0x800) == 0 )
        goto LABEL_18;
      v20 = *(_DWORD *)(v15 + 48);
    }
    goto LABEL_17;
  }
  if ( (v9 & 0x200) != 0 && a7 )
  {
    if ( v10 == 64 )
    {
      v20 = *(_DWORD *)(v15 + 60);
LABEL_17:
      *--s2 = v20;
      v39[0] = ++v18;
      goto LABEL_18;
    }
    s2 -= 2;
    v28 = *(_DWORD *)(v35 + 4 * (((v9 >> 14) & 1) + 2));
    v18 += 2;
    v39[0] = v18;
    s2[1] = v28;
    *s2 = *(_DWORD *)(v15 + 60);
  }
LABEL_18:
  v21 = a5[2];
  if ( v21 > v18 )
  {
    sub_35BBD4(v34, a6, v21, (int)a5, s1, s2, v39);
    v18 = v39[0];
    s2 = s1;
  }
  v22 = v37;
  v23 = v36;
  v11 = (unsigned __int8)v37 == 0;
  a5[2] = 0;
  if ( v11 && (*(int (__fastcall **)(int, wchar_t *, int))(*(_DWORD *)v23 + 48))(v23, s2, v18) != v18 )
    v22 = 1;
  result = a1;
  *(_DWORD *)a1 = v23;
  *(_BYTE *)(a1 + 4) = v22;
  return result;
}
