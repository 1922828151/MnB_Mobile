/*
 * func-name: _ZN7Mission65is_there_a_listening_group_class_whose_fire_order_is_fire_at_willEv
 * func-address: 0xedd04
 * export-type: decompile
 * callers: 0x2caed8, 0x2d3970
 * callees: none
 */

int __fastcall Mission::is_there_a_listening_group_class_whose_fire_order_is_fire_at_will(Mission *this)
{
  int result; // r0
  int v3; // r6
  bool v4; // cc
  int v5; // r3
  unsigned int v6; // r3
  int v7; // r7
  int v8; // r12
  int v9; // lr
  char *v10; // r0
  _DWORD *v11; // r8
  unsigned int v12; // r4
  int v13; // r1
  int v14; // r7
  int v15; // r2
  _DWORD *v16; // r5

  result = 0;
  v3 = *(_DWORD *)(cur_mission + 120);
  v4 = v3 <= 0;
  if ( v3 >= 0 )
    v4 = *(_DWORD *)(cur_mission + 8) <= v3;
  if ( !v4 )
  {
    v5 = *(_DWORD *)(cur_mission + 24);
    if ( *(_DWORD *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                   + *(_DWORD *)(v5 + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC))
                   + 4) )
    {
      v6 = *(_DWORD *)(24240 * (*((_DWORD *)this + 30) & 0xF)
                     + *(_DWORD *)(v5 + ((*((_DWORD *)this + 30) >> 2) & 0x3FFFFFFC))
                     + 1092);
      if ( off_7B8FDC )
      {
        if ( v6 > 0xFA )
          v6 = 250;
      }
      else if ( v6 > 7 )
      {
        v6 = 7;
      }
      v7 = cur_mission + 16 * v6;
      v8 = *(_DWORD *)(v7 + 41620);
      v9 = *(_DWORD *)(v7 + 41624);
      if ( v9 != v8 )
      {
        v10 = (char *)this + 16 * v6;
        v11 = v10 + 41624;
        v12 = 0;
        v13 = *((_DWORD *)v10 + 10405);
        while ( 1 )
        {
          v14 = *(_DWORD *)(v13 + 4280 * v12);
          if ( v14 != -1 )
          {
            v15 = 0;
            v16 = (_DWORD *)(v13 + 16);
            if ( *v11 != v13 )
              break;
          }
LABEL_18:
          ++v12;
          result = 0;
          if ( v12 >= 473650599 * ((v9 - v8) >> 3) )
            return result;
        }
        while ( 1 )
        {
          if ( *(v16 - 4) == v14 )
          {
            result = 1;
            if ( *v16 == 1 )
              break;
          }
          v16 += 1070;
          if ( ++v15 >= (unsigned int)(473650599 * ((*v11 - v13) >> 3)) )
            goto LABEL_18;
        }
      }
    }
  }
  return result;
}
