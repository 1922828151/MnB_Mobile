/*
 * func-name: sub_4B400
 * func-address: 0x4b400
 * export-type: decompile
 * callers: 0x4b710
 * callees: 0xa52b0
 */

int __fastcall sub_4B400(int a1, _WORD *a2, unsigned int a3, unsigned int *a4)
{
  int result; // r0
  bool v8; // zf
  int v9; // r3
  unsigned int v10; // r7
  _WORD *v11; // r2
  unsigned int v12; // r8
  unsigned int v13; // r3
  _WORD *v14; // r3
  unsigned int v15; // r2
  unsigned int v16; // r5
  unsigned int v17; // r12
  unsigned int v18; // r1
  int i; // r3
  unsigned int *v20; // r1
  unsigned int v21; // r2
  unsigned int *v22; // r3
  unsigned int v23; // r0
  unsigned int v24; // r2
  unsigned int v25; // r1
  int k; // r2
  char *v27; // r3
  unsigned int v28; // r2
  unsigned int v29; // r2
  int v30; // r9
  char v31; // r5
  char v32; // r12
  char v33; // r0
  char v34; // r1
  char v35; // r8
  char v36; // r7
  char v37; // r6
  int j; // r2
  char v39; // r1
  unsigned int v40; // [sp+Ch] [bp-3Ch]
  unsigned int v41; // [sp+Ch] [bp-3Ch]
  unsigned int v42; // [sp+10h] [bp-38h]
  int v43; // [sp+14h] [bp-34h]

  if ( *(_DWORD *)(*(_DWORD *)(a1 + 32) + 256) == 3 && a3 > 2 )
    a3 = 3 * (a3 / 3);
  result = sub_A52B0(*(_DWORD *)(a1 + 272), a2, 1, a3, a4);
  v8 = result == 22;
  if ( result != 22 )
    v8 = result == 0;
  if ( v8 )
  {
    v9 = *(_DWORD *)(*(_DWORD *)(a1 + 32) + 256);
    if ( v9 == 2 )
    {
      if ( !*(_BYTE *)(a1 + 278) )
      {
        v10 = *a4;
        v11 = a2;
        v12 = *a4 >> 3;
        v13 = *a4 >> 1;
        if ( v12 )
        {
          v14 = a2;
          v15 = *a4 >> 3;
          do
          {
            --v15;
            v16 = (unsigned __int16)v14[1];
            v17 = (unsigned __int16)v14[2];
            v18 = (unsigned __int16)v14[3];
            *v14 = HIBYTE(*v14) | (*v14 << 8);
            v14[1] = (v16 >> 8) | ((_WORD)v16 << 8);
            v14[2] = (v17 >> 8) | ((_WORD)v17 << 8);
            v14[3] = (v18 >> 8) | ((_WORD)v18 << 8);
            v14 += 4;
          }
          while ( v15 );
          v11 = &a2[4 * v12];
          v13 = v10 >> 1;
        }
        for ( i = v13 & 3; i; ++v11 )
        {
          --i;
          *v11 = HIBYTE(*v11) | (*v11 << 8);
        }
      }
    }
    else if ( v9 == 3 )
    {
      v27 = (char *)a2;
      v28 = *a4 / 3;
      v41 = *a4 / 0xC;
      if ( v41 )
      {
        v29 = *a4 / 0xC;
        v30 = result;
        do
        {
          v31 = *v27;
          --v29;
          v32 = v27[3];
          v33 = v27[6];
          v34 = v27[9];
          v35 = v27[5];
          v36 = v27[8];
          v37 = v27[11];
          *v27 = v27[2];
          v27[3] = v35;
          v27[6] = v36;
          v27[9] = v37;
          v27[2] = v31;
          v27[5] = v32;
          v27[8] = v33;
          v27[11] = v34;
          v27 += 12;
        }
        while ( v29 );
        result = v30;
        v27 = (char *)&a2[6 * v41];
        v28 = *a4 / 3;
      }
      for ( j = v28 & 3; j; v27 += 3 )
      {
        --j;
        v39 = v27[2];
        v27[2] = *v27;
        *v27 = v39;
      }
    }
    else if ( v9 == 4 && !*(_BYTE *)(a1 + 278) )
    {
      v20 = (unsigned int *)a2;
      v21 = *a4 >> 2;
      v42 = *a4 >> 4;
      if ( v42 )
      {
        v22 = (unsigned int *)a2;
        v43 = result;
        v40 = *a4 >> 4;
        do
        {
          v23 = v22[1];
          v8 = v40 == 1;
          v24 = v22[3];
          --v40;
          v25 = v22[2];
          *v22 = (*v22 << 24) | HIBYTE(*v22) | ((*v22 & 0xFF00) << 8) | ((*v22 & 0xFF0000) >> 8);
          v22[1] = (v23 << 24) | HIBYTE(v23) | ((v23 & 0xFF00) << 8) | ((v23 & 0xFF0000) >> 8);
          v22[2] = (v25 << 24) | HIBYTE(v25) | ((v25 & 0xFF00) << 8) | ((v25 & 0xFF0000) >> 8);
          v22[3] = (v24 << 24) | HIBYTE(v24) | ((v24 & 0xFF00) << 8) | ((v24 & 0xFF0000) >> 8);
          v22 += 4;
        }
        while ( !v8 );
        result = v43;
        v20 = (unsigned int *)&a2[8 * v42];
        v21 = *a4 >> 2;
      }
      for ( k = v21 & 3; k; ++v20 )
      {
        --k;
        *v20 = (*v20 << 24) | HIBYTE(*v20) | ((*v20 & 0xFF00) << 8) | ((*v20 & 0xFF0000) >> 8);
      }
    }
  }
  return result;
}
