/*
 * func-name: sub_2C930
 * func-address: 0x2c930
 * export-type: decompile
 * callers: 0x28874, 0x28d0c, 0x28f14, 0x2914c, 0x29300, 0x2cc0c
 * callees: 0x2c26c, 0x2c3dc, 0x2c5ec
 */

float *__fastcall sub_2C930(float *result, _DWORD *a2)
{
  int v2; // r3
  float *v4; // r8
  _DWORD *v5; // r6
  _DWORD *v6; // r2
  _DWORD *v7; // r1
  int v8; // r3
  int v9; // r2
  int v10; // r3
  int v11; // r2
  int v12; // r3
  int v13; // r0
  _DWORD *v14; // r3
  _DWORD *v15; // r10
  int v16; // r1
  _DWORD *v17; // r4
  int v18; // r1
  unsigned int v19; // r2

  v2 = a2[6];
  v4 = result;
  if ( (v2 & 0x40) != 0 )
  {
    v5 = (_DWORD *)a2[11];
    if ( v5 )
    {
      v6 = (_DWORD *)v5[14];
      if ( v6 == a2 )
      {
        v5[14] = a2[14];
        v10 = a2[14];
        if ( v10 )
        {
          *(_DWORD *)(v10 + 44) = v5;
          v5 = (_DWORD *)a2[11];
        }
        goto LABEL_7;
      }
      v7 = (_DWORD *)v5[12];
      if ( v7 == a2 )
      {
        v8 = a2[14];
        v5[12] = v8;
        if ( v8 )
          goto LABEL_6;
        v7 = (_DWORD *)v5[13];
      }
      else
      {
        v8 = a2[14];
        v5[13] = v8;
        if ( v8 )
        {
LABEL_6:
          *(_DWORD *)(v8 + 44) = v5;
          v5 = (_DWORD *)a2[11];
          *(_DWORD *)(v8 + 24) &= ~0x10u;
          goto LABEL_7;
        }
      }
      if ( v7 )
      {
        v13 = v5[11];
        v14 = v6;
        if ( v13 )
        {
          v7[11] = v13;
          v15 = (_DWORD *)v5[11];
          if ( v5 == *(_DWORD **)(v13 + 48) )
            *(_DWORD *)(v13 + 48) = v7;
          else
            *(_DWORD *)(v13 + 52) = v7;
        }
        else
        {
          *(_DWORD *)v4 = v7;
          v15 = v7;
          v7[11] = 0;
        }
        if ( v6 )
        {
          do
          {
            v16 = v14[6];
            v17 = (_DWORD *)v14[14];
            v14[14] = 0;
            v14[11] = 0;
            v14[6] = v16 & 0xFFFFFFEF;
            sub_2C5EC(v4, v15, v14);
            v14 = v17;
          }
          while ( v17 );
        }
        v18 = v5[11];
        if ( v18 )
          sub_2C3DC((int)v4, v18);
        v19 = v5[6] & 0xFFFFFFF4;
        v5[14] = 0;
        v5[6] = v19;
        v5[11] = 0;
        v5[12] = 0;
        v5[13] = 0;
        result = (float *)sub_2C26C((int)v4, v5);
        goto LABEL_9;
      }
LABEL_7:
      if ( (v5[6] & 4) == 0 )
        result = sub_2C3DC((int)result, (int)v5);
LABEL_9:
      v9 = a2[6];
      a2[14] = 0;
      a2[11] = 0;
      a2[6] = v9 & 0xFFFFFFA0;
      return result;
    }
    v11 = a2[14];
    *(_DWORD *)result = v11;
    if ( v11 )
    {
      v12 = *(_DWORD *)(v11 + 24);
      *(_DWORD *)(v11 + 44) = 0;
      *(_DWORD *)(v11 + 24) = v12 & 0xFFFFFFEF;
      v2 = a2[6];
    }
    a2[6] = v2 & 0xFFFFFFA0;
    a2[14] = 0;
  }
  return result;
}
