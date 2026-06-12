/*
 * func-name: _ZN8rglScene8add_bodyEP12rglBody_part
 * func-address: 0x1017cc
 * export-type: decompile
 * callers: 0xdc644, 0xe0730, 0x112730, 0x20437c
 * callees: 0x10671c, 0x1069b0
 */

int __fastcall rglScene::add_body(rglScene *this, rglBody_part *a2)
{
  int v4; // r0
  int v5; // r6
  int v6; // r0
  int v7; // r2
  int v8; // r0

  if ( (*(int (__fastcall **)(rglBody_part *))(*(_DWORD *)a2 + 8))(a2) == 2 )
  {
    v4 = rglManifold::add_extra_face(*((_DWORD *)this + 46), *((_DWORD *)a2 + 69), (char *)a2 + 68);
    *((_DWORD *)a2 + 1) = v4;
    *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 46) + 12) + 136 * v4 + 132) = a2;
  }
  else if ( (*(int (__fastcall **)(rglBody_part *))(*(_DWORD *)a2 + 8))(a2) == 3 )
  {
    if ( *((int *)a2 + 18) >= 1 )
    {
      v5 = 0;
      do
      {
        v6 = *(_DWORD *)(*((_DWORD *)a2 + 17) + 4 * v5);
        if ( (*(int (__fastcall **)(int))(*(_DWORD *)v6 + 8))(v6) == 2 )
        {
          v7 = *(_DWORD *)(*((_DWORD *)a2 + 17) + 4 * v5);
          v8 = rglManifold::add_extra_face(*((_DWORD *)this + 46), *(_DWORD *)(v7 + 276), v7 + 68);
          *(_DWORD *)(*(_DWORD *)(*((_DWORD *)a2 + 17) + 4 * v5) + 4) = v8;
          *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 46) + 12) + 136 * v8 + 132) = *(_DWORD *)(*((_DWORD *)a2 + 17)
                                                                                             + 4 * v5);
        }
        ++v5;
      }
      while ( v5 < *((_DWORD *)a2 + 18) );
    }
  }
  else
  {
    (*(void (__fastcall **)(rglBody_part *))(*(_DWORD *)a2 + 8))(a2);
  }
  return rglScene_map::insert_body(this, a2);
}
