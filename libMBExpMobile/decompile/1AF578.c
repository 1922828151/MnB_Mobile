/*
 * func-name: _ZN9Map_event18_rgl_construct_objEv
 * func-address: 0x1af578
 * export-type: decompile
 * callers: none
 * callees: 0x50ec0, 0x5113c, 0x20ea7c
 */

int __fastcall Map_event::_rgl_construct_obj(Map_event *this)
{
  unsigned int v2; // r2
  float v3; // r5
  float v4; // s20
  float v5; // s16
  float v6; // s18
  float v7; // s2
  int result; // r0

  *((_DWORD *)this + 4) = 0;
  rglString::clear((Map_event *)((char *)this + 20));
  *((_DWORD *)this + 52) = 0;
  *((_DWORD *)this + 42) = 0;
  *((_DWORD *)this + 41) = 0;
  *((_DWORD *)this + 46) = 1065353216;
  *((_DWORD *)this + 45) = 0;
  v2 = (((unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3) >> 16)
     & 0x7FFF;
  vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  v3 = (float)((float)(v2 % 0x3DC9) / 15817.0) * 6.2832;
  v4 = cosf(v3);
  v5 = *((float *)this + 45);
  v6 = *((float *)this + 46);
  v7 = sinf(v3);
  result = 1050253722;
  *((float *)this + 46) = (float)(v7 * v5) + (float)(v4 * v6);
  *((float *)this + 45) = (float)(v4 * v5) - (float)(v7 * v6);
  *((_DWORD *)this + 68) = -1;
  *((_DWORD *)this + 48) = 1050253722;
  *((_DWORD *)this + 49) = -971227136;
  return result;
}
