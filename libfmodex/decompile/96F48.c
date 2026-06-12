/*
 * func-name: sub_96F48
 * func-address: 0x96f48
 * export-type: decompile
 * callers: 0x3b60c, 0x971c8, 0x97324, 0x973c4
 * callees: 0x7a670, 0x7c4ac, 0x962e4, 0x96774, 0x96e44, 0xadb74, 0xadb98
 */

int __fastcall sub_96F48(int a1, _DWORD *a2, int a3, _DWORD *a4, _DWORD *a5, unsigned __int8 a6)
{
  int v6; // r9
  int v9; // r3
  int v10; // r8
  int v11; // r7
  int v12; // r10
  _DWORD *v13; // r0
  int v14; // r12
  bool v15; // zf
  int v16; // r12
  int v17; // r1
  _DWORD *v18; // r12
  _DWORD *v19; // r2
  int v20; // r1
  int v21; // r1
  int v22; // r3
  void (*v24)(void); // r12
  int v25; // r0
  int v26; // [sp+0h] [bp-30h]
  _DWORD *v27; // [sp+4h] [bp-2Ch] BYREF

  v27 = a4;
  v9 = *(_DWORD *)(a1 + 20);
  if ( !a2 )
    v6 = 37;
  v10 = *(_DWORD *)(v9 + 4632);
  v11 = *(_DWORD *)(v9 + 1932);
  if ( a2 )
  {
    if ( *(_DWORD *)(a1 + 224) == 11 && a2[18] || a2[56] == 9 )
      return 14;
    if ( a3 && !sub_962E4(a2, (_DWORD *)a1, a6) )
    {
      v24 = *(void (**)(void))(*(_DWORD *)(a1 + 20) + 22352);
      if ( v24 )
      {
        v6 = 14;
        v24();
        return v6;
      }
      return 14;
    }
    if ( a6 )
    {
      v12 = 1;
      sub_ADB98(v11);
      sub_ADB98(v10);
      v26 = 1;
    }
    else
    {
      v26 = 0;
      v12 = 0;
    }
    v13 = v27;
    if ( v27 )
    {
      v14 = 0;
    }
    else
    {
      v25 = sub_7C4AC((_DWORD *)(*(_DWORD *)(a1 + 20) + 2024), &v27, 1);
      v6 = v25;
      if ( v25 )
        goto LABEL_26;
      v13 = v27;
      v14 = 1;
    }
    v15 = v14 == 0;
    v16 = *(_DWORD *)(a1 + 68);
    v13[3] = *(_DWORD *)(a1 + 48);
    v17 = a2[15];
    *(_DWORD *)(a1 + 48) = v13 + 2;
    *(_DWORD *)(a1 + 68) = v16 + 1;
    v18 = (_DWORD *)v13[3];
    v13[6] = v17;
    v13[2] = a1 + 44;
    a2[15] = v13 + 5;
    *v18 = v13 + 2;
    v19 = (_DWORD *)v13[6];
    v20 = a2[18];
    v13[5] = a2 + 14;
    *v19 = v13 + 5;
    a2[18] = v20 + 1;
    v13[28] = a2;
    v13[29] = a1;
    if ( !v15 )
      sub_7A670((int)v13);
    v21 = *(__int16 *)(a1 + 88);
    if ( v21 >= 0 )
    {
      v6 = sub_96774((int)a2, v21 + 1);
      if ( v6 )
        goto LABEL_26;
    }
    if ( !*(_DWORD *)(a1 + 80) )
      *(_DWORD *)(a1 + 264) = (*(_DWORD *)(*(_DWORD *)(a1 + 20) + 4 * *(__int16 *)(a1 + 88) + 1420) + 15) & 0xFFFFFFF0;
    if ( (int)a2[18] <= 1 )
      goto LABEL_22;
    v22 = a2[20];
    if ( v22 )
    {
LABEL_21:
      a2[67] = 0;
      a2[66] = (v22 + 15) & 0xFFFFFFF0;
LABEL_22:
      if ( a6 )
      {
        v12 = 0;
        sub_ADB74(v11);
        sub_ADB74(v10);
        v26 = 0;
      }
      v6 = 0;
      if ( a5 )
        *a5 = v27;
      goto LABEL_26;
    }
    v6 = sub_96E44(a2);
    if ( !v6 )
    {
      v22 = a2[20];
      goto LABEL_21;
    }
LABEL_26:
    if ( v12 )
      sub_ADB74(v10);
    if ( v26 )
      sub_ADB74(v11);
  }
  return v6;
}
