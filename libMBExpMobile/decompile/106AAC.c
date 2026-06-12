/*
 * func-name: _ZN12rglScene_map15insert_body_auxEP12rglBody_part
 * func-address: 0x106aac
 * export-type: decompile
 * callers: 0x1069b0, 0x106aac
 * callees: 0x106aac, 0x106b54
 */

int __fastcall rglScene_map::insert_body_aux(rglScene_map *this, rglBody_part *a2)
{
  int result; // r0
  int i; // r6
  int v6; // r0
  int v7; // r0
  rglBody_part *v8; // r1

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
          rglScene_map::insert_body_aux(this, v8);
        else
          rglScene_map::insert_body_part(this, v8);
        result = *((_DWORD *)a2 + 18);
      }
    }
  }
  else
  {
    result = (*(int (__fastcall **)(rglBody_part *))(*(_DWORD *)a2 + 8))(a2);
    if ( result != 4 )
      return rglScene_map::insert_body_part(this, a2);
  }
  return result;
}
