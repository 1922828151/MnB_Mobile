/*
 * func-name: sub_92DC8
 * func-address: 0x92dc8
 * export-type: decompile
 * callers: none
 * callees: 0x11c9c, 0x12938, 0x80324, 0x95658, 0x98a64, 0xadea0
 */

int __fastcall sub_92DC8(int a1, void *a2, unsigned int *a3, int a4, int a5, int a6)
{
  size_t v6; // r9
  size_t v7; // r11
  int v12; // r8
  _DWORD *v13; // r2
  int v14; // r3
  _BOOL4 v15; // r9
  void *v16; // r5
  int v17; // r3
  unsigned int v18; // r1
  int result; // r0
  int v20; // r3
  unsigned int v21; // r1
  int v22; // r2
  __int16 v23; // r3
  __int16 v24; // r3
  __int64 v25; // [sp+10h] [bp-40h]
  __int64 v26; // [sp+10h] [bp-40h]
  int v27; // [sp+18h] [bp-38h] BYREF
  int v28; // [sp+1Ch] [bp-34h] BYREF
  int v29; // [sp+20h] [bp-30h] BYREF
  void *src; // [sp+24h] [bp-2Ch] BYREF

  v27 = 0;
  src = 0;
  v29 = 0;
  v28 = 0;
  v12 = sub_80324((_DWORD *)a1, (int *)&src, &v29, a3, a4, a5, a6);
  if ( v12 )
    return v12;
  v13 = *(_DWORD **)(a1 + 20);
  if ( (v13[6] & 0x20) != 0 )
  {
    sub_ADEA0(&v28);
    v13 = *(_DWORD **)(a1 + 20);
    if ( a4 > 9 )
    {
LABEL_4:
      if ( a4 != 1000 )
        goto LABEL_5;
LABEL_16:
      v29 = 2;
      if ( (*(_DWORD *)(a1 + 276) & 0x10) == 0 )
        goto LABEL_6;
LABEL_17:
      v20 = *(_DWORD *)(a1 + 212);
      v21 = *a3;
      switch ( v20 )
      {
        case 1:
          v26 = 8;
          goto LABEL_36;
        case 2:
          v26 = 16;
          goto LABEL_36;
        case 3:
          v26 = 24;
          goto LABEL_36;
        case 4:
        case 5:
          v26 = 32;
LABEL_36:
          v6 = v29 * ((v26 * v21) >> 3);
          break;
        default:
          switch ( v20 )
          {
            case 0:
              v6 = 0;
              break;
            case 6:
              v6 = (v21 + 13) / 0xE * 8 * v29;
              break;
            case 7:
              v6 = ((v21 + 63) >> 6) * 36 * v29;
              break;
            case 8:
            case 9:
              v6 = (v21 + 27) / 0x1C * 16 * v29;
              break;
            case 10:
            case 11:
            case 12:
            case 13:
            case 15:
              v6 = *a3;
              break;
            default:
              goto LABEL_37;
          }
          break;
      }
LABEL_37:
      memset(a2, 0, v6);
      v22 = *(_DWORD *)(a1 + 20);
      if ( (*(_DWORD *)(v22 + 24) & 0x20) != 0 )
      {
        v24 = v29;
        *(_WORD *)(a1 + 94) = 0;
        *(_WORD *)(a1 + 96) = 0;
        *(_WORD *)(a1 + 104) = v24;
        *(_WORD *)(a1 + 98) = 0;
        *(_WORD *)(a1 + 100) = 0;
        *(_WORD *)(a1 + 102) = 0;
      }
LABEL_22:
      *(_DWORD *)(a1 + 272) = a6;
      if ( (*(_DWORD *)(v22 + 24) & 0x20) != 0 )
      {
        sub_ADEA0(&v27);
        v23 = *(_WORD *)(a1 + 92);
        *(_WORD *)(a1 + 92) = 0;
        result = 0;
        *(_WORD *)(a1 + 90) = v27 + v23 - v28;
        return result;
      }
      return v12;
    }
  }
  else if ( a4 > 9 )
  {
    goto LABEL_4;
  }
  if ( a4 >= 7 || a4 == 2 )
    goto LABEL_16;
LABEL_5:
  v29 = v13[346];
  if ( (*(_DWORD *)(a1 + 276) & 0x10) != 0 )
    goto LABEL_17;
LABEL_6:
  v14 = v13[5803];
  v15 = *(_DWORD *)(a1 + 212) != 5;
  if ( v14 && a1 == v13[487] )
  {
    if ( *(_DWORD *)(a1 + 212) == 5 )
      v16 = a2;
    else
      v16 = (void *)v13[353];
    (*(void (__fastcall **)(_DWORD, void *, void *, unsigned int))(*(_DWORD *)v14 + 8))(v13[5803], src, v16, *a3);
    v13 = *(_DWORD **)(a1 + 20);
  }
  else
  {
    v16 = src;
  }
  if ( (v13[6] & 0x20) != 0 )
    sub_95658(a1, v16, *a3, v29, 0);
  if ( !v15 )
  {
    if ( v16 != a2 )
    {
      v17 = *(_DWORD *)(a1 + 212);
      v18 = *a3;
      switch ( v17 )
      {
        case 1:
          v25 = 8;
          goto LABEL_19;
        case 2:
          v25 = 16;
          goto LABEL_19;
        case 3:
          v25 = 24;
          goto LABEL_19;
        case 4:
        case 5:
          v25 = 32;
LABEL_19:
          v7 = v29 * ((v25 * v18) >> 3);
          break;
        default:
          switch ( v17 )
          {
            case 0:
              v7 = 0;
              break;
            case 6:
              v7 = v29 * 8 * ((v18 + 13) / 0xE);
              break;
            case 7:
              v7 = v29 * 36 * ((v18 + 63) >> 6);
              break;
            case 8:
            case 9:
              v7 = v29 * 16 * ((v18 + 27) / 0x1C);
              break;
            case 10:
            case 11:
            case 12:
            case 13:
            case 15:
              v7 = *a3;
              break;
            default:
              goto LABEL_20;
          }
          break;
      }
LABEL_20:
      memcpy(a2, v16, v7);
    }
    goto LABEL_21;
  }
  result = sub_98A64((int)a2, (int)v16, *(_DWORD *)(a1 + 212), 5, v29 * *a3, 1, 1, 1.0);
  if ( !result )
  {
LABEL_21:
    v22 = *(_DWORD *)(a1 + 20);
    goto LABEL_22;
  }
  return result;
}
