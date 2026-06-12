/*
 * func-name: sub_37644
 * func-address: 0x37644
 * export-type: decompile
 * callers: 0x37bf0, 0x37bf8
 * callees: 0x22b80, 0x22d10, 0x23140, 0x236a0, 0xadb74, 0xadb98
 */

int __fastcall sub_37644(int *a1, int a2, int *a3, int a4)
{
  int v8; // r7
  int v9; // r0
  int v10; // r2
  int v11; // r0
  int v12; // r3
  int *v13; // r2
  int v14; // r9
  _DWORD *v15; // r7
  int v16; // r10
  int v17; // r3
  int v18; // r12
  int *v19; // r2
  int v20; // t1
  int v21; // r3
  int v22; // r2
  int v23; // r0
  int v24; // r3
  int v25; // r0
  int v26; // r3
  int v27; // r3
  int v28; // r12
  int v29; // r2
  int v30; // r1
  bool v31; // zf
  int v32; // r2
  int v33; // r3
  int v34; // r3
  _BOOL4 v35; // r2
  int v36; // r3
  int v37; // r7
  int v38; // r8
  int v39; // r0
  int v40; // r0
  int v41; // r2
  int v42; // r0
  int v43; // [sp+Ch] [bp-174h]
  int v44; // [sp+Ch] [bp-174h]
  int v45; // [sp+10h] [bp-170h]
  int v46; // [sp+14h] [bp-16Ch]
  _BYTE v47[272]; // [sp+24h] [bp-15Ch] BYREF
  int v48; // [sp+134h] [bp-4Ch]
  unsigned int v49; // [sp+14Ch] [bp-34h] BYREF
  unsigned int v50; // [sp+150h] [bp-30h] BYREF
  int *v51; // [sp+154h] [bp-2Ch] BYREF

  if ( a2 < 0 || a2 >= a1[35] )
    return 37;
  if ( a3 && a3[37] )
    return 72;
  if ( a1[34] )
    return 73;
  if ( !a3 || !a1[39] )
    goto LABEL_19;
  v43 = a4;
  v8 = (*(int (__fastcall **)(int *))(*a3 + 8))(a3);
  v9 = (*(int (__fastcall **)(int *))(*a1 + 8))(a1);
  a4 = v43;
  if ( v8 != v9 )
    return 74;
  v10 = a3[7];
  if ( ((v10 ^ a1[7]) & 0x200) != 0 )
    return 74;
  if ( a3[6] != a1[6] || a3[17] != a1[17] )
    return 25;
  if ( (v10 & 0x40) == 0 )
  {
    v42 = (*(int (__fastcall **)(int *))(*a3 + 8))(a3);
    a4 = v43;
    if ( !v42 )
      return 49;
  }
LABEL_19:
  v44 = a4;
  v11 = (*(int (__fastcall **)(int *))(*a1 + 8))(a1);
  v12 = v44;
  if ( v11
    && ((v13 = (int *)a1[34]) != 0 || ((v41 = a1[33]) != 0 ? (v13 = *(int **)(v41 + 4 * a1[38])) : (v13 = a1), v13))
    && (v13[15] & 0xC) == 4 )
  {
    v45 = 1;
    sub_ADB98(*(_DWORD *)(a1[62] + 23552));
    v12 = v44;
  }
  else
  {
    v45 = 0;
  }
  if ( (a1[7] & 0x40) != 0 && !v12 && ((unsigned int)(a1[6] - 1) <= 4 || a1[40]) )
  {
    v14 = 1;
    sub_ADB98(*(_DWORD *)(a1[62] + 1932));
  }
  else
  {
    v14 = 0;
  }
  v15 = *(_DWORD **)(a1[33] + 4 * a2);
  if ( v15 )
  {
    if ( v15[34] )
    {
      (*(void (__fastcall **)(int, int, _BYTE *))(a1[16] + 116))(a1[16] + 28, a2, v47);
      v46 = v48;
    }
    else
    {
      v46 = v15[10];
    }
  }
  else
  {
    v46 = 0;
  }
  if ( a3 )
  {
    v17 = (*(int (__fastcall **)(int *))(*a3 + 8))(a3);
    if ( !v17 )
    {
      v18 = a3[42];
      if ( v18 > 0 )
      {
        v19 = a3 + 43;
        do
        {
          v20 = *v19++;
          ++v17;
          *(_DWORD *)(v20 + 64) = a1[16];
          if ( v15 )
            *(_DWORD *)(*(v19 - 1) + 164) = v15[41];
        }
        while ( v17 < v18 );
      }
    }
    v21 = a3[34];
    a3[38] = a2;
    a3[37] = (int)a1;
    if ( v21 )
    {
      v22 = a1[16];
      if ( v22 )
        v23 = v22 + 28;
      else
        v23 = 0;
      (*(void (__fastcall **)(int, int, _BYTE *))(a3[16] + 116))(v23, a2, v47);
      v16 = v48;
    }
    else
    {
      v16 = a3[10];
    }
  }
  else
  {
    v16 = 0;
  }
  if ( v15 )
  {
    if ( (*(int (__fastcall **)(int *))(*a1 + 8))(a1) )
    {
      v24 = a1[86];
      if ( v24 && v24 == v15[86] )
        *(_DWORD *)(v24 + 148) = 0;
    }
    else if ( *(_DWORD *)(v15[37] + 64) == v15[16] )
    {
      v15[16] = 0;
    }
    v15[37] = 0;
    if ( !a3 )
      --a1[36];
  }
  else if ( a3 )
  {
    ++a1[36];
  }
  v25 = a1[40];
  *(_DWORD *)(a1[33] + 4 * a2) = a3;
  if ( v25 )
  {
    v26 = a1[16];
    if ( !v26 || (*(_DWORD *)(v26 + 220) & 0x10) == 0 )
      a1[10] = a1[10] - v46 + v16;
    if ( v25 > 0 )
    {
      v27 = 0;
      v28 = a1[39];
      v29 = 0;
      do
      {
        v30 = *(_DWORD *)(v28 + v27);
        ++v29;
        v31 = v30 == a2;
        if ( v30 == a2 )
          v30 = v28 + v27;
        v27 += 8;
        if ( v31 )
        {
          *(_DWORD *)(v30 + 4) = v16;
          v25 = a1[40];
        }
      }
      while ( v25 > v29 );
    }
  }
  v32 = a1[10];
  a1[12] = 0;
  v33 = *a1;
  a1[13] = v32;
  if ( (*(int (__fastcall **)(int *))(v33 + 8))(a1) )
  {
    (*(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)a1[85] + 108))(a1[85], 0, a1[10] - 1);
  }
  else if ( (a1[7] & 0x40) != 0 )
  {
    v34 = a1[6];
    if ( v34 > 0 )
    {
      v35 = v46 != v16;
      if ( v34 > 5 )
        v35 = 0;
      if ( v35 )
      {
        v36 = a1[62];
        if ( *(int *)(v36 + 360) > 0 )
        {
          v37 = 0;
          v38 = 0;
          do
          {
            v39 = *(_DWORD *)(v36 + 364);
            v51 = 0;
            ++v38;
            sub_22B80(v39 + v37, &v51);
            if ( v51 == a1 )
            {
              sub_236A0(*(_DWORD *)(a1[62] + 364) + v37, a1[12], 2u, a1[13] - 1, 2u);
              sub_22D10(*(_DWORD *)(a1[62] + 364) + v37, (int)&v50);
              sub_22D10(*(_DWORD *)(a1[62] + 364) + v37, (int)&v49);
              if ( a2 < v49 )
              {
                v40 = *(_DWORD *)(a1[62] + 364) + v37;
                v50 = v50 - v46 + v16;
                sub_23140(v40, v50, 2);
              }
            }
            v36 = a1[62];
            v37 += 488;
          }
          while ( *(_DWORD *)(v36 + 360) > v38 );
        }
      }
    }
  }
  if ( v14 )
    sub_ADB74(*(_DWORD *)(a1[62] + 1932));
  if ( !(*(int (__fastcall **)(int *))(*a1 + 8))(a1) )
    return 0;
  if ( a3 )
    a1[15] |= 0x10u;
  if ( !v45 )
    return 0;
  sub_ADB74(*(_DWORD *)(a1[62] + 23552));
  return 0;
}
