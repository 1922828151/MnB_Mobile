/*
 * func-name: sub_1BDAC
 * func-address: 0x1bdac
 * export-type: decompile
 * callers: 0x1c3ac, 0x1c490, 0x1c538
 * callees: 0x12da0, 0x30968, 0x31964, 0x3b188, 0x7aefc
 */

int __fastcall sub_1BDAC(_DWORD *a1, int a2, float a3)
{
  int result; // r0
  int v7; // r4
  int v8; // r6
  int v9; // r2
  int v10; // r7
  int v11; // r2
  int v12; // r10
  float v13; // s16
  float v14; // s15
  float v15; // s20
  float v16; // s15
  int v17; // r2
  float v18; // s15
  int v19; // r3
  int v20; // r3
  _BYTE v21[4]; // [sp+1Ch] [bp-5Ch] BYREF
  int v22; // [sp+20h] [bp-58h]
  int v23; // [sp+28h] [bp-50h]
  float v24; // [sp+2Ch] [bp-4Ch] BYREF
  int v25; // [sp+30h] [bp-48h] BYREF
  char v26; // [sp+37h] [bp-41h] BYREF

  if ( !a2 )
    return 37;
  v7 = 0;
  v8 = a2;
  if ( (*(_DWORD *)(a1[5] + 140) & 8) != 0 )
    a3 = 0.0;
  do
  {
    if ( !*(_DWORD *)(v8 + 20) )
      goto LABEL_14;
    v9 = a1[5];
    v26 = 0;
    result = sub_31964(a2, v7, *(_DWORD *)(v9 + 52), v21, &v25);
    if ( result )
      return result;
    if ( !v25 )
      return result;
    result = sub_3B188(a1[2], &v26);
    if ( result )
      return result;
    v10 = a1[5];
    v11 = a1[2];
    v12 = *(_DWORD *)(v10 + 168);
    v13 = (float)((float)(1.0 - *(float *)(v10 + 428)) * (float)(1.0 - *(float *)(v10 + 444))) * *(float *)(v12 + 84);
    if ( a2 == v11 + 22796 )
    {
      if ( (a1[9] & 0x10) == 0 )
      {
        v14 = pow(10.0, (float)((float)v22 * 0.0005));
        if ( !v23 )
          v14 = v14 * (float)(a3 * *(float *)(v12 + 68));
        goto LABEL_13;
      }
      if ( v26 )
        goto LABEL_12;
    }
    else
    {
      if ( a2 != v11 + 24864 )
      {
        if ( (a1[9] & 8) != 0 )
          goto LABEL_12;
        sub_30968(a2, 0, *(_DWORD *)(v10 + 52), &v24);
        v15 = *(float *)(a2 + 380);
        if ( v15 < v24 )
          v15 = v24;
        v16 = pow(10.0, (float)((float)v22 * 0.0005));
        v14 = v16 * v15;
        if ( !v23 )
        {
          v17 = a1[7];
          v18 = (float)((float)((float)(*(float *)(a1[5] + 352) * *(float *)(a1[5] + 184))
                              * *(float *)(*(_DWORD *)(a1[5] + 168) + 68))
                      * v13)
              * v14;
          if ( v17 )
          {
            v19 = *(_DWORD *)(v17 + 280);
            if ( v19 )
              goto LABEL_22;
          }
          goto LABEL_23;
        }
        goto LABEL_13;
      }
      if ( (a1[9] & 0x10) == 0 )
      {
LABEL_12:
        v14 = 0.0;
        goto LABEL_13;
      }
    }
    v14 = pow(10.0, (float)((float)v22 * 0.0005));
    if ( !v23 )
    {
      v20 = a1[7];
      v18 = (float)((float)((float)(*(float *)(v10 + 352) * *(float *)(v10 + 184)) * *(float *)(v12 + 68)) * v13) * v14;
      if ( v20 )
      {
        v19 = *(_DWORD *)(v20 + 280);
        if ( v19 )
LABEL_22:
          v18 = v18 * *(float *)(v19 + 72);
      }
LABEL_23:
      v14 = v18 * a3;
    }
LABEL_13:
    result = sub_7AEFC(v25, LODWORD(v14));
    if ( result )
      return result;
LABEL_14:
    ++v7;
    v8 += 88;
  }
  while ( v7 != 4 );
  return 0;
}
