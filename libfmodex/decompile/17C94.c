/*
 * func-name: sub_17C94
 * func-address: 0x17c94
 * export-type: decompile
 * callers: none
 * callees: 0x18300
 */

int __fastcall sub_17C94(_DWORD *a1, int a2)
{
  int result; // r0
  int v5; // r3
  int v6; // r12
  int v7; // r5
  int v8; // r2
  int v9; // r2
  int v10; // r6
  float v11; // s15
  int v12; // r12
  int v13; // r2
  int v14; // r3
  unsigned int v15; // r2
  unsigned int v16; // r3
  int v17; // r1
  int v18; // r2
  unsigned int v19; // r3

  result = sub_18300();
  if ( !result && (a1[10] & 0x60) == 0x40 )
  {
    v5 = a1[5];
    if ( (*(_DWORD *)(v5 + 140) & 0x44) != 4 )
    {
      v6 = a1[9];
      if ( v6 >= 0 && *(_QWORD *)(v5 + 200) <= *(_QWORD *)(a1[2] + 2016) )
      {
        v7 = (int)(float)(*(float *)(v5 + 356) * *(float *)(v5 + 240)) * a2 / 1000;
        if ( a1[13] == 1 )
          v7 = -v7;
        v8 = v7 + a1[12];
        if ( v8 <= 0 )
          v8 = 0;
        a1[12] = v8;
        v9 = a1[7];
        if ( v9 )
        {
          if ( (v6 & 2) != 0 || (v6 & 4) != 0 && a1[14] )
          {
            v10 = v6 & 4;
            v11 = *(float *)(v5 + 240);
            v12 = v6 & 2;
            while ( 1 )
            {
              if ( v11 <= 0.0 || (v15 = a1[15], v16 = a1[12], v16 < a1[16] + v15) )
              {
                if ( v11 >= 0.0 )
                  break;
                v16 = a1[12];
                v15 = a1[15];
                if ( v16 > v15 )
                  break;
              }
              v17 = a1[14];
              if ( !v17 )
              {
                if ( a1[13] || v11 <= 0.0 )
                  a1[12] = v15;
                else
                  a1[12] = a1[16] + v15;
                a1[10] &= ~0x40u;
                return result;
              }
              if ( v12 )
              {
                v13 = a1[16];
                if ( v11 <= 0.0 )
                  v14 = v16 + v13;
                else
                  v14 = v16 - v13;
                a1[12] = v14;
              }
              else if ( v10 )
              {
                v18 = a1[13];
                a1[12] = v16 - v7;
                a1[13] = v18 == 0;
              }
              if ( v17 >= 0 )
                a1[14] = v17 - 1;
            }
          }
          else
          {
            v19 = *(_DWORD *)(v9 + 40);
            if ( a1[12] >= v19 )
            {
              a1[12] = v19;
              a1[10] &= ~0x40u;
            }
          }
        }
      }
    }
  }
  return result;
}
