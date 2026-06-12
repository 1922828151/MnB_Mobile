/*
 * func-name: sub_35C128
 * func-address: 0x35c128
 * export-type: decompile
 * callers: 0x35c3e8
 * callees: 0x352b90, 0x358c2c, 0x35aa94, 0x35bbd4, 0x35c020, 0x376680, 0x3767d0
 */

int __fastcall sub_35C128(int a1, int a2, int a3, int a4, _DWORD *a5, wchar_t a6, unsigned __int64 a7)
{
  int v8; // r0
  int v9; // r8
  int v10; // r6
  int v11; // r7
  unsigned int v12; // r8
  int v13; // r10
  bool v14; // zf
  int v15; // r7
  int v16; // r3
  unsigned __int64 v17; // r2
  int v18; // r0
  int v19; // r2
  int v20; // r9
  wchar_t *s2; // r12
  int v22; // r2
  char v23; // r6
  int v24; // r7
  int result; // r0
  unsigned __int8 *v26; // r1
  int v27; // r2
  int v28; // r3
  _DWORD *v29; // r0
  _DWORD *v30; // r6
  wchar_t v31; // r1
  wchar_t v32; // r2
  int v33; // [sp+8h] [bp-F4h]
  wchar_t s1[2]; // [sp+10h] [bp-ECh] BYREF
  char v35[152]; // [sp+18h] [bp-E4h] BYREF
  int v36; // [sp+B0h] [bp-4Ch] BYREF
  wchar_t *v37; // [sp+BCh] [bp-40h]
  int v38; // [sp+C0h] [bp-3Ch]
  int v39; // [sp+C4h] [bp-38h]
  int v40; // [sp+C8h] [bp-34h]
  int v41; // [sp+CCh] [bp-30h]
  int v42[10]; // [sp+D4h] [bp-28h] BYREF

  v38 = a2;
  v40 = a3;
  v41 = a4;
  v8 = sub_3767D0(&unk_2787A10);
  v9 = *(_DWORD *)(a5[27] + 12);
  v10 = *(_DWORD *)(v9 + 4 * v8);
  v11 = v8;
  if ( !v10 )
  {
    v29 = operator new(0x128u);
    v29[1] = 0;
    v29[2] = 0;
    v29[3] = 0;
    *v29 = off_3D5860;
    v30 = v29;
    *((_BYTE *)v29 + 16) = 0;
    v29[5] = 0;
    v29[6] = 0;
    v29[7] = 0;
    v29[8] = 0;
    v29[9] = 0;
    v29[10] = 0;
    *((_BYTE *)v29 + 292) = 0;
    sub_358C2C((int)v29, (int)(a5 + 27));
    sub_376680(a5[27], v30, v11);
    v10 = *(_DWORD *)(v9 + 4 * v11);
  }
  v12 = a5[3];
  v13 = v12 & 0x4A;
  v14 = v13 == 8;
  if ( v13 != 8 )
    v14 = v13 == 64;
  v39 = v10 + 44;
  v15 = !v14;
  if ( a7 )
    v16 = 0;
  else
    v16 = v15;
  if ( v16 )
    v17 = 0;
  else
    v17 = a7;
  v37 = s1;
  v18 = sub_35C020((int)&v36, v17, v39, v12, v15);
  v19 = *(unsigned __int8 *)(v10 + 16);
  v20 = v18;
  v42[0] = v18;
  s2 = &v37[40 - v18];
  if ( v19 )
  {
    v26 = *(unsigned __int8 **)(v10 + 8);
    v27 = *(_DWORD *)(v10 + 12);
    v28 = *(_DWORD *)(v10 + 40);
    v33 = (int)&v37[40 - v18];
    v37 = (wchar_t *)v35;
    sub_35AA94(v38, v26, v27, v28, (int)a5, v35, (char *)v33, v42);
    v20 = v42[0];
    s2 = v37;
  }
  if ( !v15 && (v12 & 0x200) != 0 && a7 )
  {
    if ( v13 == 64 )
    {
      v32 = *(_DWORD *)(v10 + 60);
      --s2;
      v42[0] = ++v20;
      *s2 = v32;
    }
    else
    {
      s2 -= 2;
      v31 = *(_DWORD *)(v39 + 4 * (((v12 >> 14) & 1) + 2));
      v20 += 2;
      v42[0] = v20;
      s2[1] = v31;
      *s2 = *(_DWORD *)(v10 + 60);
    }
  }
  v22 = a5[2];
  if ( v22 > v20 )
  {
    sub_35BBD4(v38, a6, v22, (int)a5, s1, s2, v42);
    v20 = v42[0];
    s2 = s1;
  }
  v23 = v41;
  v24 = v40;
  v14 = (unsigned __int8)v41 == 0;
  a5[2] = 0;
  if ( v14 && (*(int (__fastcall **)(int, wchar_t *, int))(*(_DWORD *)v24 + 48))(v24, s2, v20) != v20 )
    v23 = 1;
  result = a1;
  *(_DWORD *)a1 = v24;
  *(_BYTE *)(a1 + 4) = v23;
  return result;
}
