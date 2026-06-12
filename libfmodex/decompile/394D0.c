/*
 * func-name: sub_394D0
 * func-address: 0x394d0
 * export-type: decompile
 * callers: 0x1edac, 0x34b70, 0x3534c
 * callees: 0x122fc, 0x12938
 */

int __fastcall sub_394D0(_DWORD *a1, unsigned int a2, unsigned int a3)
{
  unsigned int v3; // r6
  int v4; // r7
  int v5; // r3
  int v7; // r11
  unsigned int v8; // r5
  unsigned int v9; // r8
  unsigned int v10; // r2
  int v11; // r1
  size_t v12; // r5
  int v14; // r12
  int v15; // r0
  __int64 v16; // r10
  int v17; // r7
  __int64 v18; // r10
  char v19[276]; // [sp+18h] [bp-160h] BYREF
  unsigned int v20; // [sp+12Ch] [bp-4Ch]
  size_t v21; // [sp+140h] [bp-38h] BYREF
  size_t v22; // [sp+144h] [bp-34h] BYREF
  void *v23; // [sp+148h] [bp-30h] BYREF
  void *v24; // [sp+14Ch] [bp-2Ch] BYREF

  v5 = a1[7];
  a1[9] = a2;
  if ( (v5 & 0x200) != 0 )
  {
    v3 = a3;
    v4 = a2;
  }
  else
  {
    v14 = a1[6];
    v15 = a1[17];
    switch ( v14 )
    {
      case 1:
        v16 = 8;
        goto LABEL_33;
      case 2:
        v16 = 16;
        goto LABEL_33;
      case 3:
        v16 = 24;
        goto LABEL_33;
      case 4:
      case 5:
        v16 = 32;
LABEL_33:
        v17 = (v16 * a2) >> 3;
LABEL_34:
        v4 = v15 * v17;
LABEL_35:
        switch ( v14 )
        {
          case 1:
            v18 = 8;
            break;
          case 2:
            v18 = 16;
            break;
          case 3:
            v18 = 24;
            break;
          case 4:
          case 5:
            v18 = 32;
            break;
          default:
            goto LABEL_43;
        }
        v3 = v15 * ((v18 * a3) >> 3);
        break;
      default:
        switch ( v14 )
        {
          case 0:
            v17 = 0;
            goto LABEL_34;
          case 6:
            v17 = 8 * (a2 / 0xE);
            goto LABEL_34;
          case 7:
            v17 = 36 * (a2 >> 6);
            goto LABEL_34;
          case 8:
          case 9:
            v17 = 16 * (a2 / 0x1C);
            goto LABEL_34;
          case 10:
          case 11:
          case 12:
          case 13:
          case 15:
            v4 = a2;
LABEL_43:
            switch ( v14 )
            {
              case 0:
                v3 = 0;
                break;
              case 6:
                v3 = v15 * 8 * (a3 / 0xE);
                break;
              case 7:
                v3 = v15 * 36 * (a3 >> 6);
                break;
              case 8:
              case 9:
                v3 = v15 * 16 * (a3 / 0x1C);
                break;
              case 10:
              case 11:
              case 12:
              case 13:
              case 15:
                v3 = a3;
                break;
              default:
                goto LABEL_4;
            }
            break;
          default:
            goto LABEL_35;
        }
        break;
    }
  }
LABEL_4:
  v7 = (*(int (__fastcall **)(int, _DWORD, char *))(a1[16] + 116))(a1[16] + 28, *(_DWORD *)(a1[16] + 216), v19);
  if ( !v7 )
  {
    if ( (a1[7] & 0x80) != 0 )
    {
      v8 = *(_DWORD *)(a1[16] + 224);
      if ( !v8 )
      {
LABEL_7:
        v9 = 0x4000;
LABEL_8:
        if ( v3 )
        {
          while ( 1 )
          {
            v10 = v9 >= v3 ? v3 : v9;
            v11 = (*(int (__fastcall **)(_DWORD *, int, unsigned int, void **, void **, size_t *, size_t *))(*a1 + 28))(
                    a1,
                    v4,
                    v10,
                    &v24,
                    &v23,
                    &v22,
                    &v21);
            if ( v11 )
              break;
            if ( v24 && v22 )
            {
              memset(v24, 0, v22);
              v12 = v22;
            }
            else
            {
              v12 = 0;
            }
            if ( v23 && v21 )
            {
              memset(v23, 0, v21);
              v12 += v21;
            }
            v11 = (*(int (__fastcall **)(_DWORD *, void *))(*a1 + 32))(a1, v24);
            if ( v11 )
              break;
            v3 -= v12;
            if ( !v3 )
              break;
            v4 += v12;
          }
          return v11;
        }
        return v7;
      }
    }
    else
    {
      v8 = v20;
      if ( !v20 )
        goto LABEL_7;
    }
    v9 = v8 * (0x4000 / v8);
    if ( !v9 )
      v9 = v8;
    if ( v9 > 0x4000 )
      return 33;
    goto LABEL_8;
  }
  return v7;
}
