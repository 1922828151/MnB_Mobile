/*
 * func-name: _ZN8rglScene4tickEf
 * func-address: 0x201654
 * export-type: decompile
 * callers: 0xe4d28, 0x233f84, 0x26fe58, 0x295acc, 0x2ba560, 0x30daa4, 0x32ac88
 * callees: 0x51cd0, 0xaf4b0, 0x1e6fa8, 0x201944
 */

int __fastcall rglScene::tick(rglScene *this, float a2)
{
  _DWORD *v3; // r5
  _DWORD *v4; // r0
  _DWORD *v5; // r0
  int v6; // r1
  rglEntity **v7; // r5
  unsigned int v8; // r0
  int v9; // t1
  int v10; // t1
  _DWORD *v11; // r9
  _DWORD *v12; // r10
  _DWORD *v13; // r11
  int v14; // r0
  _DWORD *v15; // r1
  _DWORD *v16; // r1
  _DWORD *v17; // r0
  int *v18; // r6
  unsigned int v19; // r0
  int v20; // t1
  int result; // r0
  int v22; // r1
  _DWORD *v23; // r2
  int *v24; // r3
  int v25; // r1
  rglEntity *v26; // [sp+4h] [bp-2Ch]
  float v27[10]; // [sp+8h] [bp-28h] BYREF

  v27[0] = a2;
  v3 = (_DWORD *)*((_DWORD *)this + 39);
  v4 = (_DWORD *)*((_DWORD *)this + 40);
  if ( v3 < v4 )
  {
    do
    {
      (*(void (__fastcall **)(_DWORD))(*(_DWORD *)*v3 + 16))(*v3);
      v5 = (_DWORD *)*((_DWORD *)this + 37);
      if ( v5 == *((_DWORD **)this + 38) )
      {
        std::vector<rglEntity *>::_M_emplace_back_aux<rglEntity * const&>((int)this + 144, v3);
      }
      else
      {
        v6 = 0;
        if ( v5 )
        {
          *v5 = *v3;
          v6 = *((_DWORD *)this + 37);
        }
        *((_DWORD *)this + 37) = v6 + 4;
      }
      v4 = (_DWORD *)*((_DWORD *)this + 40);
      ++v3;
    }
    while ( v3 < v4 );
    v3 = (_DWORD *)*((_DWORD *)this + 39);
  }
  if ( v4 != v3 )
    *((_DWORD *)this + 40) = v3;
  v7 = (rglEntity **)*((_DWORD *)this + 36);
  v8 = *((_DWORD *)this + 37);
  if ( (unsigned int)v7 < v8 )
  {
    do
    {
      v9 = (int)*v7++;
      (*(void (__fastcall **)(int, float *))(*(_DWORD *)v9 + 36))(v9, v27);
      v8 = *((_DWORD *)this + 37);
    }
    while ( (unsigned int)v7 < v8 );
    v7 = (rglEntity **)*((_DWORD *)this + 36);
  }
  if ( (unsigned int)v7 < v8 )
  {
    do
    {
      v10 = (int)*v7++;
      (*(void (__fastcall **)(int, _DWORD))(*(_DWORD *)v10 + 32))(v10, LODWORD(v27[0]));
      v8 = *((_DWORD *)this + 37);
    }
    while ( (unsigned int)v7 < v8 );
    v7 = (rglEntity **)*((_DWORD *)this + 36);
  }
  if ( (unsigned int)v7 < v8 )
  {
    do
    {
      if ( (*(int (__fastcall **)(rglEntity *))(*(_DWORD *)*v7 + 52))(*v7) == 1 )
      {
        v26 = *v7;
        v11 = (_DWORD *)*((_DWORD *)*v7 + 5);
        v12 = v11;
        if ( v11 )
        {
          do
          {
            v13 = (_DWORD *)v12[1];
            v14 = *v13;
            v15 = (_DWORD *)v13[1];
            if ( v15 )
              *v15 = v14;
            else
              *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 10) + 4 * v12[2]) + 36 * v12[3] + 32) = v14;
            if ( *v13 )
            {
              *(_DWORD *)(*v13 + 4) = v13[1];
            }
            else if ( !v13 )
            {
              _assert2();
            }
            *v13 = *((_DWORD *)this + 14);
            *((_DWORD *)this + 14) = v13;
            v12 = (_DWORD *)*v12;
          }
          while ( v12 );
          *((_DWORD *)v26 + 5) = 0;
          v16 = v11;
          do
          {
            v17 = v16;
            v16 = (_DWORD *)*v16;
          }
          while ( v16 );
          *v17 = *((_DWORD *)this + 18);
          *((_DWORD *)this + 18) = v11;
        }
        else
        {
          *((_DWORD *)v26 + 5) = 0;
        }
        rglScene_map::insert_entity(this, *v7);
      }
      ++v7;
    }
    while ( (unsigned int)v7 < *((_DWORD *)this + 37) );
  }
  v18 = (int *)*((_DWORD *)this + 205);
  v19 = *((_DWORD *)this + 206);
  if ( (unsigned int)v18 < v19 )
  {
    do
    {
      v20 = *v18++;
      rglParticle_system::tick(v20, v27, (float *)(v20 + 240));
      v19 = *((_DWORD *)this + 206);
    }
    while ( (unsigned int)v18 < v19 );
    v18 = (int *)*((_DWORD *)this + 205);
  }
  result = v19 - (_DWORD)v18;
  v22 = result >> 2;
  *((_DWORD *)this + 208) = result >> 2;
  if ( result >= 1 )
  {
    result = 0;
    do
    {
      v23 = (_DWORD *)v18[result];
      if ( (int)v23[102] <= 0 )
      {
        do
        {
          if ( v23[4] != v23[3] )
            break;
          v24 = &v18[v22 - 1];
          v25 = *v24;
          *v24 = (int)v23;
          *(_DWORD *)(*((_DWORD *)this + 205) + 4 * result) = v25;
          v22 = *((_DWORD *)this + 208) - 1;
          *((_DWORD *)this + 208) = v22;
          if ( result >= v22 )
            return result;
          v18 = (int *)*((_DWORD *)this + 205);
          v23 = (_DWORD *)v18[result];
        }
        while ( (int)v23[102] < 1 );
      }
      ++result;
    }
    while ( result < v22 );
  }
  return result;
}
