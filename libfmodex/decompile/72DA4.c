/*
 * func-name: sub_72DA4
 * func-address: 0x72da4
 * export-type: decompile
 * callers: 0x71840
 * callees: none
 */

int __fastcall sub_72DA4(_DWORD *a1, _WORD *a2, int a3, int a4, int a5, int a6)
{
  int v6; // r3
  unsigned int v7; // r8
  char *v8; // r5
  int v9; // r6
  _WORD *v10; // r10
  int v11; // r7
  int v12; // r4
  int v13; // t1
  int v14; // r2
  int v15; // r0
  int v16; // r3
  int v17; // r3
  __int16 v18; // r2
  int v19; // r2
  char *v20; // r0
  bool v21; // cc
  int v22; // r2
  int v23; // r8
  int v24; // r4
  int v25; // r8
  int v26; // r2
  int v27; // r6
  int v28; // r3
  int v29; // r8
  bool v30; // cc
  int v32; // [sp+0h] [bp-40h]
  int v33; // [sp+Ch] [bp-34h]
  int *v34; // [sp+10h] [bp-30h]
  int v35; // [sp+18h] [bp-28h]

  v33 = a3;
  if ( !a3 )
    return 0;
  v6 = *a1;
  v7 = (unsigned __int8)BYTE2(*a1);
  if ( v7 <= 0x58 )
  {
    v8 = (char *)(a1 + 1);
    v9 = (__int16)v6;
    v35 = a6;
    v34 = (_DWORD *)((char *)a1 + a4);
    while ( 1 )
    {
      *a2 = v6;
      a2 = (_WORD *)((char *)a2 + v35 * 2);
      if ( a5 == 1 )
        goto LABEL_12;
      v10 = &a2[v35];
      v11 = a5 - 1;
      v32 = 4 * a6;
      while ( 2 )
      {
        v13 = (unsigned __int8)*v8++;
        v12 = v13;
        v14 = asc_ED5D4[v7];
        v15 = v13 & 0xF;
        v16 = v14 >> 3;
        switch ( v13 & 0xF )
        {
          case 1:
            goto LABEL_32;
          case 2:
            v16 += v14 >> 1;
            goto LABEL_9;
          case 3:
            v16 += v14 >> 1;
LABEL_32:
            v16 += v14 >> 2;
            goto LABEL_9;
          case 4:
            goto LABEL_30;
          case 5:
            v16 += v14 >> 2;
LABEL_30:
            v16 += v14;
            goto LABEL_9;
          case 6:
            v16 += (v14 >> 1) + v14;
            goto LABEL_9;
          case 7:
            v16 += (v14 >> 1) + v14 + (v14 >> 2);
            goto LABEL_9;
          case 8:
            goto LABEL_8;
          case 9:
            goto LABEL_28;
          case 0xA:
            v16 = -(v16 + (v14 >> 1));
            goto LABEL_9;
          case 0xB:
            v16 += v14 >> 1;
LABEL_28:
            v16 = -(v16 + (v14 >> 2));
            goto LABEL_9;
          case 0xC:
            goto LABEL_16;
          case 0xD:
            v16 = -(v16 + (v14 >> 2) + v14);
            goto LABEL_9;
          case 0xE:
            v16 += v14 >> 1;
LABEL_16:
            v17 = v9 - (v16 + v14);
            v18 = v17;
            if ( v17 != (__int16)v17 )
              goto LABEL_17;
            goto LABEL_10;
          case 0xF:
            v16 += (v14 >> 1) + v14 + (v14 >> 2);
LABEL_8:
            v16 = -v16;
            goto LABEL_9;
          default:
LABEL_9:
            v17 = v16 + v9;
            v18 = v17;
            if ( v17 == (__int16)v17 )
            {
LABEL_10:
              *a2 = v18;
              v19 = dword_ED594[v15];
              if ( v11 == 1 )
                goto LABEL_11;
LABEL_24:
              v23 = v7 + v19;
              if ( v23 >= 88 )
                v23 = 88;
              v24 = v12 >> 4;
              v25 = v23 & ~(v23 >> 31);
              v26 = asc_ED5D4[v25];
              v27 = v26 >> 3;
              switch ( v24 )
              {
                case 1:
                  goto LABEL_56;
                case 2:
                  v27 += v26 >> 1;
                  goto LABEL_40;
                case 3:
                  v27 += v26 >> 1;
LABEL_56:
                  v27 += v26 >> 2;
                  goto LABEL_40;
                case 4:
                  goto LABEL_54;
                case 5:
                  v27 += v26 >> 2;
LABEL_54:
                  v27 += v26;
                  goto LABEL_40;
                case 6:
                  v27 += (v26 >> 1) + v26;
                  goto LABEL_40;
                case 7:
                  v27 += (v26 >> 1) + v26 + (v26 >> 2);
                  goto LABEL_40;
                case 8:
                  goto LABEL_39;
                case 9:
                  goto LABEL_58;
                case 10:
                  v27 = -(v27 + (v26 >> 1));
                  goto LABEL_40;
                case 11:
                  v27 += v26 >> 1;
LABEL_58:
                  v27 = -(v27 + (v26 >> 2));
                  goto LABEL_40;
                case 12:
                  goto LABEL_46;
                case 13:
                  v27 = -(v27 + (v26 >> 2) + v26);
                  goto LABEL_40;
                case 14:
                  v27 += v26 >> 1;
LABEL_46:
                  v9 = v17 - (v27 + v26);
                  v28 = (unsigned __int16)v9;
                  if ( v9 != (__int16)v9 )
                    goto LABEL_47;
                  goto LABEL_41;
                case 15:
                  v27 += (v26 >> 1) + v26 + (v26 >> 2);
LABEL_39:
                  v27 = -v27;
                  goto LABEL_40;
                default:
LABEL_40:
                  v9 = v27 + v17;
                  v28 = (unsigned __int16)v9;
                  if ( v9 != (__int16)v9 )
                  {
LABEL_47:
                    v30 = v9 < -32768;
                    if ( v9 < -32768 )
                      LOWORD(v9) = 0x8000;
                    else
                      v28 = 0x7FFF;
                    if ( v30 )
                    {
                      LOWORD(v28) = 0x8000;
                      HIWORD(v9) = -1;
                    }
                    else
                    {
                      v9 = v28;
                    }
                  }
LABEL_41:
                  v11 -= 2;
                  a2 = (_WORD *)((char *)a2 + v32);
                  *v10 = v28;
                  v10 = (_WORD *)((char *)v10 + v32);
                  if ( !v11 )
                    goto LABEL_12;
                  v29 = v25 + dword_ED594[v24];
                  if ( v29 >= 88 )
                    v29 = 88;
                  v7 = v29 & ~(v29 >> 31);
                  break;
              }
              continue;
            }
LABEL_17:
            v21 = v17 < -32768;
            if ( v17 < -32768 )
            {
              LOWORD(v17) = 0x8000;
              v22 = 0x8000;
            }
            else
            {
              v22 = 0x7FFF;
            }
            if ( v21 )
              HIWORD(v17) = -1;
            else
              v17 = v22;
            *a2 = v22;
            v19 = dword_ED594[v15];
            if ( v11 != 1 )
              goto LABEL_24;
LABEL_11:
            a2 = v10;
LABEL_12:
            if ( v33 == 1 )
              return 0;
            v20 = (char *)v34 + a4;
            v6 = *v34;
            --v33;
            v7 = BYTE2(v6);
            v34 = (int *)((char *)v34 + a4);
            if ( BYTE2(v6) > 0x58u )
              return 19;
            v8 = &v20[4 - a4];
            v9 = (__int16)v6;
            break;
        }
        break;
      }
    }
  }
  return 19;
}
