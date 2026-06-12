/*
 * func-name: _ZN17Terrain_generator16add_flora_bodiesER16Placed_flora_setRKb
 * func-address: 0x112730
 * export-type: decompile
 * callers: 0xe41bc
 * callees: 0x1017cc, 0x1074e8, 0x3a1134
 */

int __fastcall Terrain_generator::add_flora_bodies(int result, int *a2, _BYTE *a3)
{
  int v4; // r4
  int v5; // r8
  int v6; // r11
  int v7; // r9
  int v8; // r0
  rglBody *v9; // r0
  rglBody_part *v10; // r6
  void (__fastcall *v11)(rglBody_part *, int *, char *); // r3
  rglScene **v12; // [sp+4h] [bp-34h]
  char v14; // [sp+Fh] [bp-29h] BYREF
  int v15; // [sp+10h] [bp-28h] BYREF

  if ( *a2 >= 1 )
  {
    v4 = 100;
    v12 = (rglScene **)((char *)&unk_F9203C + result);
    v5 = 0;
    do
    {
      v6 = a2[2];
      v7 = flora_kinds + 168 * *(_DWORD *)(v6 + v4 - 100);
      v8 = *(_DWORD *)(v6 + v4) % *(_DWORD *)(v7 + 152);
      *(_DWORD *)(v6 + v4) = v8;
      if ( *a3 )
      {
        v9 = *(rglBody **)(*(_DWORD *)(v7 + 164) + 188 * v8 + 148);
        if ( v9 )
        {
          v10 = (rglBody_part *)rglBody::copy(v9);
          (*(void (__fastcall **)(rglBody_part *, int))(*(_DWORD *)v10 + 32))(v10, v6 + v4 - 16);
          (*(void (__fastcall **)(rglBody_part *, int))(*(_DWORD *)v10 + 36))(v10, v6 + v4 - 80);
          if ( (*(_BYTE *)(v7 + 146) & 0x20) == 0 )
          {
            v11 = *(void (__fastcall **)(rglBody_part *, int *, char *))(*(_DWORD *)v10 + 68);
            v15 = 512;
            v14 = 0;
            v11(v10, &v15, &v14);
          }
          rglScene::add_body(*v12, v10);
        }
      }
      v4 += 164;
      ++v5;
      result = *a2;
    }
    while ( v5 < *a2 );
  }
  return result;
}
