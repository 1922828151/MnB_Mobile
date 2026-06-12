/*
 * func-name: sub_C6D58
 * func-address: 0xc6d58
 * export-type: decompile
 * callers: 0xc7e98
 * callees: 0x13010, 0xc4a28, 0xc5084
 */

int *__fastcall sub_C6D58(int a1, int *a2, _DWORD *a3, int a4)
{
  int v5; // r2
  int v6; // r3
  unsigned int v8; // r5
  unsigned int v9; // r6
  int v10; // r1
  int v11; // r0
  int v12; // r2
  int v13; // r3
  int v14; // r1
  int *v15; // r7
  int v16; // r3
  int v17; // r10
  int v18; // r9
  char v19; // r8
  int v20; // r5
  int v21; // r6
  int *v22; // r7
  int v23; // r2
  int v24; // r2
  int v25; // r0
  int v26; // r0
  int v27; // r5
  int v28; // r10
  int *v29; // r7
  int v30; // r9
  int v31; // r3
  int v32; // r3
  int v33; // r3
  int v34; // r2
  int v35; // t1
  int v36; // r6
  int v37; // r11
  int v38; // r0
  int v39; // r3
  int v40; // r6
  int v41; // r2
  int v42; // r1
  int v43; // r0
  int v44; // [sp+4h] [bp-44h]
  int v45; // [sp+4h] [bp-44h]
  int v46; // [sp+8h] [bp-40h]
  int v47; // [sp+8h] [bp-40h]
  int v49; // [sp+Ch] [bp-3Ch]
  int i; // [sp+10h] [bp-38h]
  int v51; // [sp+14h] [bp-34h]
  int *v52; // [sp+18h] [bp-30h]
  int v53; // [sp+1Ch] [bp-2Ch]

  v52 = (int *)a4;
  v53 = dword_F0828[a3[8] - 1];
  v51 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)a1 + 28) + 48);
  if ( sub_C4A28(a2, 1, (int)dword_F0828, a4) != 1 )
    return 0;
  v8 = v53 - 1;
  if ( v53 == 1 )
  {
    v43 = sub_C4A28(a2, v8, v5, v6);
    v14 = 0;
    *v52 = v43;
    v15 = v52 + 1;
  }
  else
  {
    v9 = v53 - 1;
    v10 = 0;
    do
    {
      v9 >>= 1;
      ++v10;
    }
    while ( v9 );
    v11 = sub_C4A28(a2, v10, v5, v6);
    v14 = 0;
    *v52 = v11;
    v15 = v52 + 1;
    do
    {
      v8 >>= 1;
      ++v14;
    }
    while ( v8 );
  }
  *v15 = sub_C4A28(a2, v14, v12, v13);
  if ( (int)a3[6] > 0 )
  {
    v16 = 0;
    v46 = 0;
    for ( i = 2; ; i += v18 )
    {
      v17 = 11 * *(unsigned __int8 *)(a3[1] + v46);
      v18 = *(unsigned __int8 *)(*a3 + v17);
      v19 = *(_BYTE *)(*a3 + v17 + 1);
      if ( v19 )
      {
        v45 = v16;
        v26 = sub_C5084(v51 + 40 * *(unsigned __int8 *)(*a3 + v17 + 2), a2, 5 * *(unsigned __int8 *)(*a3 + v17 + 2));
        v16 = v45;
        v20 = v26;
        if ( v26 == -1 )
          return 0;
      }
      else
      {
        v20 = *(unsigned __int8 *)(*a3 + v17 + 1);
      }
      if ( v18 )
      {
        v21 = 0;
        v22 = &v52[i];
        do
        {
          while ( 1 )
          {
            v23 = v20 & ((1 << v19) - 1);
            ++v21;
            v20 >>= v19;
            v24 = *(unsigned __int8 *)(*a3 + v17 + 3 + v23);
            if ( v24 != 255 )
              break;
            *v22++ = v16;
            if ( v18 <= v21 )
              goto LABEL_20;
          }
          v44 = v16;
          v25 = sub_C5084(v51 + 40 * v24, a2, 5 * v24);
          v16 = v44;
          *v22 = v25;
          if ( v25 == -1 )
            return 0;
          ++v22;
        }
        while ( v18 > v21 );
      }
LABEL_20:
      if ( a3[6] <= ++v46 )
        break;
    }
  }
  if ( (int)a3[7] > 2 )
  {
    v27 = 0;
    v28 = a3[2];
    v29 = v52;
    v47 = a3[4];
    v30 = v28 + 2;
    v49 = a3[5];
    do
    {
      v33 = *(unsigned __int8 *)(v49 + v27);
      v34 = *(unsigned __int8 *)(v47 + v27);
      v35 = *(unsigned __int16 *)(v30 + 2);
      v30 += 2;
      v36 = v52[v33] & 0x7FFF;
      v37 = (v52[v34] & 0x7FFF) - v36;
      v38 = (int)((v35 - *(unsigned __int16 *)(v28 + 2 * v33)) * abs32(v37))
          / (*(unsigned __int16 *)(v28 + 2 * v34) - *(unsigned __int16 *)(v28 + 2 * v33));
      v39 = v29[2];
      if ( v37 >= 0 )
        v40 = v38 + v36;
      else
        v40 = v36 - v38;
      if ( v39 )
      {
        v41 = v53 - v40;
        if ( v53 - v40 >= v40 )
          v42 = v40;
        else
          v42 = v53 - v40;
        if ( v39 >= 2 * v42 )
        {
          if ( v41 > v40 )
            v31 = v39 - v40;
          else
            v31 = v39 - v41;
          if ( v41 <= v40 )
            v31 = ~v31;
        }
        else
        {
          if ( (v39 & 1) != 0 )
            v31 = v39 + 1;
          else
            v31 = v39 >> 1;
          if ( (v29[2] & 1) != 0 )
            v31 = -(v31 >> 1);
        }
        v29[2] = v31 + v40;
        v52[*(unsigned __int8 *)(v49 + v27)] &= 0x7FFFu;
        v52[*(unsigned __int8 *)(v47 + v27)] &= 0x7FFFu;
      }
      else
      {
        v29[2] = v40 | 0x8000;
      }
      v32 = v27 + 3;
      ++v29;
      ++v27;
    }
    while ( a3[7] > v32 );
  }
  return v52;
}
