/*
 * func-name: _ZN4Game19load_state_of_itemsER12rglIO_Stream
 * func-address: 0x315788
 * export-type: decompile
 * callers: 0x30c1c8
 * callees: 0x512bc, 0x1be0e8, 0x2131cc, 0x2669e8, 0x266b24
 */

int __fastcall Game::load_state_of_items(Game *this, rglIO_Stream *a2)
{
  int i; // r6
  int v4; // r5
  int v5; // r1
  _DWORD *v6; // r1
  int v7; // t1
  int v8; // r2
  _DWORD *v9; // r7
  int v10; // r0
  unsigned int v11; // r3
  int v12; // r0
  unsigned int v13; // r2
  int v14; // r8
  signed int v15; // r9
  int v16; // r7
  signed int v17; // r5
  _BYTE v19[500]; // [sp+10h] [bp-C68h] BYREF
  int v20; // [sp+204h] [bp-A74h] BYREF
  int v21; // [sp+208h] [bp-A70h]
  int v22; // [sp+C40h] [bp-38h] BYREF
  unsigned int v23; // [sp+C44h] [bp-34h] BYREF
  unsigned int v24; // [sp+C48h] [bp-30h] BYREF

  (*(void (__fastcall **)(rglIO_Stream *, int *))(*(_DWORD *)a2 + 64))(a2, &v22);
  if ( v22 > num_item_kinds )
    rgl_error("Load error: Invalid number of item kinds: %d", v22);
  if ( v22 >= 1 )
  {
    for ( i = 0; i < v22; ++i )
    {
      if ( i >= num_item_kinds )
      {
        Item_kind::Item_kind((Item_kind *)v19);
        (*(void (__fastcall **)(rglIO_Stream *, unsigned int *))(*(_DWORD *)a2 + 64))(a2, &v24);
        v12 = v24;
        v13 = (v21 - v20) >> 3;
        if ( v13 >= v24 )
        {
          if ( v13 > v24 )
            v21 = v20 + 8 * v24;
        }
        else
        {
          std::vector<long long>::_M_default_append((int)&v20, v24 - v13);
          v12 = v24;
        }
        v16 = 0;
        v17 = 0;
        if ( v12 >= 1 )
        {
          do
          {
            (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 68))(a2, v20 + v16);
            v16 += 8;
            ++v17;
          }
          while ( v17 < (int)v24 );
        }
        Item_kind::~Item_kind((Item_kind *)v19);
      }
      else
      {
        v4 = item_kinds;
        (*(void (__fastcall **)(rglIO_Stream *, unsigned int *))(*(_DWORD *)a2 + 64))(a2, &v23);
        v5 = v4 + 3120 * i;
        v7 = *(_DWORD *)(v5 + 504);
        v6 = (_DWORD *)(v5 + 504);
        v9 = v6 - 1;
        v8 = *(v6 - 1);
        v10 = v23;
        v11 = (v7 - v8) >> 3;
        if ( v11 >= v23 )
        {
          if ( v11 > v23 )
            *v6 = v8 + 8 * v23;
        }
        else
        {
          std::vector<long long>::_M_default_append((int)v9, v23 - v11);
          v10 = v23;
        }
        v14 = 0;
        v15 = 0;
        if ( v10 >= 1 )
        {
          do
          {
            (*(void (__fastcall **)(rglIO_Stream *, int))(*(_DWORD *)a2 + 68))(a2, *v9 + v14);
            v14 += 8;
            ++v15;
          }
          while ( v15 < (int)v23 );
        }
      }
    }
  }
  return _stack_chk_guard;
}
