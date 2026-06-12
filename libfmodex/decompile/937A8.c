/*
 * func-name: sub_937A8
 * func-address: 0x937a8
 * export-type: decompile
 * callers: 0x9400c
 * callees: 0x13010, 0x9329c
 */

int __fastcall sub_937A8(int a1, int a2)
{
  int v2; // r3
  int v5; // r1
  int v6; // r3
  int v7; // r1
  float v8; // s15
  int v10; // r6
  float v11; // r0
  float v12; // s13
  int v13; // s15
  float v14; // s14
  float v15[5]; // [sp+4h] [bp-14h] BYREF

  v2 = *(_DWORD *)(a1 + 392);
  if ( v2 > a2 )
  {
    v5 = *(_DWORD *)(a1 + 388);
    if ( a2 >= v5 )
    {
      v10 = 16 * (a2 - v5) / (v2 - v5);
      v11 = sub_9329C((float *)a1, 16 - v10, 0, v15);
      v12 = (float)a2;
      v13 = *(_DWORD *)(a1 + 388);
      v14 = *(float *)(a1 + 420);
    }
    else
    {
      v6 = *(_DWORD *)(a1 + 384);
      if ( a2 >= v6 )
      {
        v8 = 1.0;
        return LODWORD(v8);
      }
      v7 = *(_DWORD *)(a1 + 380);
      if ( a2 < v7 )
        goto LABEL_5;
      v10 = 16 * (a2 - v7) / (v6 - v7);
      v11 = sub_9329C((float *)a1, v10, 1, v15);
      v13 = *(_DWORD *)(a1 + 380);
      v12 = (float)a2;
      v14 = *(float *)(a1 + 416);
    }
    v8 = v11 + (float)((float)((float)(v12 - (float)v13) - (float)((float)v10 * v14)) * v15[0]);
    return LODWORD(v8);
  }
LABEL_5:
  v8 = 1.0 - *(float *)(a1 + 304);
  return LODWORD(v8);
}
