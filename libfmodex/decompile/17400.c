/*
 * func-name: sub_17400
 * func-address: 0x17400
 * export-type: decompile
 * callers: 0x177e8
 * callees: 0x11d38, 0x34880, 0x3534c, 0x369cc, 0xadb74, 0xadb98, 0xade1c
 */

int __fastcall sub_17400(int a1)
{
  int v2; // r6
  int *v4; // r3
  int v5; // r1
  _DWORD *v6; // r2
  int v7; // r0
  int v8; // r1
  _DWORD *v9; // r6
  int v10; // r3
  int v11; // r3
  int v12; // r2
  int v13; // r0
  int v14; // r2
  int v15; // r3
  int v16; // r3
  int v17; // r3
  void (__fastcall *v18)(_DWORD *); // r3
  int *v19; // r5
  int v20; // r3
  int v21; // r0
  int SoundInternal; // r1
  int v23; // r2
  int v24; // r0
  _DWORD *v25; // r3
  int v26; // r0
  int v27; // [sp+24h] [bp-1Ch]

  if ( !*(_BYTE *)(a1 + 308) )
    return 0;
  v27 = 0;
  sub_ADB98(*(_DWORD *)(a1 + 324));
  v4 = *(int **)(a1 + 312);
  if ( v4 != (int *)(a1 + 312) )
  {
    v5 = *v4;
    v6 = (_DWORD *)v4[1];
    v7 = v4[2];
    v4[2] = 0;
    *v6 = v5;
    v8 = *v4;
    v27 = v7;
    *v4 = (int)v4;
    *(_DWORD *)(v8 + 4) = v6;
    *(_BYTE *)(a1 + 328) = 1;
    v4[1] = (int)v4;
  }
  sub_ADB74(*(_DWORD *)(a1 + 324));
  v9 = (_DWORD *)v27;
  if ( !v27 )
    goto LABEL_23;
  v10 = *(_DWORD *)(v27 + 276);
  if ( v10 == 1 )
  {
    SoundInternal = FMOD::SystemI::createSoundInternal();
    if ( !SoundInternal )
    {
      v9 = (_DWORD *)v27;
      v11 = *(_DWORD *)(v27 + 272);
      if ( *(_BYTE *)(v11 + 2212) )
        *(_DWORD *)(v27 + 240) = *(_DWORD *)(v11 + 2144);
      goto LABEL_11;
    }
    goto LABEL_42;
  }
  if ( v10 == 7 )
  {
    v20 = *(_DWORD *)(v27 + 60);
    if ( (v20 & 0x440) == 0 )
    {
      do
      {
        sub_ADE1C(10);
        v20 = *(_DWORD *)(v27 + 60);
      }
      while ( (v20 & 0x440) == 0 );
      v9 = (_DWORD *)v27;
    }
    if ( (v20 & 0x40) != 0 )
      goto LABEL_10;
    v21 = (*(int (__fastcall **)(_DWORD, _DWORD, _DWORD, int))(**(_DWORD **)(v27 + 340) + 100))(
            *(_DWORD *)(v27 + 340),
            *(_DWORD *)(v9[68] + 2216),
            *(_DWORD *)(v9[68] + 2220),
            1);
    SoundInternal = v21;
    if ( !v21 )
    {
      v24 = *(_DWORD *)(*(_DWORD *)(v27 + 248) + 23548);
      *(_DWORD *)(*(_DWORD *)(v27 + 340) + 40) &= ~0x4000u;
      sub_ADB98(v24);
      v25 = *(_DWORD **)(v27 + 340);
      if ( v25[33] )
        (*(void (__fastcall **)(_DWORD, int))(*v25 + 60))(*(_DWORD *)(v27 + 340), (v25[10] >> 5) & 1);
      sub_ADB74(*(_DWORD *)(*(_DWORD *)(v27 + 248) + 23548));
      v9 = (_DWORD *)v27;
      goto LABEL_10;
    }
    if ( v21 == 36 )
    {
      v9 = (_DWORD *)v27;
      v11 = *(_DWORD *)(v27 + 272);
      goto LABEL_11;
    }
    goto LABEL_42;
  }
  if ( v10 != 5 )
  {
LABEL_10:
    v11 = v9[68];
LABEL_11:
    v12 = v9[15];
    *(_DWORD *)(v11 + 2224) = 0;
    v9[15] = v12 | 1;
LABEL_12:
    v13 = 0;
    goto LABEL_13;
  }
  if ( !*(_DWORD *)(v27 + 156) && (SoundInternal = sub_369CC(v27, *(_DWORD *)(v27 + 152))) != 0
    || (SoundInternal = sub_34880(v27, 0, 2)) != 0 )
  {
LABEL_42:
    v9 = (_DWORD *)v27;
    v13 = 2;
    v11 = *(_DWORD *)(v27 + 272);
    v23 = *(_DWORD *)(v27 + 60);
    *(_DWORD *)(v11 + 2224) = SoundInternal;
    *(_DWORD *)(v27 + 60) = v23 | 1;
    goto LABEL_13;
  }
  v26 = sub_3534C(v27);
  v9 = (_DWORD *)v27;
  v11 = *(_DWORD *)(v27 + 272);
  *(_DWORD *)(v27 + 60) |= 1u;
  *(_DWORD *)(v11 + 2224) = v26;
  if ( !v26 )
    goto LABEL_12;
  v13 = 2;
LABEL_13:
  v14 = *(unsigned __int8 *)(v11 + 2212);
  v9[69] = v13;
  if ( v14 )
    v9[60] = *(_DWORD *)(v11 + 2144);
  v15 = v9[37];
  if ( v15 )
    *(_DWORD *)(v15 + 276) = v9[69];
  v16 = v9[34];
  if ( v16 )
  {
LABEL_18:
    *(_DWORD *)(v16 + 276) = v9[69];
    goto LABEL_19;
  }
  if ( (*(int (__fastcall **)(_DWORD *))(*v9 + 8))(v9) )
  {
    v9 = (_DWORD *)v27;
    if ( *(_DWORD *)(v27 + 140) != 1 )
      goto LABEL_19;
    v16 = **(_DWORD **)(v27 + 132);
    if ( !v16 )
      goto LABEL_19;
    goto LABEL_18;
  }
  v9 = (_DWORD *)v27;
LABEL_19:
  *(_BYTE *)(a1 + 328) = 0;
  v17 = v9[68];
  if ( *(_BYTE *)(v17 + 2212) )
  {
    v18 = *(void (__fastcall **)(_DWORD *))(v17 + 2128);
    if ( v18 )
    {
      v18(v9);
      v9 = (_DWORD *)v27;
    }
  }
  v9[15] &= ~1u;
LABEL_23:
  sub_ADB98(*(_DWORD *)(a1 + 324));
  v19 = *(int **)(a1 + 336);
  sub_ADB74(*(_DWORD *)(a1 + 324));
  if ( v19 == (int *)(a1 + 336) )
    return 0;
  do
  {
    v2 = ((int (__fastcall *)(_DWORD))v19[2])(*(_DWORD *)(a1 + 332));
    if ( v2 )
      break;
    sub_ADB98(*(_DWORD *)(a1 + 324));
    v19 = (int *)*v19;
    sub_ADB74(*(_DWORD *)(a1 + 324));
  }
  while ( v19 != (int *)(a1 + 336) );
  return v2;
}
