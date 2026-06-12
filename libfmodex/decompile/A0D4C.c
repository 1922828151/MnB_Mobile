/*
 * func-name: sub_A0D4C
 * func-address: 0xa0d4c
 * export-type: decompile
 * callers: 0xa13b4
 * callees: 0x122fc, 0x98a64, 0xa078c
 */

int __fastcall sub_A0D4C(int a1, int a2, unsigned int a3)
{
  unsigned int v3; // r8
  unsigned int v4; // r11
  int *v8; // r0
  int v9; // r12
  int result; // r0
  int v11; // r1
  int v12; // r12
  int v13; // r2
  int v14; // r3
  unsigned int v15; // r5
  unsigned int v16; // r3
  unsigned int v17; // r7
  __int64 v18; // r10
  int *v19; // r2
  int v20; // lr
  int v21; // r0
  int v22; // r8
  unsigned __int8 *v23; // r10
  float *v24; // r8
  unsigned int v25; // r3
  bool v26; // zf
  unsigned int v27; // r3
  signed int v28; // r2
  int v29; // r2
  __int64 v30; // [sp+38h] [bp-68h]
  unsigned int v31; // [sp+44h] [bp-5Ch]
  int v32; // [sp+50h] [bp-50h] BYREF
  unsigned int v33; // [sp+54h] [bp-4Ch] BYREF
  int v34; // [sp+58h] [bp-48h] BYREF
  unsigned int v35; // [sp+5Ch] [bp-44h] BYREF
  unsigned int v36; // [sp+60h] [bp-40h] BYREF
  float *v37; // [sp+64h] [bp-3Ch] BYREF
  float *v38; // [sp+68h] [bp-38h] BYREF
  _DWORD v39[13]; // [sp+6Ch] [bp-34h] BYREF

  v8 = *(int **)(a2 + 60);
  v38 = 0;
  v9 = *v8;
  v37 = 0;
  v36 = 0;
  v35 = 0;
  result = (*(int (__fastcall **)(int *, _DWORD, int *, _DWORD *, _DWORD))(v9 + 96))(v8, 0, &v32, v39, 0);
  if ( !result )
  {
    result = (*(int (__fastcall **)(_DWORD, int *, int))(**(_DWORD **)(a2 + 60) + 92))(*(_DWORD *)(a2 + 60), &v34, 2);
    if ( !result )
    {
      v11 = v32;
      v12 = v39[0];
      v13 = v32 - 1;
      switch ( v32 )
      {
        case 1:
          v14 = 1;
          goto LABEL_6;
        case 2:
          v14 = 2;
          goto LABEL_6;
        case 3:
          v14 = 3;
          goto LABEL_6;
        case 4:
        case 5:
          v14 = 4;
LABEL_6:
          v31 = v39[0] * v14;
LABEL_7:
          v15 = (unsigned int)(float)((float)((float)a3 * *(float *)(*(_DWORD *)(a2 + 60) + 76))
                                    / (float)*(int *)(a2 + 64));
          if ( !v15 )
            return result;
          break;
        default:
          switch ( v32 )
          {
            case 0:
              v14 = 0;
              goto LABEL_6;
            case 6:
              v14 = 8;
              goto LABEL_6;
            case 7:
              v14 = 36;
              goto LABEL_6;
            case 8:
            case 9:
              v14 = 16;
              goto LABEL_6;
            case 10:
            case 11:
            case 12:
            case 13:
            case 15:
              v31 = 1;
              goto LABEL_7;
            default:
              result = 25;
              break;
          }
          return result;
      }
      while ( 1 )
      {
        v16 = *(_DWORD *)(a2 + 80);
        v33 = v15;
        if ( v16 < v15 )
          v33 = v16;
        else
          v16 = v15;
        v17 = *(_DWORD *)(a2 + 40);
        switch ( v13 )
        {
          case 0:
            v30 = 8;
            goto LABEL_13;
          case 1:
            v30 = 16;
            goto LABEL_13;
          case 2:
            v30 = 24;
            goto LABEL_13;
          case 3:
          case 4:
            v30 = 32;
LABEL_13:
            v3 = v12 * ((v30 * v17) >> 3);
LABEL_14:
            switch ( v13 )
            {
              case 0:
                v18 = 8;
                break;
              case 1:
                v18 = 16;
                break;
              case 2:
                v18 = 24;
                break;
              case 3:
              case 4:
                v18 = 32;
                break;
              default:
                v17 = v3;
                goto LABEL_20;
            }
            v17 = v3;
            v4 = v12 * ((v18 * v16) >> 3);
            break;
          default:
            switch ( v11 )
            {
              case 0:
                v3 = 0;
                goto LABEL_14;
              case 6:
                v3 = v12 * 8 * ((v17 + 13) / 0xE);
                goto LABEL_14;
              case 7:
                v3 = v12 * 36 * ((v17 + 63) >> 6);
                goto LABEL_14;
              case 8:
              case 9:
                v3 = v12 * 16 * ((v17 + 27) / 0x1C);
                goto LABEL_14;
              case 10:
              case 11:
              case 12:
              case 13:
              case 15:
LABEL_20:
                switch ( v11 )
                {
                  case 0:
                    v4 = 0;
                    break;
                  case 6:
                    v4 = (v16 + 13) / 0xE * 8 * v12;
                    break;
                  case 7:
                    v4 = ((v16 + 63) >> 6) * 36 * v12;
                    break;
                  case 8:
                  case 9:
                    v4 = (v16 + 27) / 0x1C * 16 * v12;
                    break;
                  case 10:
                  case 11:
                  case 12:
                  case 13:
                  case 15:
                    v4 = v16;
                    break;
                  default:
                    goto LABEL_23;
                }
                break;
              default:
                goto LABEL_14;
            }
            break;
        }
LABEL_23:
        v19 = *(int **)(a2 + 72);
        if ( v19 )
        {
          v20 = *(_DWORD *)(a1 + 60);
          v21 = *(_DWORD *)(a2 + 72);
          v22 = *v19;
          *(_DWORD *)(a1 + 168) = a2;
          result = (*(int (__fastcall **)(int, int, _DWORD *, unsigned int *, _DWORD, int, int))(v22 + 12))(
                     v21,
                     a2 + 76,
                     v39,
                     &v33,
                     0,
                     v12,
                     v20);
          if ( result )
            return result;
          ++*(_DWORD *)(a1 + 60);
        }
        else
        {
          result = sub_A078C(a1, (int *)a2, *(_DWORD *)(a2 + 76), *(float **)(a2 + 76), v16, v12, v12);
          if ( result )
            return result;
        }
        result = (*(int (__fastcall **)(_DWORD, unsigned int, unsigned int, float **, float **, unsigned int *, unsigned int *))(**(_DWORD **)(a2 + 60) + 28))(
                   *(_DWORD *)(a2 + 60),
                   v17,
                   v4,
                   &v38,
                   &v37,
                   &v36,
                   &v35);
        if ( result )
          return result;
        v23 = *(unsigned __int8 **)(a2 + 76);
        if ( v38 && v36 )
        {
          sub_98A64(v38, v23, v32, 5, v39[0] * (v36 / v31), 1, 1, 1.0);
          v23 += v36 / v31 * 4 * v39[0];
        }
        v24 = v37;
        if ( v37 )
        {
          v25 = v35;
          if ( !v35 )
            goto LABEL_32;
          sub_98A64(v37, v23, v32, 5, v39[0] * (v35 / v31), 1, 1, 1.0);
          v24 = v37;
        }
        v25 = v35;
LABEL_32:
        result = (*(int (__fastcall **)(_DWORD, float *, float *, unsigned int, unsigned int))(**(_DWORD **)(a2 + 60)
                                                                                             + 32))(
                   *(_DWORD *)(a2 + 60),
                   v38,
                   v24,
                   v36,
                   v25);
        if ( result )
          return result;
        v26 = v35 == 0;
        v27 = v33;
        v28 = v33 + *(_DWORD *)(a2 + 40);
        *(_DWORD *)(a2 + 40) = v28;
        if ( !v26 || v28 >= v34 )
        {
          if ( !*(_BYTE *)(a2 + 44) )
          {
            *(_BYTE *)(a2 + 36) = 1;
            return result;
          }
          v29 = v28 - v34;
          *(_DWORD *)(a2 + 40) = v29;
          if ( v29 < 0 )
            *(_DWORD *)(a2 + 40) = 0;
        }
        v15 -= v27;
        if ( !v15 )
          return result;
        v11 = v32;
        v3 = v17;
        v12 = v39[0];
        v13 = v32 - 1;
      }
    }
  }
  return result;
}
