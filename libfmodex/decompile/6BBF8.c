/*
 * func-name: sub_6BBF8
 * func-address: 0x6bbf8
 * export-type: decompile
 * callers: 0x6c800
 * callees: 0x12f14, 0x6b2d8, 0x6b32c, 0x9f1e0, 0xa483c, 0xa596c, 0xaa3a4
 */

int __fastcall sub_6BBF8(int a1)
{
  int v2; // r0
  int v3; // r6
  int v4; // r0
  bool v5; // zf
  int v6; // r1
  int v7; // r6
  int v8; // r0
  _BYTE *v9; // r3
  int v10; // r2
  int v11; // r8
  int v12; // r6
  int v13; // r0
  _BYTE *v14; // r3
  int v15; // r2
  int v16; // r6
  bool v17; // zf
  int v18; // r1
  _BYTE *v19; // r2
  int v20; // r6
  bool v21; // zf
  int v22; // r1
  _BYTE *v23; // r2
  int v25; // [sp+1Ch] [bp-234h]
  char v26[512]; // [sp+20h] [bp-230h] BYREF
  int v27; // [sp+220h] [bp-30h]
  _BYTE v28[41]; // [sp+227h] [bp-29h] BYREF

  v2 = *(_DWORD *)(a1 + 272);
  v27 = 0;
  v25 = sub_A483C(v2, 0, 0);
  if ( !v25 )
  {
    v3 = 0;
    do
    {
      v4 = sub_A596C(*(_DWORD *)(a1 + 272), v28);
      v5 = v3 == 511;
      if ( v3 <= 511 )
        v5 = v4 == 0;
      if ( !v5 )
        return 25;
      v6 = v28[0];
      v26[v3++] = v28[0];
    }
    while ( !sub_6B2D8(a1, v6) );
    if ( sub_AA3A4(v26, "#EXTM3U", 7) )
      return 25;
    while ( 1 )
    {
      v7 = sub_6B32C(a1, 0);
      if ( v7 )
        break;
      do
      {
        v8 = sub_A596C(*(_DWORD *)(a1 + 272), v28);
        v9 = &v28[v7 + 1];
        if ( v8 )
          break;
        v10 = v28[0];
        if ( v7 <= 511 )
        {
          ++v7;
          *(v9 - 520) = v28[0];
        }
      }
      while ( v10 != 58 );
      if ( sub_AA3A4("#EXTINF", v26, 7) )
        return 25;
      v11 = sub_6B32C(a1, 0);
      if ( v11 )
        return 0;
      v12 = 0;
      do
      {
        v13 = sub_A596C(*(_DWORD *)(a1 + 272), v28);
        v14 = &v28[v12 + 1];
        if ( v13 )
          break;
        v15 = v28[0];
        if ( v12 <= 510 )
        {
          ++v12;
          *(v14 - 520) = v28[0];
        }
      }
      while ( v15 != 44 );
      v26[v12 - 1] = 0;
      v27 = atoi(v26);
      sub_9F1E0(a1);
      v16 = sub_6B32C(a1, 0);
      if ( v16 )
        return v11;
      do
      {
        if ( sub_A596C(*(_DWORD *)(a1 + 272), v28) )
          break;
        v17 = v28[0] == 13;
        if ( v28[0] != 13 )
          v17 = v28[0] == 10;
        v18 = v28[0];
        if ( !v17 )
        {
          v19 = &v28[v16 + 1];
          if ( v16 <= 510 )
          {
            ++v16;
            *(v19 - 520) = v28[0];
          }
        }
      }
      while ( !sub_6B2D8(a1, v18) );
      v11 = 0;
      v26[v16] = 0;
      sub_9F1E0(a1);
      v20 = sub_6B32C(a1, 0);
      if ( v20 )
        return v11;
      do
      {
        if ( sub_A596C(*(_DWORD *)(a1 + 272), v28) )
          break;
        v21 = v28[0] == 13;
        if ( v28[0] != 13 )
          v21 = v28[0] == 10;
        v22 = v28[0];
        if ( !v21 )
        {
          v23 = &v28[v20 + 1];
          if ( v20 <= 510 )
          {
            ++v20;
            *(v23 - 520) = v28[0];
          }
        }
      }
      while ( !sub_6B2D8(a1, v22) );
      v26[v20] = 0;
      sub_9F1E0(a1);
    }
  }
  return v25;
}
