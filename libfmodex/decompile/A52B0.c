/*
 * func-name: sub_A52B0
 * func-address: 0xa52b0
 * export-type: decompile
 * callers: 0x2e098, 0x38bf4, 0x47fd4, 0x49ba4, 0x4b400, 0x4b87c, 0x4c528, 0x4d430, 0x4d944, 0x4d984, 0x50024, 0x51738, 0x517dc, 0x57514, 0x5d888, 0x601d4, 0x61b4c, 0x61f78, 0x6ab14, 0x6ab84, 0x6c800, 0x6cb84, 0x6efa4, 0x704d8, 0x70960, 0x70b1c, 0x70f4c, 0x71840, 0x71efc, 0x73168, 0xa5774, 0xa57ac, 0xa57e4, 0xa581c, 0xa5854, 0xa588c, 0xa58c4, 0xa58fc, 0xa5934, 0xa596c
 * callees: 0x11c9c, 0x122fc, 0x12470, 0xa4af4, 0xa4fec, 0xade1c
 */

int __fastcall sub_A52B0(int a1, char *a2, unsigned int a3, int a4, int *a5)
{
  unsigned int v6; // r8
  int v7; // r3
  unsigned int v8; // r2
  unsigned int v9; // r3
  unsigned int v10; // r5
  unsigned int v11; // r7
  int v12; // r0
  unsigned int v13; // r6
  size_t v14; // r6
  size_t v15; // r2
  size_t v16; // r3
  unsigned int v17; // r6
  int v18; // r5
  int v19; // r0
  bool v20; // zf
  int v21; // r9
  int v22; // r3
  unsigned int v23; // r2
  void (__fastcall *v24)(_DWORD, char *, size_t, _DWORD, _DWORD); // r12
  int v25; // r3
  int v26; // r0
  unsigned __int8 *v27; // r2
  unsigned int v28; // r3
  int v29; // r1
  int v30; // r3
  char *v32; // r2
  int v33; // r9
  char v34; // r3
  int v35; // r1
  int v36; // r3
  char *v37; // r2
  int v38; // r3
  unsigned int *v39; // r1
  int v40; // r2
  int v42; // [sp+Ch] [bp-34h]
  int v44; // [sp+14h] [bp-2Ch]

  if ( !a2 )
    return 37;
  v6 = a3 * a4;
  if ( ((a3 * a4) & 0x80000000) != 0 )
    return 37;
  v7 = *(_DWORD *)(a1 + 20);
  *(_BYTE *)(a1 + 392) = 0;
  if ( v7 == -1 || (v8 = *(_DWORD *)(a1 + 360), v9 = v7 + *(_DWORD *)(a1 + 372), v6 + v8 <= v9) )
  {
    v44 = 0;
  }
  else
  {
    if ( v8 > v9 )
      return 19;
    v6 = v9 - v8;
    v44 = 1;
  }
  if ( !v6 )
  {
    v11 = 0;
    v10 = 0;
    goto LABEL_43;
  }
  v11 = 0;
  v42 = a1 + 404;
  while ( 1 )
  {
    v17 = *(_DWORD *)(a1 + 352);
    if ( v17 == *(_DWORD *)(a1 + 344) && v17 < v6 && !*(_DWORD *)(a1 + 340) && (*(_DWORD *)(a1 + 396) & 1) != 0 )
      break;
    v12 = sub_A4FEC((int *)a1);
    v10 = v12;
    if ( v12 == 22 )
    {
      v13 = *(_DWORD *)(a1 + 352);
      if ( v13 == *(_DWORD *)(a1 + 344) && *(_DWORD *)(a1 + 20) == -1 )
        goto LABEL_43;
    }
    else
    {
      if ( v12 )
        goto LABEL_43;
      v13 = *(_DWORD *)(a1 + 352);
    }
    v10 = *(_DWORD *)(a1 + 340);
    v14 = v13 - v10 % v13;
    if ( v14 >= v6 )
      v14 = v6;
    memcpy(&a2[v11], (const void *)(*(_DWORD *)(a1 + 440) + v10), v14);
    v15 = *(_DWORD *)(a1 + 344);
    v16 = v14 + *(_DWORD *)(a1 + 340);
    *(_DWORD *)(a1 + 340) = v16;
    if ( v16 < v15 )
      v10 = 0;
    else
      *(_DWORD *)(a1 + 340) = 0;
    if ( v16 >= v15 )
      v10 = 0;
LABEL_21:
    v6 -= v14;
    v11 += v14;
    *(_DWORD *)(a1 + 360) += v14;
    if ( !v6 )
      goto LABEL_43;
  }
  if ( v17 )
  {
    v18 = *(_DWORD *)(a1 + 364);
    if ( *(_DWORD *)(a1 + 360) != v18 )
    {
      v10 = sub_A4AF4((int *)a1);
      if ( v10 )
        return v10;
      v17 = *(_DWORD *)(a1 + 352);
      v18 = *(_DWORD *)(a1 + 364);
    }
    v19 = v17 * (v6 / v17);
  }
  else
  {
    v19 = v6;
    v18 = *(_DWORD *)(a1 + 364);
  }
  *(_DWORD *)(a1 + 412) = v19;
  *(_DWORD *)(a1 + 408) = v18;
  *(_DWORD *)(a1 + 404) = a1;
  *(_DWORD *)(a1 + 420) = &a2[v11];
  *(_DWORD *)(a1 + 424) = 0;
  *(_DWORD *)(a1 + 428) = 0;
  (*(void (__fastcall **)(int, int))(*(_DWORD *)a1 + 36))(a1, v42);
  v10 = *(_DWORD *)(a1 + 428);
  if ( v10 == 54 )
  {
    while ( !*(_BYTE *)(a1 + 392) )
    {
      sub_ADE1C(10);
      v10 = *(_DWORD *)(a1 + 428);
      if ( v10 != 54 )
        goto LABEL_32;
    }
    v21 = 1;
  }
  else
  {
LABEL_32:
    v20 = v10 == 0;
    if ( v10 )
      v20 = v10 == 22;
    v21 = !v20;
  }
  v22 = *(_DWORD *)(a1 + 400);
  v14 = *(_DWORD *)(a1 + 424);
  v23 = *(_DWORD *)(a1 + 396) & 0xFFFFFFEF;
  *(_DWORD *)(a1 + 424) = 0;
  *(_DWORD *)(a1 + 396) = v23;
  if ( v22 )
  {
    v24 = *(void (__fastcall **)(_DWORD, char *, size_t, _DWORD, _DWORD))(v22 + 22344);
    if ( v24 )
      v24(*(_DWORD *)(a1 + 36), &a2[v11], v14, 0, *(_DWORD *)(a1 + 32));
  }
  if ( v21 )
    return v10;
  v25 = *(_DWORD *)(a1 + 364);
  *(_DWORD *)(a1 + 364) = v25 + v14;
  *(_DWORD *)(a1 + 368) = v25;
  if ( v14 )
  {
    if ( v10 == 22 )
      goto LABEL_43;
    goto LABEL_21;
  }
  v10 = 22;
LABEL_43:
  if ( a3 == 2 )
  {
    if ( (*(_DWORD *)(a1 + 396) & 8) != 0 && v11 >> 1 )
    {
      v37 = a2;
      v38 = 0;
      do
      {
        ++v38;
        *(_WORD *)v37 = HIBYTE(*(_WORD *)v37) | (*(_WORD *)v37 << 8);
        v37 += 2;
      }
      while ( v38 != v11 >> 1 );
    }
  }
  else if ( a3 == 4 && (*(_DWORD *)(a1 + 396) & 8) != 0 && v11 >> 2 )
  {
    v39 = (unsigned int *)a2;
    v40 = 0;
    do
    {
      ++v40;
      *v39 = (*v39 << 24) | HIBYTE(*v39) | ((*v39 & 0xFF00) << 8) | ((*v39 & 0xFF0000) >> 8);
      ++v39;
    }
    while ( v40 != v11 >> 2 );
  }
  v26 = v11 / a3;
  if ( *(_DWORD *)(a1 + 332) )
  {
    if ( (*(_DWORD *)(a1 + 396) & 0x400) != 0 )
    {
      if ( v26 )
      {
        v27 = (unsigned __int8 *)a2;
        do
        {
          v28 = *v27 ^ *(unsigned __int8 *)(a1 + *(_DWORD *)(a1 + 336) + 300);
          *v27++ = (32 * (v28 & 2))
                 | (8 * (v28 & 4))
                 | (2 * (v28 & 8))
                 | ((unsigned __int8)(v28 & 0x10) >> 1)
                 | ((unsigned __int8)(v28 & 0x20) >> 3)
                 | ((unsigned __int8)(v28 & 0x40) >> 5)
                 | ((_BYTE)v28 << 7)
                 | (v28 >> 7);
          v29 = *(_DWORD *)(a1 + 332);
          v30 = *(_DWORD *)(a1 + 336) + 1;
          *(_DWORD *)(a1 + 336) = v30;
          if ( v30 >= v29 )
            *(_DWORD *)(a1 + 336) = 0;
        }
        while ( v27 != (unsigned __int8 *)&a2[v26] );
      }
    }
    else if ( v26 )
    {
      v32 = a2;
      v33 = *(_DWORD *)(a1 + 396) & 0x400;
      do
      {
        v34 = (32 * (*v32 & 2))
            | (8 * (*v32 & 4))
            | (2 * (*v32 & 8))
            | ((unsigned __int8)(*v32 & 0x10) >> 1)
            | ((unsigned __int8)(*v32 & 0x20) >> 3)
            | ((unsigned __int8)(*v32 & 0x40) >> 5)
            | (*v32 << 7)
            | ((unsigned __int8)*v32 >> 7);
        *v32++ = v34;
        *(v32 - 1) = v34 ^ *(_BYTE *)(a1 + *(_DWORD *)(a1 + 336) + 300);
        v35 = *(_DWORD *)(a1 + 332);
        v36 = *(_DWORD *)(a1 + 336) + 1;
        *(_DWORD *)(a1 + 336) = v36;
        if ( v36 >= v35 )
          *(_DWORD *)(a1 + 336) = v33;
      }
      while ( v32 != &a2[v26] );
    }
  }
  if ( a5 )
    *a5 = v26;
  if ( !v10 && v44 )
    return 22;
  return v10;
}
