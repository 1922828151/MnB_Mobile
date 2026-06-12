/*
 * func-name: _ZN7Mission19shade_object_meshesEv
 * func-address: 0xe44a8
 * export-type: decompile
 * callers: 0xd6e20, 0x2c3f78
 * callees: 0x6e824, 0x111750
 */

int __fastcall Mission::shade_object_meshes(Mission *this)
{
  int result; // r0
  unsigned int v3; // r5
  int v4; // r1
  int v5; // r2
  int v6; // r3
  int v7; // r12
  unsigned int v8; // r6
  int v9; // r1
  int v10; // r7
  int v11; // r1
  int v12; // r7
  int v13; // r9
  int v14; // r1
  int v15; // r11
  unsigned int v16; // r7
  int v17; // r6
  int v18; // r0
  int *v19; // r6
  int v20; // t1
  int v21; // r2
  int v22; // r1
  int v23; // r3
  unsigned int v24; // [sp+4h] [bp-7Ch]
  int v25; // [sp+8h] [bp-78h]
  int *v26; // [sp+Ch] [bp-74h]
  unsigned int v27; // [sp+10h] [bp-70h]
  float v28[26]; // [sp+18h] [bp-68h] BYREF

  result = 49956;
  v3 = 0;
  v4 = *((_DWORD *)this + 12489);
  if ( v4 >= 1 )
  {
    v3 = 0;
    result = *((_DWORD *)this + 12494);
    do
    {
      if ( *(_DWORD *)(664 * (v3 & 0xF) + *(_DWORD *)(result + ((v3 >> 2) & 0x3FFFFFFC)) + 4) )
        break;
      ++v3;
    }
    while ( (int)v3 < v4 );
  }
  if ( (int)v3 < v4 )
  {
    result = *((_DWORD *)this + 12494);
    v26 = (int *)((char *)this + 49976);
LABEL_7:
    v27 = v3 >> 4;
    v5 = 664 * (v3 & 0xF) + *(_DWORD *)(result + 4 * (v3 >> 4));
    if ( *(_DWORD *)(v5 + 428) == 4 )
    {
      v24 = v3;
    }
    else
    {
      v6 = *(_DWORD *)(v5 + 600);
      if ( v6 )
      {
        v7 = *(_DWORD *)(v6 + 256);
        v8 = 0;
        v24 = v3;
        if ( *(_DWORD *)(v6 + 260) != v7 )
        {
          do
          {
            v9 = *(_DWORD *)(v7 + 4 * v8);
            v10 = *(_DWORD *)(v9 + 308);
            if ( (*(_BYTE *)(*(_DWORD *)(v10 + 332) + 160) & 0x80) != 0 && (*(_DWORD *)(v10 + 164) & 0x700) != 0x300 )
            {
              rglScene::shade_mesh(*(_DWORD *)this, v9, v6 + 88, 1);
              result = *v26;
              v6 = *(_DWORD *)(664 * (v3 & 0xF) + *(_DWORD *)(*v26 + 4 * v27) + 600);
              v7 = *(_DWORD *)(v6 + 256);
            }
            ++v8;
          }
          while ( v8 < (*(_DWORD *)(v6 + 260) - v7) >> 2 );
        }
        v11 = *(_DWORD *)(v6 + 244);
        v12 = 0;
        if ( *(_DWORD *)(v6 + 248) != v11 )
        {
          do
          {
            v13 = *(_DWORD *)(v11 + 4 * v12);
            v25 = v12;
            rglMatrix_frame::transform_to_parent(v28, (float *)(v6 + 88), (float *)(v13 + 120));
            v14 = *(_DWORD *)(v13 + 112);
            v15 = 0;
            if ( v14 >= 1 )
            {
              do
              {
                v16 = 0;
                v17 = v13 + 12 * v15;
                v20 = *(_DWORD *)(v17 + 52);
                v19 = (int *)(v17 + 52);
                v18 = v20;
                v21 = v19[1];
                if ( v21 != v20 )
                {
                  do
                  {
                    v22 = *(_DWORD *)(v18 + 4 * v16);
                    v23 = *(_DWORD *)(v22 + 308);
                    if ( (*(_BYTE *)(*(_DWORD *)(v23 + 332) + 160) & 0x80) != 0
                      && (*(_DWORD *)(v23 + 164) & 0x700) != 0x300 )
                    {
                      rglScene::shade_mesh(*(_DWORD *)this, v22, v28, 1);
                      v18 = *v19;
                      v21 = v19[1];
                    }
                    ++v16;
                  }
                  while ( v16 < (v21 - v18) >> 2 );
                  v14 = *(_DWORD *)(v13 + 112);
                }
                ++v15;
              }
              while ( v15 < v14 );
            }
            result = *v26;
            v12 = v25 + 1;
            v6 = *(_DWORD *)(664 * (v3 & 0xF) + *(_DWORD *)(*v26 + 4 * v27) + 600);
            v11 = *(_DWORD *)(v6 + 244);
          }
          while ( v25 + 1 < (unsigned int)((*(_DWORD *)(v6 + 248) - v11) >> 2) );
        }
        v4 = *((_DWORD *)this + 12489);
      }
      else
      {
        v24 = v3;
      }
    }
    v3 = v24;
    while ( (int)++v3 < v4 )
    {
      if ( *(_DWORD *)(664 * (v3 & 0xF) + *(_DWORD *)(result + ((v3 >> 2) & 0x3FFFFFFC)) + 4) )
        goto LABEL_7;
    }
  }
  return result;
}
