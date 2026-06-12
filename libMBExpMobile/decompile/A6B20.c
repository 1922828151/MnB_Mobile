/*
 * func-name: _ZN5Agent25select_action_alternativeEi
 * func-address: 0xa6b20
 * export-type: decompile
 * callers: 0x9bff0
 * callees: 0x51be0
 */

int __fastcall Agent::select_action_alternative(Agent *this, int a2)
{
  int v3; // r0
  int v4; // r10
  float *v5; // r5
  size_t v6; // r6
  _DWORD *v7; // r7
  int v8; // r0
  int i; // r9
  int v10; // r11
  bool v11; // zf
  _DWORD *v12; // r1
  float v13; // s0
  int j; // r0
  float v15; // s2
  unsigned int v16; // r2
  int result; // r0
  int v18; // r1
  float *v19; // r3
  signed int v20; // s4
  int v21; // r2
  float v22; // s0
  float v23; // s2
  int v24; // [sp+8h] [bp-128h]
  _BYTE v25[292]; // [sp+Ch] [bp-124h] BYREF

  v24 = *((_DWORD *)this + 12 * a2 + 209);
  v3 = **((_DWORD **)this + 232) + 308 * v24;
  v4 = *(_DWORD *)(v3 + 148);
  if ( v4 < 1 )
  {
    v13 = 0.0;
  }
  else
  {
    v5 = (float *)v25;
    v6 = 0;
    v7 = (_DWORD *)(*(_DWORD *)(v3 + 144) + 4);
    v8 = -100;
    for ( i = 0; i < v4; ++i )
    {
      v10 = 0;
      if ( (*v7 & 0x1000000) != 0 )
      {
        v10 = 2;
        if ( (*((_BYTE *)this + 936) & 4) == 0 )
          v10 = -10;
      }
      if ( (*v7 & 0x2000000) != 0 )
      {
        v11 = (*((_BYTE *)this + 936) & 8) == 0;
        if ( (*((_BYTE *)this + 936) & 8) != 0 )
          v11 = *((_DWORD *)this + 68) == -1;
        if ( v11 )
          v10 -= 10;
        else
          v10 += 2;
      }
      if ( v10 == v8 )
      {
        *(_DWORD *)&v25[v6] = 1065353216;
      }
      else
      {
        v12 = &v25[v6];
        if ( v10 <= v8 )
        {
          *v12 = 0;
        }
        else
        {
          *v12 = 1065353216;
          if ( i >= 1 )
            memset(v25, 0, v6);
          v8 = v10;
        }
      }
      v7 += 71;
      v6 += 4;
    }
    v13 = 0.0;
    for ( j = 0; j < v4; ++j )
    {
      v15 = *v5++;
      v13 = v13 + v15;
    }
  }
  v16 = (((unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3) >> 16)
      & 0x7FFF;
  vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  result = -1;
  v18 = *(_DWORD *)(**((_DWORD **)this + 232) + 308 * v24 + 148);
  if ( v18 > 0 )
  {
    v19 = (float *)v25;
    v20 = v16 % 0x3DC9;
    v21 = 0;
    v22 = v13 * (float)((float)v20 / 15817.0);
    v23 = 0.0;
    while ( 1 )
    {
      v23 = v23 + *v19;
      if ( v22 <= v23 )
        break;
      ++v21;
      ++v19;
      if ( v21 >= v18 )
        return result;
    }
    return v21;
  }
  return result;
}
