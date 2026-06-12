/*
 * func-name: sub_36D154
 * func-address: 0x36d154
 * export-type: decompile
 * callers: 0x36d434
 * callees: 0x51244, 0x518bc, 0x3564f4, 0x36869c, 0x36ad38, 0x36be5c, 0x36cc2c, 0x376224, 0x39b120, 0x39c7f4
 */

int __fastcall sub_36D154(
        int a1,
        int a2,
        int a3,
        int a4,
        _DWORD *a5,
        unsigned __int8 a6,
        unsigned __int8 a7,
        int a8,
        int a9,
        int a10)
{
  int v11; // r0
  int v12; // r9
  int v13; // r6
  int v14; // r0
  _BYTE *v15; // r0
  _BYTE *v16; // r9
  signed int v17; // r9
  size_t v18; // r3
  char *v19; // r0
  char *v20; // r3
  _BOOL4 v21; // r2
  int v22; // r2
  int v23; // r6
  int v24; // r8
  int result; // r0
  char v26; // r2
  bool v27; // zf
  unsigned int v28; // r1
  int v29; // r3
  int v30; // r2
  void *src; // [sp+4h] [bp-74h]
  char dest; // [sp+10h] [bp-68h] BYREF
  unsigned __int8 v33; // [sp+11h] [bp-67h]
  char v34; // [sp+12h] [bp-66h]
  char *v35; // [sp+14h] [bp-64h]
  int v36; // [sp+18h] [bp-60h]
  int v37; // [sp+1Ch] [bp-5Ch]
  int v38; // [sp+20h] [bp-58h]
  int v39; // [sp+24h] [bp-54h]
  int v40; // [sp+2Ch] [bp-4Ch] BYREF
  size_t v41; // [sp+30h] [bp-48h] BYREF
  int v42; // [sp+34h] [bp-44h] BYREF
  char v43[60]; // [sp+38h] [bp-40h] BYREF

  v38 = a3;
  v39 = a4;
  v36 = a2;
  v37 = a6;
  v11 = sub_36CC2C((int)&v40, a5 + 27);
  if ( (int)a5[1] < 0 )
    v12 = 6;
  else
    v12 = a5[1];
  v13 = v11;
  v14 = sub_39B120(a5, v43, a7);
  v42 = sub_376224(v14);
  v41 = sub_3564F4((int)&v42, &dest, 0, v43, v12, src, a9, a10);
  v15 = sub_36869C((int)(a5 + 27));
  v16 = v15;
  if ( v15[28] == 1 )
  {
    v35 = (char *)v41;
    memcpy(&dest, &dest, v41);
    v18 = (size_t)v35;
    v17 = (signed int)v35;
  }
  else
  {
    if ( !v15[28] )
    {
      v35 = &dest + v41;
      sub_39C7F4(v15);
    }
    (*(void (__fastcall **)(_BYTE *, char *))(*(_DWORD *)v16 + 28))(v16, &dest);
    v17 = v41;
    v18 = v41;
  }
  v35 = (char *)v18;
  v19 = (char *)memchr(&dest, 46, v18);
  v20 = v35;
  if ( v19 )
    *v19 = *(_BYTE *)(v13 + 36);
  if ( *(_BYTE *)(v13 + 16) )
  {
    v21 = v17 <= 2;
    if ( v19 )
      v21 = 1;
    if ( v21 || v33 <= 0x39u && v33 > 0x2Fu && (unsigned __int8)(v34 - 48) <= 9u )
    {
      v26 = dest;
      v27 = dest == 45;
      if ( dest != 45 )
        v27 = dest == 43;
      v28 = (2 * (_DWORD)v20 + 14) & 0xFFFFFFF8;
      if ( v27 )
      {
        v28 = v17 - 1;
        v26 = dest;
        v29 = 1;
        v17 = 1;
      }
      else
      {
        v29 = 0;
      }
      if ( v27 )
        dest = v26;
      else
        v17 = v29;
      v30 = *(_DWORD *)(v13 + 12);
      if ( v27 )
        v41 = v28;
      sub_36AD38(v36, *(unsigned __int8 **)(v13 + 8), v30, *(_BYTE *)(v13 + 37), v19, &dest + v29, &dest + v29, &v41);
      v17 += v41;
      v41 = v17;
    }
  }
  v22 = a5[2];
  if ( v22 > v17 )
  {
    sub_36BE5C(v36, v37, v22, (int)a5, &dest, &dest, (int *)&v41);
    v17 = v41;
  }
  v23 = (unsigned __int8)v39;
  v24 = v38;
  a5[2] = 0;
  if ( !v23 )
    v23 = (*(int (__fastcall **)(int, char *, signed int))(*(_DWORD *)v24 + 48))(v24, &dest, v17) != v17;
  result = a1;
  *(_DWORD *)a1 = v24;
  *(_BYTE *)(a1 + 4) = v23;
  return result;
}
