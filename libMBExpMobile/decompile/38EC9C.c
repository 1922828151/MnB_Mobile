/*
 * func-name: sub_38EC9C
 * func-address: 0x38ec9c
 * export-type: decompile
 * callers: none
 * callees: 0x355280, 0x355428, 0x38e0b0, 0x38e9dc
 */

int __fastcall sub_38EC9C(int a1, int a2, unsigned int a3, int a4, int whence)
{
  int v6; // r0
  int v10; // r0
  int v11; // r3
  bool v12; // r4
  _BOOL4 v13; // r0
  int v14; // r3
  int v15; // r2
  _BOOL4 v17; // r1
  bool v18; // zf
  int v19; // r2
  int v20; // r12
  int v21; // r10
  __int64 v22; // r4
  __int64 v23; // r2
  bool v24; // zf
  __int64 v25; // r2
  int v26; // r1
  int v28; // r0
  int v29; // r12
  int v30; // lr
  int v31; // r4
  int v32; // r12
  int v33; // r1
  int v34; // r2
  int v35; // r0
  int v36; // [sp+8h] [bp-48h]
  int v37; // [sp+Ch] [bp-44h]
  int v38; // [sp+14h] [bp-3Ch] BYREF
  _DWORD v39[4]; // [sp+18h] [bp-38h] BYREF

  v6 = *(_DWORD *)(a2 + 88);
  if ( v6 )
  {
    v10 = (*(int (__fastcall **)(int))(*(_DWORD *)v6 + 20))(v6);
    v11 = v10;
    if ( v10 >= 0 )
    {
      v12 = v10 <= 0;
    }
    else
    {
      v12 = 1;
      v11 = 0;
    }
  }
  else
  {
    v11 = 0;
    v12 = 1;
  }
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)a1 = -1;
  v36 = v11;
  v13 = sub_355280((_DWORD *)(a2 + 36));
  v14 = v36;
  if ( !v13 )
    return a1;
  v15 = a3 | a4;
  if ( a3 | a4 && v12 )
    return a1;
  v17 = whence == 1;
  v18 = v15 == 0;
  if ( !v15 )
    v18 = whence == 1;
  if ( v18
    && (!*(_BYTE *)(a2 + 70)
     || (v28 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a2 + 88) + 24))(*(_DWORD *)(a2 + 88)),
         v17 = whence == 1,
         v14 = v36,
         v28)) )
  {
    v19 = 1;
  }
  else
  {
    v19 = *(unsigned __int8 *)(a2 + 84);
    if ( *(_BYTE *)(a2 + 84) )
    {
      v19 = 0;
      v29 = *(_DWORD *)(a2 + 8) - *(_DWORD *)(a2 + 4);
      v30 = *(_DWORD *)(a2 + 60);
      v31 = *(_DWORD *)(a2 + 76);
      *(_DWORD *)(a2 + 12) = *(_DWORD *)(a2 + 80);
      v32 = v31 + 4 * (v29 != 0);
      *(_DWORD *)(a2 + 4) = v30;
      *(_DWORD *)(a2 + 76) = v32;
      *(_DWORD *)(a2 + 8) = v32;
      *(_BYTE *)(a2 + 84) = 0;
    }
  }
  v20 = *(unsigned __int8 *)(a2 + 69);
  v21 = v14 * a4 + a3 * (v14 >> 31);
  v22 = (unsigned int)v14 * (unsigned __int64)a3;
  v38 = *(_DWORD *)(a2 + 48);
  HIDWORD(v22) += v21;
  if ( v20 && v17 )
  {
    v38 = *(_DWORD *)(a2 + 56);
    v37 = v19;
    v35 = sub_38E0B0(a2, (int)&v38);
    v19 = v37;
    v22 += v35;
  }
  if ( v19 )
  {
    HIDWORD(v23) = *(unsigned __int8 *)(a2 + 70);
    LODWORD(v23) = 0;
    v24 = HIDWORD(v23) == 0;
    if ( *(_BYTE *)(a2 + 70) )
    {
      LODWORD(v22) = *(_DWORD *)(a2 + 20);
      HIDWORD(v23) = *(_DWORD *)(a2 + 16);
    }
    if ( !v24 )
      LODWORD(v22) = v22 - HIDWORD(v23);
    HIDWORD(v23) = 0;
    if ( !v24 )
      v22 = (int)v22 >> 2;
    v25 = sub_355428(a2 + 36, v23, 1);
    if ( v25 != -1 )
    {
      v26 = v38;
      *(_QWORD *)a1 = v22 + v25;
      *(_DWORD *)(a1 + 8) = v26;
    }
    return a1;
  }
  sub_38E9DC((int)v39, a2, v22, whence, v38);
  v33 = v39[1];
  v34 = v39[2];
  *(_DWORD *)a1 = v39[0];
  *(_DWORD *)(a1 + 4) = v33;
  *(_DWORD *)(a1 + 8) = v34;
  return a1;
}
