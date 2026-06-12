/*
 * func-name: sub_7295C
 * func-address: 0x7295c
 * export-type: decompile
 * callers: 0x71840
 * callees: none
 */

int __fastcall sub_7295C(_DWORD *a1, __int16 *a2, int a3, int a4, int a5)
{
  int v5; // r4
  unsigned int v6; // r6
  int v7; // r12
  int v8; // r7
  int v9; // r2
  int v10; // r3
  int v11; // r11
  unsigned int v12; // r4
  bool v13; // cc
  unsigned int v14; // r9
  unsigned int v15; // r10
  _DWORD *v16; // r0
  int v17; // r12
  int v18; // r0
  __int16 v19; // r5
  int v20; // r6
  int v21; // r12
  int v22; // r0
  __int16 v23; // r0
  int v24; // r12
  int v25; // r7
  bool v26; // cc
  bool v27; // cc
  char *v28; // r0
  unsigned int v30; // [sp+0h] [bp-50h]
  char *v31; // [sp+14h] [bp-3Ch]
  unsigned int v32; // [sp+18h] [bp-38h]
  int *v33; // [sp+1Ch] [bp-34h]
  int v34; // [sp+20h] [bp-30h]

  v34 = a3;
  if ( !a3 )
    return 0;
  v5 = *a1;
  v6 = (unsigned __int8)BYTE2(*a1);
  if ( v6 <= 0x58 )
  {
    v7 = a1[1];
    v8 = BYTE2(v7);
    if ( BYTE2(v7) <= 0x58u )
    {
      v31 = (char *)(a1 + 2);
      v9 = (__int16)v5;
      v33 = (_DWORD *)((char *)a1 + a4);
      v10 = (__int16)v7;
      while ( 1 )
      {
        *a2 = v5;
        a2[1] = v7;
        a2 += 2;
        if ( a5 == 1 )
          goto LABEL_70;
        v32 = a5 - 1;
LABEL_7:
        v11 = v32;
        v12 = 0;
        v13 = v32 > 7;
        if ( v32 <= 7 )
          v30 = v32;
        else
          v11 = 8;
        v14 = *(_DWORD *)v31;
        if ( v32 <= 7 )
          v11 = 0;
        v15 = *((_DWORD *)v31 + 1);
        v16 = v31 + 8;
        v31 += 8;
        if ( v32 <= 7 )
          v32 = v11;
        else
          v16 = (_DWORD *)v32;
        if ( v13 )
        {
          v30 = v11;
          v32 = (unsigned int)(v16 - 2);
        }
        while ( 2 )
        {
          v17 = asc_ED5D4[v6];
          v18 = v17 >> 3;
          switch ( v14 & 0xF )
          {
            case 1u:
              goto LABEL_56;
            case 2u:
              v18 += v17 >> 1;
              goto LABEL_20;
            case 3u:
              v18 += v17 >> 1;
LABEL_56:
              v18 += v17 >> 2;
              goto LABEL_20;
            case 4u:
              goto LABEL_54;
            case 5u:
              v18 += v17 >> 2;
LABEL_54:
              v18 += v17;
              goto LABEL_20;
            case 6u:
              v18 += (v17 >> 1) + v17;
              goto LABEL_20;
            case 7u:
              v18 += (v17 >> 1) + v17 + (v17 >> 2);
              goto LABEL_20;
            case 8u:
              goto LABEL_19;
            case 9u:
              goto LABEL_58;
            case 0xAu:
              v18 = -(v18 + (v17 >> 1));
              goto LABEL_20;
            case 0xBu:
              v18 += v17 >> 1;
LABEL_58:
              v18 = -(v18 + (v17 >> 2));
              goto LABEL_20;
            case 0xCu:
              goto LABEL_32;
            case 0xDu:
              v18 = -(v18 + (v17 >> 2) + v17);
              goto LABEL_20;
            case 0xEu:
              v18 += v17 >> 1;
LABEL_32:
              v9 -= v18 + v17;
              v19 = v9;
              if ( v9 != (__int16)v9 )
                goto LABEL_33;
              goto LABEL_21;
            case 0xFu:
              v18 += (v17 >> 1) + v17 + (v17 >> 2);
LABEL_19:
              v18 = -v18;
              goto LABEL_20;
            default:
LABEL_20:
              v9 += v18;
              v19 = v9;
              if ( v9 != (__int16)v9 )
              {
LABEL_33:
                v26 = v9 < -32768;
                if ( v9 < -32768 )
                  v9 = 0x8000;
                else
                  v9 = 0x7FFF;
                if ( v26 )
                {
                  v19 = 0x8000;
                  HIWORD(v9) = -1;
                }
                else
                {
                  v19 = v9;
                }
              }
LABEL_21:
              v20 = v6 + dword_ED594[v14 & 0xF];
              if ( v20 >= 88 )
                v20 = 88;
              break;
          }
          v21 = asc_ED5D4[v8];
          v6 = v20 & ~(v20 >> 31);
          v22 = v21 >> 3;
          switch ( v15 & 0xF )
          {
            case 1u:
              goto LABEL_52;
            case 2u:
              v22 += v21 >> 1;
              goto LABEL_26;
            case 3u:
              v22 += v21 >> 1;
LABEL_52:
              v22 += v21 >> 2;
              goto LABEL_26;
            case 4u:
              goto LABEL_50;
            case 5u:
              v22 += v21 >> 2;
LABEL_50:
              v22 += v21;
              goto LABEL_26;
            case 6u:
              v22 += (v21 >> 1) + v21;
              goto LABEL_26;
            case 7u:
              v22 += (v21 >> 1) + v21 + (v21 >> 2);
              goto LABEL_26;
            case 8u:
              goto LABEL_25;
            case 9u:
              goto LABEL_48;
            case 0xAu:
              v22 = -(v22 + (v21 >> 1));
              goto LABEL_26;
            case 0xBu:
              v22 += v21 >> 1;
LABEL_48:
              v22 = -(v22 + (v21 >> 2));
              goto LABEL_26;
            case 0xCu:
              goto LABEL_40;
            case 0xDu:
              v22 = -(v22 + (v21 >> 2) + v21);
              goto LABEL_26;
            case 0xEu:
              v22 += v21 >> 1;
LABEL_40:
              v10 -= v22 + v21;
              v23 = v10;
              if ( v10 != (__int16)v10 )
                goto LABEL_41;
              goto LABEL_27;
            case 0xFu:
              v22 += (v21 >> 1) + v21 + (v21 >> 2);
LABEL_25:
              v22 = -v22;
              goto LABEL_26;
            default:
LABEL_26:
              v10 += v22;
              v23 = v10;
              if ( v10 != (__int16)v10 )
              {
LABEL_41:
                v27 = v10 < -32768;
                if ( v10 < -32768 )
                  v10 = 0x8000;
                else
                  v10 = 0x7FFF;
                if ( v27 )
                {
                  v23 = 0x8000;
                  HIWORD(v10) = -1;
                }
                else
                {
                  v23 = v10;
                }
              }
LABEL_27:
              ++v12;
              a2[1] = v23;
              v24 = dword_ED594[v15 & 0xF];
              *a2 = v19;
              a2 += 2;
              v25 = v8 + v24;
              if ( v25 >= 88 )
                v25 = 88;
              v8 = v25 & ~(v25 >> 31);
              if ( v30 > v12 )
              {
                v14 >>= 4;
                v15 >>= 4;
                continue;
              }
              if ( v32 )
                goto LABEL_7;
LABEL_70:
              if ( v34 == 1 )
                return 0;
              v5 = *v33;
              v6 = (unsigned __int8)BYTE2(*v33);
              if ( v6 > 0x58 )
                return 19;
              v7 = v33[1];
              v8 = BYTE2(v7);
              v28 = (char *)v33 + a4;
              --v34;
              v33 = (int *)((char *)v33 + a4);
              if ( BYTE2(v7) > 0x58u )
                return 19;
              v9 = (__int16)v5;
              v31 = &v28[8 - a4];
              v10 = (__int16)v7;
              break;
          }
          break;
        }
      }
    }
  }
  return 19;
}
