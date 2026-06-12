/*
 * func-name: _ZN8rglScene9do_removeEj
 * func-address: 0x203004
 * export-type: decompile
 * callers: 0xc20e4, 0xc2b60, 0xccae8, 0xccb28, 0xd31ec, 0xf5a68, 0x1bf240, 0x1ce368, 0x203004, 0x26fe58
 * callees: 0x50dac, 0x51cd0, 0x202f24, 0x203004, 0x2131cc
 */

int __fastcall rglScene::do_remove(rglScene *this, unsigned int a2)
{
  const rglEntity **v4; // r6
  int result; // r0
  const rglEntity **v6; // r4
  int v7; // r1
  char *v8; // r0
  char *v9; // r2
  char *v10; // r1
  bool v11; // zf
  const rglEntity *v12; // r7
  int v13; // r0
  int v14; // r6
  unsigned int v15; // r11
  _DWORD *v16; // r9
  _DWORD *v17; // r8
  _DWORD *v18; // r10
  int v19; // r0
  _DWORD *v20; // r1
  _DWORD *v21; // r1
  _DWORD *v22; // r0
  _BYTE *v23; // r0
  _DWORD *v24; // r1
  const rglEntity **v25; // r4
  const rglEntity **v26; // r6
  const rglEntity *v27; // r1
  int v28; // r0
  int v29; // r7
  char *v30; // r0
  _BYTE *v31; // [sp+4h] [bp-34h]

  v4 = (const rglEntity **)*((_DWORD *)this + 36);
  result = 0;
  while ( 1 )
  {
    v6 = v4;
    if ( (result & 1) != 0 )
      return result;
    if ( (unsigned int)v4 >= *((_DWORD *)this + 37) )
    {
      v25 = (const rglEntity **)*((_DWORD *)this + 39);
      result = 0;
      while ( 1 )
      {
        v26 = v25;
        if ( (result & 1) != 0 )
          break;
        if ( (unsigned int)v25 >= *((_DWORD *)this + 40) )
          rgl_error("unable to remove entity %d \n", a2);
        v27 = *v25++;
        result = 0;
        if ( *((_DWORD *)*v26 + 2) == a2 )
        {
          v28 = *((_DWORD *)v27 + 67);
          if ( *((_DWORD *)v27 + 68) != v28 && (*(_BYTE *)(*(_DWORD *)v28 + 10) & 4) != 0 )
          {
            rglScene::reset_move_on_entity_pointer(this, v27);
            v27 = *v26;
          }
          v29 = *((_DWORD *)v27 + 79);
          if ( v29 )
          {
            *((_DWORD *)v27 + 79) = 0;
            v27 = *v26;
          }
          if ( v27 )
            (*(void (__fastcall **)(const rglEntity *))(*(_DWORD *)v27 + 4))(v27);
          v30 = (char *)*((_DWORD *)this + 40);
          if ( v30 != (char *)v25 )
          {
            memmove(v26, v26 + 1, v30 - (char *)v25);
            v25 = (const rglEntity **)*((_DWORD *)this + 40);
          }
          result = (int)(v25 - 1);
          *((_DWORD *)this + 40) = v25 - 1;
          if ( !v29 )
            return result;
          rglScene::do_remove(this, *(_DWORD *)(v29 + 8));
          v25 = (const rglEntity **)*((_DWORD *)this + 39);
          result = 1;
        }
      }
      return result;
    }
    v7 = (int)*v4++;
    result = 0;
    if ( *((_DWORD *)*v6 + 2) == a2 )
    {
      v31 = v6 + 1;
      if ( *((_DWORD *)this + 31) == v7 )
        *((_DWORD *)this + 31) = 0;
      v8 = (char *)*((_DWORD *)this + 42);
      v9 = (char *)*((_DWORD *)this + 43);
      if ( v9 != v8 )
      {
        while ( v8 < v9 )
        {
          v10 = v8 + 4;
          v11 = *(_DWORD *)(*(_DWORD *)v8 + 8) == a2;
          v8 += 4;
          if ( v11 )
          {
            if ( v9 != v10 )
            {
              memmove(v10 - 4, v10, v9 - v10);
              v10 = (char *)*((_DWORD *)this + 43);
            }
            *((_DWORD *)this + 43) = v10 - 4;
            break;
          }
        }
      }
      v12 = *v6;
      if ( *((const rglEntity **)this + 33) == *v6 )
      {
        *((_DWORD *)this + 33) = 0;
        v12 = *v6;
      }
      v13 = *((_DWORD *)v12 + 67);
      if ( *((_DWORD *)v12 + 68) != v13 && (*(_BYTE *)(*(_DWORD *)v13 + 10) & 4) != 0 )
      {
        rglScene::reset_move_on_entity_pointer(this, v12);
        v12 = *v6;
      }
      v14 = *((_DWORD *)v12 + 79);
      v15 = a2;
      if ( v14 )
      {
        *((_DWORD *)v12 + 79) = 0;
        v12 = *v6;
      }
      v16 = (_DWORD *)*((_DWORD *)v12 + 5);
      v17 = v16;
      if ( v16 )
      {
        do
        {
          v18 = (_DWORD *)v17[1];
          v19 = *v18;
          v20 = (_DWORD *)v18[1];
          if ( v20 )
            *v20 = v19;
          else
            *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 10) + 4 * v17[2]) + 36 * v17[3] + 32) = v19;
          if ( *v18 )
          {
            *(_DWORD *)(*v18 + 4) = v18[1];
          }
          else if ( !v18 )
          {
            _assert2();
          }
          *v18 = *((_DWORD *)this + 14);
          *((_DWORD *)this + 14) = v18;
          v17 = (_DWORD *)*v17;
        }
        while ( v17 );
        v21 = v16;
        *((_DWORD *)v12 + 5) = 0;
        do
        {
          v22 = v21;
          v21 = (_DWORD *)*v21;
        }
        while ( v21 );
        *v22 = *((_DWORD *)this + 18);
        *((_DWORD *)this + 18) = v16;
      }
      else
      {
        *((_DWORD *)v12 + 5) = 0;
      }
      a2 = v15;
      if ( *v6 )
        (*(void (__fastcall **)(const rglEntity *))(*(_DWORD *)*v6 + 4))(*v6);
      v23 = (_BYTE *)*((_DWORD *)this + 37);
      v24 = v6 + 1;
      if ( v23 != v31 )
      {
        memmove(v6, v31, v23 - v31);
        v24 = (_DWORD *)*((_DWORD *)this + 37);
      }
      result = (int)(v24 - 1);
      *((_DWORD *)this + 37) = v24 - 1;
      if ( !v14 )
        return result;
      rglScene::do_remove(this, *(_DWORD *)(v14 + 8));
      v4 = (const rglEntity **)*((_DWORD *)this + 36);
      result = 1;
    }
  }
}
