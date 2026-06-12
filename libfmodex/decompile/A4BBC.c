/*
 * func-name: sub_A4BBC
 * func-address: 0xa4bbc
 * export-type: decompile
 * callers: 0xa4f50, 0xa4fec
 * callees: 0xade1c
 */

int __fastcall sub_A4BBC(int a1, int a2)
{
  int v2; // r3
  int v5; // r12
  int v6; // r0
  int v7; // r2
  unsigned int v8; // r8
  int v9; // r5
  int v10; // r1
  int v11; // r9
  int v12; // r10
  bool v13; // zf
  int v14; // r1
  int v15; // r6
  unsigned int v16; // r5
  int v17; // r2
  int v18; // r0
  _BOOL4 v19; // r7
  int v20; // r3
  void (__fastcall *v21)(_DWORD, int, unsigned int, _DWORD, _DWORD); // r12
  float v22; // s14
  unsigned int v23; // r2
  unsigned int v24; // s13
  int v25; // r1
  int v26; // r3
  bool v27; // zf
  bool v28; // zf
  int v29; // r3
  unsigned int v30; // r3
  unsigned int v31; // r0
  unsigned int v32; // r1
  int v33; // r3
  int v35; // r3
  unsigned int v36; // r1
  int v37; // r3
  bool v38; // cf
  int v39; // r2

  v2 = *(_DWORD *)(a1 + 428);
  if ( v2 == 54 || !a2 && !*(_DWORD *)(a1 + 388) )
    return 54;
  v5 = *(_DWORD *)(a1 + 348);
  v6 = *(_DWORD *)(a1 + 352);
  v7 = *(_DWORD *)(a1 + 436);
  v8 = v6 - v5 - v7;
  v9 = *(_DWORD *)(a1 + 440);
  *(_DWORD *)(a1 + 396) |= 0x10u;
  v10 = *(_DWORD *)(a1 + 356);
  if ( v6 - v5 == v7 )
  {
    v15 = v6 - v5 - v7;
    v23 = *(_DWORD *)(a1 + 344);
  }
  else
  {
    v11 = 0;
    v12 = v9 + v7 + v5 + v10;
    v13 = v2 == 22;
    if ( v2 != 22 )
      v13 = v2 == 0;
    if ( !v13 )
    {
      v15 = v2;
      v16 = 0;
      goto LABEL_30;
    }
    v14 = 0;
LABEL_9:
    v17 = *(_DWORD *)(a1 + 424);
    if ( v17 )
    {
      v18 = *(_DWORD *)(a1 + 436);
      v15 = v2;
      v16 = *(_DWORD *)(a1 + 424);
      *(_DWORD *)(a1 + 428) = v14;
      *(_DWORD *)(a1 + 424) = v14;
      *(_DWORD *)(a1 + 436) = v18 + v17;
    }
    else
    {
      v30 = *(_DWORD *)(a1 + 20);
      if ( v30 != -1 )
      {
        v31 = *(_DWORD *)(a1 + 364);
        v32 = *(_DWORD *)(a1 + 372);
        if ( v31 > v32 && v30 <= v31 - v32 && v30 <= *(_DWORD *)(a1 + 368) - v32 )
        {
          v16 = *(_DWORD *)(a1 + 424);
          v19 = 1;
          v15 = 22;
          v8 = v16;
          goto LABEL_14;
        }
      }
      *(_DWORD *)(a1 + 404) = a1;
      if ( a2 )
        v33 = *(_DWORD *)(a1 + 364);
      else
        v33 = *(_DWORD *)(a1 + 368);
      if ( a2 )
        v33 += v11;
      *(_DWORD *)(a1 + 420) = v12;
      *(_DWORD *)(a1 + 412) = v8;
      *(_DWORD *)(a1 + 408) = v33;
      *(_DWORD *)(a1 + 424) = 0;
      *(_DWORD *)(a1 + 428) = 0;
      (*(void (__fastcall **)(int, int))(*(_DWORD *)a1 + 36))(a1, a1 + 404);
      v15 = *(_DWORD *)(a1 + 428);
      if ( v15 == 54 )
      {
        if ( !a2 )
          return v15;
        do
        {
          if ( *(_BYTE *)(a1 + 392) )
            break;
          sub_ADE1C(10);
          v15 = *(_DWORD *)(a1 + 428);
        }
        while ( v15 == 54 );
      }
      v16 = *(_DWORD *)(a1 + 424);
      *(_DWORD *)(a1 + 424) = 0;
    }
LABEL_11:
    if ( !v15 )
    {
      v19 = v16 > v8;
      if ( !v16 )
        v19 = 1;
      goto LABEL_14;
    }
    while ( 1 )
    {
LABEL_30:
      v28 = v15 == 22;
      if ( v15 == 22 )
        v28 = *(_DWORD *)(a1 + 20) == -1;
      if ( v28 )
      {
        v29 = *(_DWORD *)(a1 + 368);
        v19 = v16 == 0;
        v8 = v16;
        v15 = 22;
        if ( v29 )
        {
          *(_DWORD *)(a1 + 20) = v29;
          *(_DWORD *)(a1 + 24) = v29;
          *(_DWORD *)(a1 + 28) = v29;
        }
      }
      else
      {
        v19 = v16 == 0;
        v8 = v16;
      }
LABEL_14:
      v20 = *(_DWORD *)(a1 + 400);
      if ( v20 )
      {
        v21 = *(void (__fastcall **)(_DWORD, int, unsigned int, _DWORD, _DWORD))(v20 + 22344);
        if ( v21 )
          v21(*(_DWORD *)(a1 + 36), v12, v16, 0, *(_DWORD *)(a1 + 32));
      }
      if ( v19 )
      {
        v23 = *(_DWORD *)(a1 + 344);
        v10 = *(_DWORD *)(a1 + 356);
        v6 = *(_DWORD *)(a1 + 352);
        goto LABEL_52;
      }
      v22 = (float)*(unsigned int *)(a1 + 360);
      v23 = *(_DWORD *)(a1 + 344);
      v24 = v16 + *(_DWORD *)(a1 + 368);
      v25 = *(unsigned __int8 *)(a1 + 392);
      *(_DWORD *)(a1 + 368) = v24;
      v26 = (int)(float)((float)((float)((float)v24 - v22) / (float)v23) * 100.0);
      if ( v26 < 0 )
        v26 = 0;
      *(_DWORD *)(a1 + 376) = v26;
      if ( v25 )
      {
        v10 = *(_DWORD *)(a1 + 356);
        v6 = *(_DWORD *)(a1 + 352);
        *(_BYTE *)(a1 + 392) = 0;
        goto LABEL_52;
      }
      v8 -= v16;
      if ( !v8 )
        break;
      v2 = *(_DWORD *)(a1 + 428);
      v11 += v16;
      v12 += v16;
      if ( v2 == 54 )
      {
        v16 = 0;
        goto LABEL_11;
      }
      v27 = v2 == 22;
      if ( v2 != 22 )
        v27 = v2 == 0;
      if ( v27 )
      {
        v14 = 0;
      }
      else
      {
        v14 = 1;
        v15 = *(_DWORD *)(a1 + 428);
        v16 = 0;
      }
      if ( v27 )
        goto LABEL_9;
    }
    v10 = *(_DWORD *)(a1 + 356);
    v6 = *(_DWORD *)(a1 + 352);
  }
LABEL_52:
  v35 = *(_DWORD *)(a1 + 396);
  v13 = v10 == 0;
  v36 = v6 + v10;
  *(_DWORD *)(a1 + 356) = v36;
  if ( v13 )
    v37 = v35 | 0x100;
  else
    v37 = v35 | 0x200;
  v38 = v36 >= v23;
  *(_DWORD *)(a1 + 396) = v37;
  if ( v36 >= v23 )
    v37 = 0;
  v39 = *(_DWORD *)(a1 + 396);
  if ( v38 )
    *(_DWORD *)(a1 + 356) = v37;
  *(_DWORD *)(a1 + 380) = v15;
  *(_DWORD *)(a1 + 436) = 0;
  *(_DWORD *)(a1 + 396) = v39 & 0xFFFFFF6F;
  *(_DWORD *)(a1 + 348) = 0;
  if ( !a2 )
    --*(_DWORD *)(a1 + 388);
  return v15;
}
