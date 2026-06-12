/*
 * func-name: _ZN5Party4initEv
 * func-address: 0x1af81c
 * export-type: decompile
 * callers: 0x1af80c, 0x1b4b34, 0x1b5294, 0x1c96b4, 0x33009c
 * callees: none
 */

_QWORD *__fastcall Party::init(Party *this)
{
  unsigned int v1; // r5
  float v2; // s4
  _QWORD *result; // r0

  *((_DWORD *)this + 130) = -1;
  *((_DWORD *)this + 5338) = 0;
  *((_DWORD *)this + 131) = 0;
  *((_DWORD *)this + 132) = 0;
  *((_DWORD *)this + 124) = -1;
  *((_DWORD *)this + 125) = 0;
  *((_DWORD *)this + 76) = 0;
  *((_DWORD *)this + 77) = 0;
  *((_DWORD *)this + 78) = 0;
  *((_DWORD *)this + 183) = 0;
  *((_DWORD *)this + 160) = 0;
  *((_DWORD *)this + 161) = 0;
  *((_DWORD *)this + 176) = 0;
  *((_DWORD *)this + 164) = 0;
  *((_DWORD *)this + 163) = 0;
  *((_DWORD *)this + 178) = 0;
  *((_QWORD *)this + 97) = 0;
  *((_QWORD *)this + 98) = 0;
  *((_DWORD *)this + 121) = 1041865114;
  *((_DWORD *)this + 147) = 0;
  *((_DWORD *)this + 148) = 1065353216;
  *((_DWORD *)this + 141) = 0;
  *((_DWORD *)this + 140) = 0;
  *((_DWORD *)this + 5318) = 0;
  *((_DWORD *)this + 5319) = 0;
  *((_DWORD *)this + 5320) = 0;
  *((_DWORD *)this + 145) = 0;
  *((_DWORD *)this + 127) = 1060320051;
  *((_DWORD *)this + 128) = 0;
  *((_DWORD *)this + 129) = 0;
  *((_DWORD *)this + 81) = 0;
  *((_DWORD *)this + 80) = 1065353216;
  *((_DWORD *)this + 83) = 0;
  *((_DWORD *)this + 82) = 1036831949;
  *((_DWORD *)this + 84) = 0;
  *((_DWORD *)this + 5329) = 0;
  *((_DWORD *)this + 5323) = 0;
  *((_DWORD *)this + 5324) = -1;
  *((_DWORD *)this + 5325) = 0;
  *((_DWORD *)this + 5326) = 0;
  *((_DWORD *)this + 165) = 1092616192;
  *((_DWORD *)this + 122) = -998637568;
  *((_DWORD *)this + 123) = 0;
  *((_DWORD *)this + 5328) = -915135488;
  *((_DWORD *)this + 5327) = -943501312;
  *((_BYTE *)this + 596) = 1;
  *((_BYTE *)this + 597) = 1;
  *((_BYTE *)this + 156) = 0;
  *((_DWORD *)this + 5345) = *((_DWORD *)this + 5344);
  *((_BYTE *)this + 616) = 0;
  *((_DWORD *)this + 153) = -1;
  *((_DWORD *)this + 151) = *((_DWORD *)this + 150);
  *((_BYTE *)this + 21416) = 0;
  *(_QWORD *)((char *)this + 532) = 0;
  *(_QWORD *)((char *)this + 540) = 0;
  *((_DWORD *)this + 138) = 0;
  *((_DWORD *)this + 137) = 0;
  *((_DWORD *)this + 139) = 1065353216;
  *((_DWORD *)this + 192) = 1065353216;
  *((_DWORD *)this + 193) = 1065353216;
  *((_DWORD *)this + 146) = 0;
  v1 = (unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  vc_rand_seed = (int)&loc_269EC0 + v1 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  *((float *)this + 5339) = (float)((float)((float)((float)((HIWORD(v1) & 0x7FFF) % 0x3DC9u) / 15817.0)
                                          + (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0))
                                  * 0.7)
                          + 0.5;
  vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  v2 = (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) + -0.5;
  *((float *)this + 181) = v2 + v2;
  vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  *((float *)this + 182) = (float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) + -0.5)
                         + (float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) + -0.5);
  result = (_QWORD *)((char *)this + 21388);
  *result = 0;
  result[1] = 0;
  return result;
}
