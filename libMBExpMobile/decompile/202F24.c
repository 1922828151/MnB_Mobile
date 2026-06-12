/*
 * func-name: _ZN8rglScene28reset_move_on_entity_pointerEPK9rglEntity
 * func-address: 0x202f24
 * export-type: decompile
 * callers: 0x203004
 * callees: none
 */

int __fastcall rglScene::reset_move_on_entity_pointer(rglScene *this, const rglEntity *a2)
{
  int v4; // r0
  unsigned int v5; // r6
  int v6; // r0
  int v7; // r0
  int result; // r0
  unsigned int v9; // r6
  int v10; // r0
  int v11; // r0
  const rglEntity *v12; // r1

  v4 = *((_DWORD *)this + 36);
  if ( *((_DWORD *)this + 37) != v4 )
  {
    v5 = 0;
    do
    {
      v6 = *(_DWORD *)(v4 + 4 * v5);
      if ( v6 )
      {
        if ( (*(int (__fastcall **)(int))(*(_DWORD *)v6 + 8))(v6) == 9 )
        {
          v7 = *(_DWORD *)(*((_DWORD *)this + 36) + 4 * v5);
          if ( *(const rglEntity **)(v7 + 332) == a2 )
            *(_DWORD *)(v7 + 332) = 0;
        }
      }
      v4 = *((_DWORD *)this + 36);
      ++v5;
    }
    while ( v5 < (*((_DWORD *)this + 37) - v4) >> 2 );
  }
  result = *((_DWORD *)this + 39);
  if ( *((_DWORD *)this + 40) != result )
  {
    v9 = 0;
    do
    {
      v10 = *(_DWORD *)(result + 4 * v9);
      if ( v10 )
      {
        if ( (*(int (__fastcall **)(int))(*(_DWORD *)v10 + 8))(v10) == 9 )
        {
          v11 = *(_DWORD *)(*((_DWORD *)this + 39) + 4 * v9);
          v12 = *(const rglEntity **)(v11 + 332);
          if ( v12 )
          {
            if ( v12 == a2 )
              *(_DWORD *)(v11 + 332) = 0;
          }
        }
      }
      result = *((_DWORD *)this + 39);
      ++v9;
    }
    while ( v9 < (*((_DWORD *)this + 40) - result) >> 2 );
  }
  return result;
}
