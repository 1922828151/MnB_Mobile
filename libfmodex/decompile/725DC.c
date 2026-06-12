/*
 * func-name: sub_725DC
 * func-address: 0x725dc
 * export-type: decompile
 * callers: 0x72950
 * callees: 0x122fc, 0x127f4, 0x9efac, 0xa483c
 */

int __fastcall sub_725DC(_DWORD *a1, int a2, unsigned int a3, int a4)
{
  unsigned int v5; // r4
  unsigned int v6; // r11
  unsigned int v7; // r10
  _DWORD *v8; // r3
  int v9; // r7
  unsigned int v10; // r8
  unsigned int v11; // r9
  __int64 v12; // r6
  int result; // r0
  unsigned int i; // r4
  int v15; // r2
  __int64 v16; // r0
  unsigned __int64 v17; // r0
  int v18; // [sp+4h] [bp-1034h]
  int v19; // [sp+Ch] [bp-102Ch] BYREF
  unsigned int v20; // [sp+100Ch] [bp-2Ch] BYREF

  v5 = a3;
  if ( a4 == 8 )
    return sub_A483C(a1[68], a3 + a1[51], 0);
  if ( a3 )
  {
    v8 = (_DWORD *)a1[8];
    v9 = v8[64];
    v10 = v8[67];
    v11 = v8[68];
    v18 = v8[65];
    switch ( v9 )
    {
      case 1:
        v16 = 8;
        goto LABEL_18;
      case 2:
        v16 = 16;
        goto LABEL_18;
      case 3:
        v16 = 24;
        goto LABEL_18;
      case 4:
      case 5:
        v16 = 32;
LABEL_18:
        v6 = v18 * ((v16 * a3) >> 3);
LABEL_19:
        v7 = v8[69] * ((unsigned int)(a3 * (unsigned __int64)v10 / v11) / v8[69]);
        v17 = v7 * (unsigned __int64)v11 / v10;
        switch ( v9 )
        {
          case 1:
            v12 = 8;
            break;
          case 2:
            v12 = 16;
            break;
          case 3:
            v12 = 24;
            break;
          case 4:
          case 5:
            v12 = 32;
            break;
          default:
            switch ( v9 )
            {
              case 0:
                v5 = 0;
                goto LABEL_7;
              case 6:
                v5 = ((int)v17 + 13) / 0xEu * 8 * v18;
                goto LABEL_7;
              case 7:
                v5 = ((unsigned int)(v17 + 63) >> 6) * 36 * v18;
                goto LABEL_7;
              case 8:
              case 9:
                v5 = ((int)v17 + 27) / 0x1Cu * 16 * v18;
                goto LABEL_7;
              case 10:
              case 11:
              case 12:
              case 13:
              case 15:
                v5 = v7 * (unsigned __int64)v11 / v10;
                goto LABEL_7;
              default:
                goto LABEL_34;
            }
        }
        v5 = v18 * ((v12 * (unsigned int)v17) >> 3);
        goto LABEL_7;
      default:
        switch ( v9 )
        {
          case 0:
            v6 = 0;
            goto LABEL_19;
          case 6:
            v6 = (a3 + 13) / 0xE * 8 * v18;
            goto LABEL_19;
          case 7:
            v6 = ((a3 + 63) >> 6) * 36 * v18;
            goto LABEL_19;
          case 8:
          case 9:
            v6 = (a3 + 27) / 0x1C * 16 * v18;
            goto LABEL_19;
          case 10:
          case 11:
          case 12:
          case 13:
          case 15:
            v6 = a3;
            goto LABEL_19;
          default:
LABEL_34:
            result = 25;
            break;
        }
        return result;
    }
  }
  v6 = 0;
  v7 = 0;
LABEL_7:
  result = sub_A483C(a1[68], v7 + a1[51], 0);
  if ( !result )
  {
    for ( i = v6 - v5; i; i -= v20 )
    {
      if ( i > 0x3E7 )
        v15 = 1000;
      else
        v15 = i;
      v20 = 0;
      result = sub_9EFAC(a1, &v19, v15, &v20);
      if ( result )
        break;
      if ( v20 > i )
        break;
    }
  }
  return result;
}
