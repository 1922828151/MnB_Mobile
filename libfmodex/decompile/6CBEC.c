/*
 * func-name: sub_6CBEC
 * func-address: 0x6cbec
 * export-type: decompile
 * callers: 0x6ce94
 * callees: 0x122fc, 0x127f4, 0x7959c, 0xa483c
 */

int __fastcall sub_6CBEC(_DWORD *a1, __int16 a2, _DWORD *a3)
{
  int *v5; // r12
  int v7; // r0
  int v8; // r5
  int v10; // r3
  int v11; // r3
  _DWORD *v12; // r6
  int v13; // r2
  unsigned int v14; // r3
  int v15; // r0
  unsigned int v16; // r7
  int v17; // r2
  unsigned int v18; // r0
  int v19; // r2
  int v20; // r3
  _DWORD *v21; // r1
  int v22; // r4
  int v23; // r2
  int v24; // r12
  int v25; // r3
  int v26; // r3

  a1[67] = 0;
  a1[7] = 0;
  a1[8] = 0;
  a1[17] = 15;
  v5 = (int *)a1[6];
  v7 = a1[68];
  _data_start = v5;
  v8 = sub_A483C(v7, 0, 0);
  if ( !v8 )
  {
    v10 = a1[68];
    a1[8] = a1 + 70;
    v8 = (*(int (__fastcall **)(int, _DWORD *))(*(_DWORD *)v10 + 12))(v10, a1 + 137);
    if ( !v8 )
    {
      a1[51] = 0;
      if ( (a2 & 0x40) != 0 )
      {
        if ( (a2 & 0x200) != 0 )
        {
          v11 = a3[5];
          if ( v11 != 7 )
            return 25;
        }
        else
        {
          v11 = a3[5];
          if ( (unsigned int)(v11 - 1) > 4 )
            return 25;
        }
      }
      else
      {
        v11 = a3[5];
      }
      v12 = (_DWORD *)a1[8];
      v13 = a3[3];
      v12[64] = v11;
      v12[65] = v13;
      v14 = a3[5];
      v15 = v12[67];
      v12[66] = a3[4];
      v16 = a3[3];
      if ( v16 )
      {
        if ( v14 <= 0xF && (v17 = dword_ED428[v14]) != 0 )
        {
          v18 = 8 * (unsigned __int64)(unsigned int)v15 / v17;
          v12[68] = v18;
LABEL_11:
          v15 = v18 / v16;
LABEL_12:
          v12[68] = v15;
        }
        else
        {
          switch ( v14 )
          {
            case 0u:
              v18 = 0;
              v12[68] = 0;
              goto LABEL_11;
            case 6u:
              v18 = (unsigned int)(14 * v15) >> 3;
              v12[68] = v18;
              goto LABEL_11;
            case 7u:
              v18 = (v15 << 6) / 0x24u;
              v12[68] = v18;
              goto LABEL_11;
            case 8u:
            case 9u:
              v18 = (unsigned int)(28 * v15) >> 4;
              v12[68] = v18;
              goto LABEL_11;
            case 0xAu:
            case 0xBu:
            case 0xCu:
            case 0xDu:
            case 0xFu:
              goto LABEL_12;
            default:
              break;
          }
        }
      }
      v19 = v12[64];
      v12[69] = 2 * v12[65];
      a1[7] = 0;
      if ( v19 == 7 )
      {
        if ( (int)v12[65] <= 2 )
        {
          a1[144] = 64;
          v20 = a1[5];
          a1[58] = 36 * v12[65];
          if ( !*(_DWORD *)(v20 + 23900) )
          {
            v8 = sub_7959C(v20 + 23892, 2, 64);
            if ( !v8 )
            {
              v21 = (_DWORD *)a1[5];
              v22 = v21[5975];
              if ( v22 > 0 )
              {
                v23 = 0;
                do
                {
                  v24 = v21[6041];
                  v25 = *(_DWORD *)(v21[5976] + 4 * v23++);
                  v26 = *(_DWORD *)(v25 + 1236);
                  *(_WORD *)(v26 + 332) = 17;
                  *(_DWORD *)(v26 + 228) = v24;
                  *(_DWORD *)(v26 + 372) = v26 + 332;
                }
                while ( v22 > v23 );
              }
            }
          }
        }
        else
        {
          return 77;
        }
      }
    }
  }
  return v8;
}
