/*
 * func-name: _ZN12rglScene_map13relocate_bodyEP12rglBody_part
 * func-address: 0x122710
 * export-type: decompile
 * callers: 0x1223b8, 0x122710, 0x20363c
 * callees: 0x51cd0, 0x122710, 0x1227f8
 */

int __fastcall rglScene_map::relocate_body(rglScene_map *this, rglBody_part *a2)
{
  int result; // r0
  int i; // r6
  int v6; // r0
  int v7; // r0
  rglBody_part *v8; // r1

  if ( !a2 )
    _assert2();
  if ( (*(int (__fastcall **)(rglBody_part *))(*(_DWORD *)a2 + 8))(a2) == 3 )
  {
    result = *((_DWORD *)a2 + 18);
    if ( result >= 1 )
    {
      for ( i = 0; i < result; ++i )
      {
        v6 = *(_DWORD *)(*((_DWORD *)a2 + 17) + 4 * i);
        v7 = (*(int (__fastcall **)(int))(*(_DWORD *)v6 + 8))(v6);
        v8 = *(rglBody_part **)(*((_DWORD *)a2 + 17) + 4 * i);
        if ( v7 == 3 )
          rglScene_map::relocate_body(this, v8);
        else
          rglScene_map::relocate_body_part(this, v8);
        result = *((_DWORD *)a2 + 18);
      }
    }
  }
  else
  {
    result = (*(int (__fastcall **)(rglBody_part *))(*(_DWORD *)a2 + 8))(a2);
    if ( result != 4 )
      return rglScene_map::relocate_body_part(this, a2);
  }
  return result;
}
