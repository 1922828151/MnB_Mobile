/*
 * func-name: sub_369CC
 * func-address: 0x369cc
 * export-type: decompile
 * callers: 0x17400, 0x1edac, 0x34880, 0x34b70, 0x37448, 0x44910
 * callees: 0x3bb74, 0xaa1a8, 0xadb74, 0xadb98, 0xade04, 0xade1c
 */

int __fastcall sub_369CC(int a1, int a2, int a3)
{
  int v6; // r8
  int v7; // r0
  int v8; // r6
  int v9; // r2
  int v10; // r3
  int v11; // r0
  unsigned int v12; // r2
  int v13; // r1
  int v14; // r3
  int v15; // r0
  int v16; // r1
  float v17; // s15
  int v18; // r12
  int v19; // r3
  int v20; // r11
  _DWORD *v21; // r2
  int v22; // r12
  int v23; // r4
  int *v24; // r2
  int v25; // r3
  int v26; // r0
  int v27; // t1
  int v29; // r3
  int v30; // r3
  _BYTE v31[256]; // [sp+14h] [bp-154h] BYREF
  int v32; // [sp+114h] [bp-54h]
  int v33; // [sp+118h] [bp-50h]
  int v34; // [sp+11Ch] [bp-4Ch]
  int v35; // [sp+124h] [bp-44h]
  int v36; // [sp+12Ch] [bp-3Ch]
  int v37; // [sp+130h] [bp-38h]
  int v38; // [sp+138h] [bp-30h]
  int v39; // [sp+13Ch] [bp-2Ch] BYREF

  v6 = *(_DWORD *)(*(_DWORD *)(a1 + 248) + 23552);
  sub_ADE04(&v39);
  v7 = *(_DWORD *)(a1 + 248);
  if ( *(_DWORD *)(v7 + 20) != v39
    || a3
    || (*(_DWORD *)(a1 + 152) = a2, sub_3BB74(v7, a1), (*(_DWORD *)(a1 + 28) & 0x10000) == 0)
    || !(*(int (__fastcall **)(int))(*(_DWORD *)a1 + 8))(a1) )
  {
    v8 = (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 8))(a1);
    if ( v8 )
    {
      v9 = *(_DWORD *)(a1 + 60);
      v8 = v9 & 4;
      if ( (v9 & 4) != 0 )
      {
        if ( (v9 & 8) != 0 )
        {
          v8 = 0;
        }
        else
        {
          v8 = 1;
          sub_ADB98(v6);
        }
        v29 = *(_DWORD *)(a1 + 64);
        if ( v29 )
        {
          v30 = *(_DWORD *)(v29 + 272);
          if ( v30 )
          {
            while ( (*(_DWORD *)(v30 + 396) & 0x10) != 0 )
            {
              sub_ADE1C(10);
              v30 = *(_DWORD *)(*(_DWORD *)(a1 + 64) + 272);
            }
          }
        }
        v9 = *(_DWORD *)(a1 + 60);
        *(_BYTE *)(*(_DWORD *)(a1 + 340) + 96) = 0;
      }
    }
    else
    {
      v9 = *(_DWORD *)(a1 + 60);
    }
    v10 = *(_DWORD *)(a1 + 148);
    *(_DWORD *)(a1 + 60) = v9 & 0xFFFFFFB3;
    if ( v10 )
    {
      v11 = *(_DWORD *)(v10 + 60);
      v12 = *(_DWORD *)(a1 + 28) & 0xFFFFFFF8;
      *(_DWORD *)(a1 + 28) = v12;
      v13 = *(_DWORD *)(v10 + 28);
      *(_DWORD *)(v10 + 60) = v11 & 0xFFFFFFB7;
      *(_DWORD *)(a1 + 28) = v13 & 7 | v12;
    }
    v14 = *(_DWORD *)(a1 + 64);
    *(_DWORD *)(a1 + 152) = a2;
    a3 = (*(int (__fastcall **)(int, int, _BYTE *))(v14 + 116))(v14 + 28, a2, v31);
    if ( !a3 )
    {
      v15 = *(_DWORD *)(a1 + 32);
      if ( v15 )
        sub_AA1A8(v15, v31);
      v16 = v38;
      v17 = (float)v34;
      v18 = v36;
      *(_DWORD *)(a1 + 24) = v32;
      v19 = v37;
      v20 = v35;
      *(_DWORD *)(a1 + 68) = v33;
      *(float *)(a1 + 76) = v17;
      *(_DWORD *)(a1 + 48) = v18;
      *(_DWORD *)(a1 + 40) = v20;
      *(_DWORD *)(a1 + 88) = v16;
      *(_DWORD *)(a1 + 52) = v19 + 1 - v18;
      (*(void (__fastcall **)(int, int, int))(*(_DWORD *)a1 + 172))(a1, v18, 2);
      if ( (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 8))(a1) )
      {
        v21 = *(_DWORD **)(a1 + 344);
        v22 = v38;
        v23 = v21[42];
        v21[22] = v38;
        v21[38] = a2;
        if ( v23 > 0 )
        {
          v24 = v21 + 43;
          v25 = 0;
          do
          {
            v26 = *v24;
            ++v25;
            v27 = *v24++;
            *(_DWORD *)(v26 + 152) = a2;
            *(_DWORD *)(v27 + 88) = v22;
          }
          while ( v23 > v25 );
        }
      }
    }
    if ( v8 )
      sub_ADB74(v6);
  }
  return a3;
}
