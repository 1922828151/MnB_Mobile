/*
 * func-name: sub_25050
 * func-address: 0x25050
 * export-type: decompile
 * callers: 0x252f0, 0x253c8, 0x25a00, 0x25bac, 0x25bc4, 0x266b0, 0x3cbf4, 0x3fa20
 * callees: 0x229c8, 0x24eb4
 */

int __fastcall sub_25050(int a1)
{
  int v2; // r6
  int v3; // r3
  int v4; // r7
  _DWORD *v5; // r5
  int v6; // r3
  int v7; // r2
  float v8; // s16
  int v9; // r3
  int v10; // r7
  int v11; // r0
  int v12; // s15
  unsigned int v13; // r1
  unsigned int v14; // r0
  _DWORD *v15; // r2
  int v16; // r12
  int v17; // r3
  int v18; // r12
  int v19; // r6
  int v20; // r8
  _DWORD *v21; // r3
  int v22; // r3
  _DWORD *v23; // r2
  int v24; // r5
  int v25; // r1
  int v26; // r5
  int v27; // r12
  _DWORD *v28; // r3
  int v30; // r2
  int v31; // r2
  float v32; // [sp+4h] [bp-2Ch] BYREF

  v2 = *(_DWORD *)(a1 + 140) & 0x100;
  if ( v2 )
    return 0;
  if ( !*(_DWORD *)(a1 + 64) )
    return 36;
  v3 = *(_DWORD *)(a1 + 72);
  if ( !v3 )
    return 36;
  v4 = *(_DWORD *)(v3 + 32);
  v5 = *(_DWORD **)(v3 + 28);
  sub_229C8(a1, &v32, *(_DWORD *)(a1 + 140) & 0x100);
  v6 = *(_DWORD *)(a1 + 168);
  v7 = *(_DWORD *)(a1 + 64);
  v8 = v32 * *(float *)(a1 + 184);
  if ( v8 <= *(float *)(v7 + 22024) )
    v2 = (*(_DWORD *)(v7 + 24) >> 7) & 1;
  if ( (float)((float)((float)(1.0 - *(float *)(a1 + 424)) * (float)(1.0 - *(float *)(a1 + 440))) * *(float *)(v6 + 80)) == 0.0
    && (float)((float)((float)(1.0 - *(float *)(a1 + 428)) * (float)(1.0 - *(float *)(a1 + 444))) * *(float *)(v6 + 84)) > 0.0 )
  {
    v2 = 0;
  }
  if ( !*(_DWORD *)(a1 + 148) )
  {
    if ( v5 && (*(int (__fastcall **)(_DWORD *))(*v5 + 8))(v5) )
    {
      v2 = 0;
    }
    else if ( v4 )
    {
      v2 = 0;
    }
  }
  sub_24EB4((_DWORD *)a1, v2);
  v9 = *(_DWORD *)(a1 + 152);
  v10 = *(_DWORD *)(a1 + 156);
  v11 = 1001 * *(_DWORD *)(a1 + 148) + 1000;
  v12 = (int)(float)(v32 * 1000.0);
  v13 = v11 - (int)(float)(v8 * 1000.0);
  *(_DWORD *)(a1 + 152) = v13;
  v14 = v11 - v12;
  *(_DWORD *)(a1 + 156) = v14;
  if ( v9 != v13 )
  {
    v15 = *(_DWORD **)(a1 + 24);
    v16 = *(_DWORD *)(a1 + 20);
    v17 = *(_DWORD *)(a1 + 64);
    *(_DWORD *)(a1 + 32) = -1;
    *v15 = v16;
    v18 = v17 + 1344;
    v19 = a1 + 20;
    v20 = *(_DWORD *)(a1 + 20);
    *(_DWORD *)(a1 + 28) = 0;
    *(_DWORD *)(a1 + 20) = a1 + 20;
    v21 = *(_DWORD **)(v17 + 1344);
    *(_DWORD *)(v20 + 4) = v15;
    *(_DWORD *)(a1 + 24) = a1 + 20;
    while ( v13 >= v21[3] )
    {
      v21 = (_DWORD *)*v21;
      if ( v21[1] == v18 )
        goto LABEL_17;
    }
    v30 = v21[1];
    *(_DWORD *)(a1 + 20) = v21;
    *(_DWORD *)(a1 + 32) = v13;
    *(_DWORD *)(a1 + 24) = v30;
    v21[1] = v19;
    **(_DWORD **)(a1 + 24) = v19;
LABEL_17:
    *(_DWORD *)(a1 + 28) = a1;
  }
  if ( !v5 )
    return 0;
  v22 = v5[70];
  if ( !v22 || v14 == v10 )
    return 0;
  v23 = *(_DWORD **)(a1 + 40);
  v24 = *(_DWORD *)(a1 + 36);
  v25 = v22 + 36;
  *(_DWORD *)(a1 + 48) = -1;
  *(_DWORD *)(a1 + 44) = 0;
  *v23 = v24;
  v27 = a1 + 36;
  v26 = *(_DWORD *)(a1 + 36);
  *(_DWORD *)(a1 + 36) = a1 + 36;
  v28 = *(_DWORD **)(v22 + 36);
  *(_DWORD *)(v26 + 4) = v23;
  *(_DWORD *)(a1 + 40) = a1 + 36;
  while ( v14 >= v28[3] )
  {
    v28 = (_DWORD *)*v28;
    if ( v28[1] == v25 )
      goto LABEL_24;
  }
  v31 = v28[1];
  *(_DWORD *)(a1 + 36) = v28;
  *(_DWORD *)(a1 + 48) = v14;
  *(_DWORD *)(a1 + 40) = v31;
  v28[1] = v27;
  **(_DWORD **)(a1 + 40) = v27;
LABEL_24:
  *(_DWORD *)(a1 + 44) = a1;
  return 0;
}
