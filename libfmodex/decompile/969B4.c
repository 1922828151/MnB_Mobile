/*
 * func-name: sub_969B4
 * func-address: 0x969b4
 * export-type: decompile
 * callers: 0x3b60c, 0x969b4, 0x96d0c, 0x971c8, 0x97324, 0x973c4, 0x97558
 * callees: 0x7c39c, 0x95ca8, 0x95d10, 0x96050, 0x96138, 0x96774, 0x96904, 0x969b4, 0xadb74, 0xadb98
 */

int __fastcall sub_969B4(int a1, int a2, _DWORD *a3, int a4)
{
  int v5; // r2
  int v9; // r11
  _DWORD *v10; // r2
  int v11; // r1
  int v12; // r0
  int v13; // r12
  _DWORD *v14; // r2
  int v15; // r0
  int v16; // r1
  bool v17; // zf
  int v18; // r0
  int v19; // r1
  int v20; // r7
  int v22; // r8
  int v23; // r0
  int v24; // [sp+Ch] [bp-44h]
  int v25; // [sp+10h] [bp-40h]
  int v26; // [sp+14h] [bp-3Ch]
  _DWORD *v27; // [sp+18h] [bp-38h] BYREF
  int v28; // [sp+1Ch] [bp-34h] BYREF
  int v29; // [sp+20h] [bp-30h] BYREF
  _DWORD v30[11]; // [sp+24h] [bp-2Ch] BYREF

  v5 = *(_DWORD *)(a1 + 20);
  v26 = *(_DWORD *)(v5 + 4632);
  v25 = *(_DWORD *)(v5 + 1932);
  if ( a2 )
  {
    if ( a4 )
    {
      v9 = 1;
      sub_ADB98(v26);
      sub_ADB98(v25);
      v24 = 1;
    }
    else
    {
      v24 = 0;
      v9 = 0;
    }
    if ( !a3 )
    {
      if ( *(int *)(a1 + 68) <= 0 )
      {
LABEL_43:
        v20 = 16;
      }
      else
      {
        v22 = 0;
        while ( 1 )
        {
          v23 = sub_96138((_DWORD *)a1, v22++, 0, &v27, a4);
          v20 = v23;
          if ( v23 )
            break;
          a3 = v27;
          if ( v27[28] == a2 )
            goto LABEL_7;
          if ( *(_DWORD *)(a1 + 68) <= v22 )
            goto LABEL_43;
        }
      }
      goto LABEL_12;
    }
    if ( !a3[28] )
    {
      v20 = a3[29];
      if ( !v20 )
      {
LABEL_12:
        if ( v9 )
          sub_ADB74(v26);
        if ( v24 )
          sub_ADB74(v25);
        return v20;
      }
    }
LABEL_7:
    v10 = (_DWORD *)a3[3];
    v11 = *(_DWORD *)(a1 + 80);
    v12 = *(_DWORD *)(a1 + 68);
    *v10 = a3[2];
    v13 = a3[2];
    a3[2] = a3 + 2;
    a3[4] = 0;
    *(_DWORD *)(v13 + 4) = v10;
    *(_DWORD *)(a1 + 68) = v12 - 1;
    a3[3] = a3 + 2;
    if ( v11 && *(int *)(a1 + 72) <= 1 )
    {
      if ( *(_DWORD *)(a1 + 264) == ((v11 + 15) & 0xFFFFFFF0) )
        *(_DWORD *)(a1 + 264) = (*(_DWORD *)(*(_DWORD *)(a1 + 20) + 4 * *(__int16 *)(a1 + 88) + 1420) + 15) & 0xFFFFFFF0;
      v20 = sub_96904((_DWORD *)a1);
      if ( v20 )
        goto LABEL_12;
    }
    v14 = (_DWORD *)a3[6];
    v15 = *(_DWORD *)(a2 + 80);
    v16 = *(_DWORD *)(a2 + 72);
    *v14 = a3[5];
    v17 = v15 == 0;
    v18 = a3[5];
    v19 = v16 - 1;
    a3[5] = a3 + 5;
    a3[7] = 0;
    *(_DWORD *)(v18 + 4) = v14;
    *(_DWORD *)(a2 + 72) = v19;
    a3[6] = a3 + 5;
    if ( !v17 && v19 <= 1 )
    {
      v20 = sub_96904((_DWORD *)a2);
      if ( v20 )
        goto LABEL_12;
      sub_96774(a2, *(__int16 *)(a2 + 88));
    }
    v20 = sub_7C39C(*(_DWORD *)(a1 + 20) + 2024, a3, a4);
    if ( !v20 && a4 )
    {
      sub_ADB74(v25);
      sub_ADB74(v26);
      return v20;
    }
    goto LABEL_12;
  }
  v29 = 0;
  v30[0] = 0;
  sub_95D10(a1, v30, a4);
  if ( v30[0] )
  {
    while ( 1 )
    {
      v20 = sub_96138((_DWORD *)a1, 0, &v28, &v27, a4);
      if ( v20 )
        break;
      sub_969B4(a1, v28, v27, a4);
      sub_95D10(a1, v30, a4);
      if ( !v30[0] )
        goto LABEL_38;
    }
  }
  else
  {
LABEL_38:
    sub_95CA8(a1, &v29, a4);
    v20 = v29;
    while ( v29 )
    {
      v20 = sub_96050((_DWORD *)a1, 0, &v28, &v27, a4);
      if ( v20 )
        break;
      sub_969B4(v28, a1, v27, a4);
      sub_95CA8(a1, &v29, a4);
    }
  }
  return v20;
}
