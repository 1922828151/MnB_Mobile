/*
 * func-name: _ZN5Agent8set_aisbEi
 * func-address: 0x5d228
 * export-type: decompile
 * callers: 0x2b1940
 * callees: 0x5d8e0
 */

char *__fastcall Agent::set_aisb(Agent *this, unsigned int a2)
{
  int v3; // r12
  unsigned int v4; // r0
  int v5; // r2
  int v6; // r3
  int v7; // r0
  bool v8; // zf
  float v9; // s0
  char *result; // r0

  v3 = 0;
  v4 = *((_DWORD *)this + 351);
  v5 = 0;
  v6 = 0;
  if ( v4 <= 8 )
  {
    v5 = 1;
    if ( ((1 << v4) & 0x190) != 0 )
    {
      v6 = 0;
    }
    else
    {
      v5 = 0;
      v6 = 0;
      if ( ((1 << v4) & 0x60) != 0 )
      {
        v6 = 1;
        v5 = 0;
      }
    }
  }
  *((_DWORD *)this + 351) = a2;
  if ( a2 <= 8 )
  {
    v7 = 1;
    if ( ((1 << a2) & 0x190) != 0 )
      goto LABEL_11;
    if ( ((1 << a2) & 0x60) != 0 )
      v3 = 1;
  }
  v7 = 0;
LABEL_11:
  v8 = v6 == v3;
  if ( v6 == v3 )
    v8 = v5 == v7;
  if ( !v8 || *((_BYTE *)this + 23140) )
  {
    *((_BYTE *)this + 23140) = 0;
    Agent::auto_select_weapon_mode(this);
    a2 = *((_DWORD *)this + 351);
  }
  if ( a2 - 4 > 0xA )
    v9 = 5.0;
  else
    v9 = flt_3A2C20[a2 - 4];
  vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  result = (char *)this + 1392;
  *((float *)this + 348) = v9
                         * (float)((float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) * 0.5)
                                 + 0.75);
  return result;
}
