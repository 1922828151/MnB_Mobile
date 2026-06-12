/*
 * func-name: _ZN4Game8init_mapEv
 * func-address: 0x30d7e0
 * export-type: decompile
 * callers: 0x309db8
 * callees: 0x1013cc, 0x107880, 0x311c08, 0x31239c, 0x352b90
 */

unsigned int __fastcall Game::init_map(Game *this)
{
  unsigned int result; // r0
  char *v2; // r0
  _QWORD *v3; // r1
  _QWORD *v4; // r3
  _QWORD *v5; // r2
  __int64 v6; // d17
  __int64 v7; // d17
  int v8; // r1
  float *v9; // r2
  float v10; // s0
  unsigned int v11; // r1
  unsigned int v12; // r3
  float v13; // s4
  float v14; // s2
  float v15; // s2
  float v16; // s2
  void *v17; // r5
  unsigned int v18; // r4
  rglManifold *v19; // r5
  int v20; // r0
  int v21; // r1
  int v22; // r8
  int v23; // r7
  int v24; // r6
  int v25; // [sp+Ch] [bp-3Ch] BYREF
  int v26; // [sp+10h] [bp-38h] BYREF
  int v27; // [sp+14h] [bp-34h] BYREF
  int v28; // [sp+18h] [bp-30h] BYREF
  int v29; // [sp+1Ch] [bp-2Ch] BYREF
  int v30; // [sp+20h] [bp-28h] BYREF

  result = (unsigned __int8)byte_7B8D20;
  if ( !byte_7B8D20 )
  {
    v2 = (char *)off_7B8F48;
    v3 = (_QWORD *)*((_DWORD *)off_7B8F48 + 1);
    v4 = *(_QWORD **)off_7B8F48;
    v5 = v3;
    if ( v3 != *(_QWORD **)off_7B8F48 )
    {
      v6 = v4[1];
      *(_QWORD *)((char *)off_7B8F48 + 52) = *v4;
      *(_QWORD *)(v2 + 60) = v6;
      v7 = v4[1];
      *(_QWORD *)(v2 + 68) = *v4;
      *(_QWORD *)(v2 + 76) = v7;
      v5 = v4;
    }
    if ( v3 != v5 )
    {
      v8 = (char *)v3 - (char *)v5;
      v9 = (float *)v5 + 1;
      v10 = *((float *)v2 + 13);
      v11 = 954437177 * (v8 >> 2);
      v12 = 0;
      do
      {
        v13 = *(v9 - 1);
        if ( v10 > v13 )
        {
          v10 = *(v9 - 1);
          *((float *)v2 + 13) = v13;
        }
        v14 = *(v9 - 1);
        ++v12;
        if ( *((float *)v2 + 17) < v14 )
          *((float *)v2 + 17) = v14;
        v15 = *v9;
        if ( *((float *)v2 + 14) > *v9 )
        {
          *((float *)v2 + 14) = v15;
          v15 = *v9;
        }
        if ( *((float *)v2 + 18) < v15 )
          *((float *)v2 + 18) = v15;
        v16 = v9[1];
        if ( *((float *)v2 + 15) > v16 )
        {
          *((float *)v2 + 15) = v16;
          v16 = v9[1];
        }
        v9 += 9;
        if ( *((float *)v2 + 19) < v16 )
          *((float *)v2 + 19) = v16;
      }
      while ( v12 < v11 );
    }
    v17 = (void *)operator new(0x350u);
    v30 = 5;
    v29 = 5;
    v18 = 0;
    v28 = 0;
    rglScene::rglScene((int)v17, (int)off_7B8F48 + 52, (int)off_7B8F48 + 68, &v30, &v29, &v28);
    off_7B8F44 = v17;
    v19 = (rglManifold *)off_7B8F48;
    v20 = *((_DWORD *)off_7B8F48 + 3);
    v21 = *((_DWORD *)off_7B8F48 + 4);
    if ( v21 != v20 )
    {
      v22 = 56;
      do
      {
        v23 = v22;
        v24 = 0;
        if ( *(int *)(v20 + 136 * v18) >= 1 )
        {
          do
          {
            if ( *(_DWORD *)(v20 + v23 - 16) != -1 )
            {
              *(_DWORD *)(*((_DWORD *)v19 + 3) + v23) = rglManifold::compute_weight(v19, v18, v24, 7, 0, 1);
              v20 = *((_DWORD *)v19 + 3);
            }
            ++v24;
            v23 += 4;
          }
          while ( v24 < *(_DWORD *)(v20 + 136 * v18) );
          v21 = *((_DWORD *)v19 + 4);
        }
        v22 += 136;
        ++v18;
      }
      while ( v18 < -252645135 * ((v21 - v20) >> 3) );
      v19 = (rglManifold *)off_7B8F48;
    }
    v26 = 0;
    v27 = 7;
    v25 = 7;
    rglManifold::build_regions(v19, &v27, &v26, &v25);
    return rglScene::insert_manifold((rglScene *)off_7B8F44, (rglManifold *)off_7B8F48);
  }
  return result;
}
