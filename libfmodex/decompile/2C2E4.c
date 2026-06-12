/*
 * func-name: sub_2C2E4
 * func-address: 0x2c2e4
 * export-type: decompile
 * callers: 0x28d0c
 * callees: 0x2c2b0
 */

int __fastcall sub_2C2E4(int result, _DWORD *a2)
{
  int v2; // r3
  _DWORD *v4; // r6
  int v5; // r3
  int v6; // r2
  _DWORD *v7; // r5
  int v8; // r1
  int v9; // r2
  int v10; // r3
  int v11; // r1
  int v12; // r2
  int v13; // r3
  int v14; // r1
  int v15; // r2
  int v16; // r3
  int v17; // r1
  int v18; // r2
  _DWORD *v19; // r3
  int v20; // r3
  int v21; // r3
  int v22; // r3

  v2 = a2[6];
  v4 = (_DWORD *)result;
  if ( (v2 & 0x400) != 0 )
  {
    a2[6] = v2 & 0xFFFFFBFF;
    if ( (v2 & 0x20) != 0 )
    {
      v5 = a2[11];
      if ( v5 )
      {
        *(_DWORD *)(v5 + 56) = a2[14];
        v6 = a2[14];
        if ( !v6 )
          return result;
        goto LABEL_5;
      }
      v6 = a2[14];
      *(_DWORD *)(result + 20) = v6;
      if ( v6 )
LABEL_5:
        *(_DWORD *)(v6 + 44) = v5;
    }
    else
    {
      v7 = (_DWORD *)sub_2C2B0(result);
      v8 = a2[1];
      v9 = a2[2];
      v10 = a2[3];
      *v7 = *a2;
      v7[1] = v8;
      v7[2] = v9;
      v7[3] = v10;
      v11 = a2[5];
      v12 = a2[6];
      v13 = a2[7];
      v7[4] = a2[4];
      v7[5] = v11;
      v7[6] = v12;
      v7[7] = v13;
      v14 = a2[9];
      v15 = a2[10];
      v16 = a2[11];
      v7[8] = a2[8];
      v7[9] = v14;
      v7[10] = v15;
      v7[11] = v16;
      result = a2[12];
      v17 = a2[13];
      v18 = a2[14];
      v7[12] = result;
      v7[13] = v17;
      v7[14] = v18;
      v19 = (_DWORD *)v7[11];
      v7[6] |= 0x400u;
      if ( v19 )
      {
        if ( (_DWORD *)v19[14] == a2 )
        {
          v19[14] = v7;
        }
        else if ( (_DWORD *)v19[12] == a2 )
        {
          v19[12] = v7;
        }
        else
        {
          v19[13] = v7;
        }
      }
      else
      {
        *v4 = v7;
      }
      v20 = v7[14];
      if ( v20 )
        *(_DWORD *)(v20 + 44) = v7;
      v21 = v7[12];
      if ( v21 )
        *(_DWORD *)(v21 + 44) = v7;
      v22 = v7[13];
      if ( v22 )
        *(_DWORD *)(v22 + 44) = v7;
    }
  }
  return result;
}
