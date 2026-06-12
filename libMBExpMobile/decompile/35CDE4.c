/*
 * func-name: sub_35CDE4
 * func-address: 0x35cde4
 * export-type: decompile
 * callers: 0x35d05c
 * callees: 0x518bc, 0x3564f4, 0x35848c, 0x35a9dc, 0x35bbd4, 0x35c674, 0x376224, 0x39b120
 */

int __fastcall sub_35CDE4(
        int a1,
        int a2,
        int a3,
        int a4,
        _DWORD *a5,
        wchar_t a6,
        unsigned __int8 a7,
        int a8,
        int a9,
        int a10)
{
  int v11; // r0
  int v12; // r9
  int v13; // r10
  int v14; // r0
  void *v15; // r0
  signed int v16; // r8
  const wchar_t *v17; // r0
  int v18; // r3
  _BOOL4 v19; // r3
  int v20; // r2
  int v21; // r5
  int v22; // r9
  int result; // r0
  int v24; // r3
  int v25; // r2
  unsigned __int8 *v26; // r1
  bool v27; // zf
  char *v28; // r7
  char *v29; // lr
  int v30; // r3
  int v31; // r2
  wchar_t *s2; // [sp+4h] [bp-6Ch]
  wchar_t s1; // [sp+10h] [bp-60h] BYREF
  int v34; // [sp+14h] [bp-5Ch]
  int v35; // [sp+18h] [bp-58h]
  int v36; // [sp+1Ch] [bp-54h]
  int v37; // [sp+24h] [bp-4Ch] BYREF
  size_t v38; // [sp+28h] [bp-48h] BYREF
  int v39; // [sp+2Ch] [bp-44h] BYREF
  char v40[60]; // [sp+30h] [bp-40h] BYREF

  v34 = a2;
  v35 = a3;
  v36 = a4;
  v11 = sub_35C674((int)&v37, a5 + 27);
  v12 = a5[1];
  if ( v12 < 0 )
    v12 = 6;
  v13 = v11;
  v14 = sub_39B120(a5, v40, a7);
  v39 = sub_376224(v14);
  v38 = sub_3564F4((int)&v39, (char *)&s1, 0, v40, v12, s2, a9, a10);
  v15 = sub_35848C((int)(a5 + 27));
  (*(void (__fastcall **)(void *, wchar_t *, char *, wchar_t *))(*(_DWORD *)v15 + 44))(v15, &s1, (char *)&s1 + v38, &s1);
  v16 = v38;
  v17 = (const wchar_t *)memchr(&s1, 46, v38);
  if ( v17 )
  {
    v18 = (char *)v17 - (char *)&s1;
    v17 = &s1 + (char *)v17 - (char *)&s1;
    *(&s1 + v18) = *(_DWORD *)(v13 + 36);
  }
  if ( *(_BYTE *)(v13 + 16) )
  {
    v19 = v16 <= 2;
    if ( v17 )
      v19 = 1;
    if ( v19 || BYTE1(s1) <= 0x39u && BYTE1(s1) > 0x2Fu && (unsigned __int8)(BYTE2(s1) - 48) <= 9u )
    {
      v24 = (unsigned __int8)s1;
      v25 = 8 * v16 + 8;
      v26 = *(unsigned __int8 **)(v13 + 8);
      v27 = (unsigned __int8)s1 == 45;
      if ( (unsigned __int8)s1 != 45 )
        v27 = (unsigned __int8)s1 == 43;
      if ( v27 )
      {
        --v16;
        v25 = s1;
      }
      else
      {
        v24 = 0;
      }
      if ( v27 )
        v24 = 1;
      else
        v16 = v24;
      if ( v27 )
        v24 = 4;
      v28 = (char *)&s1 + v24;
      v29 = (char *)&s1 + v24;
      if ( v27 )
        s1 = v25;
      v30 = *(_DWORD *)(v13 + 40);
      v31 = *(_DWORD *)(v13 + 12);
      if ( v27 )
      {
        v38 = v16;
        v16 = 1;
      }
      sub_35A9DC(v34, v26, v31, v30, v17, v29, v28, &v38);
      v16 += v38;
      v38 = v16;
    }
  }
  v20 = a5[2];
  if ( v20 > v16 )
  {
    sub_35BBD4(v34, a6, v20, (int)a5, &s1, &s1, (int *)&v38);
    v16 = v38;
  }
  v21 = (unsigned __int8)v36;
  v22 = v35;
  a5[2] = 0;
  if ( !v21 )
    v21 = v16 != (*(int (__fastcall **)(int, wchar_t *, signed int))(*(_DWORD *)v22 + 48))(v22, &s1, v16);
  result = a1;
  *(_DWORD *)a1 = v22;
  *(_BYTE *)(a1 + 4) = v21;
  return result;
}
