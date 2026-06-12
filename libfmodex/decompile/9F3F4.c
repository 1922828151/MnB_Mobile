/*
 * func-name: sub_9F3F4
 * func-address: 0x9f3f4
 * export-type: decompile
 * callers: 0x34880, 0x382e0, 0x3a140, 0x44910, 0x78b10
 * callees: 0x21194, 0x9f2a4
 */

int __fastcall sub_9F3F4(int a1, int a2, unsigned int a3, int a4)
{
  int v6; // r5
  int v7; // r3
  int result; // r0
  int v9; // r0
  int v10; // r3
  unsigned int v11; // r2
  bool v12; // zf
  int v13; // r3
  unsigned int v14; // r0
  unsigned int v15; // [sp+4h] [bp-144h] BYREF
  _BYTE v16[256]; // [sp+8h] [bp-140h] BYREF
  int v17; // [sp+108h] [bp-40h]
  unsigned int v18; // [sp+10Ch] [bp-3Ch]
  int v19; // [sp+110h] [bp-38h]

  v15 = a3;
  v6 = a2;
  v7 = *(_DWORD *)(a1 + 28);
  if ( v7 && v7 <= a2 )
    return 38;
  if ( !*(_DWORD *)(a1 + 104) )
    return 80;
  v9 = a1 + 28;
  if ( a2 < 0 )
    v6 = *(_DWORD *)(a1 + 216);
  if ( !v7 )
    v6 = 0;
  result = (*(int (__fastcall **)(int, int, _BYTE *))(a1 + 116))(v9, v6, v16);
  if ( !result )
  {
    v10 = *(_DWORD *)(a1 + 84);
    if ( (v10 & 2) != 0 )
    {
      if ( (a4 & 4) != 0 )
      {
        a4 = 2;
        sub_21194(v15, (int *)&v15, v18, v17);
        v10 = *(_DWORD *)(a1 + 84);
      }
      else if ( (a4 & 1) != 0 )
      {
        a4 = 2;
        v11 = (unsigned int)(float)((float)((float)v15 * (float)v19) * 0.001);
        v15 = v11;
LABEL_15:
        *(_DWORD *)(a1 + 252) = 0;
        result = (*(int (__fastcall **)(int, int, unsigned int, int))(a1 + 104))(a1 + 28, v6, v11, a4);
        v12 = result == 22;
        if ( result != 22 )
          v12 = result == 0;
        if ( v12 )
        {
          *(_DWORD *)(a1 + 216) = v6;
          v13 = 0;
        }
        else
        {
          v13 = 1;
        }
        if ( v12 )
          return v13;
        return result;
      }
    }
    else if ( (v10 & 4) != 0 )
    {
      if ( (a4 & 2) != 0 )
      {
        a4 = 4;
        sub_9F2A4(v15, &v15, v18, v17);
        v10 = *(_DWORD *)(a1 + 84);
      }
      else if ( (a4 & 1) != 0 )
      {
        a4 = 4;
        v14 = (unsigned int)(float)((float)((float)v15 * (float)v19) * 0.001);
        v15 = v14;
        sub_9F2A4(v14, &v15, v18, v17);
        v10 = *(_DWORD *)(a1 + 84);
      }
    }
    else if ( (v10 & 1) != 0 )
    {
      if ( (a4 & 2) != 0 )
      {
        a4 = 1;
        v11 = (unsigned int)(float)((float)((float)v15 / (float)v19) * 1000.0);
        v15 = v11;
        goto LABEL_15;
      }
      if ( (a4 & 4) != 0 )
      {
        a4 = 1;
        sub_21194(v15, (int *)&v15, v18, v17);
        v10 = *(_DWORD *)(a1 + 84);
        v15 = (unsigned int)(float)((float)((float)v15 / (float)v19) * 1000.0);
      }
    }
    if ( (v10 & a4) == 0 )
      return 25;
    v11 = v15;
    goto LABEL_15;
  }
  return result;
}
