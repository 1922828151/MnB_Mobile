/*
 * func-name: _ZNK7Missile26get_missile_rotation_frameEv
 * func-address: 0xd3c24
 * export-type: decompile
 * callers: 0xd0910, 0xd3f24, 0xd4dd0
 * callees: 0x50ec0, 0x5113c
 */

int __fastcall Missile::get_missile_rotation_frame(Missile *this, int a2)
{
  int result; // r0
  int v4; // r7
  int v5; // r2
  int v6; // r0
  unsigned int v7; // r2
  float v8; // r5
  float v9; // r6
  float v10; // s2
  int v11; // r0
  float v12; // s20
  float v13; // s22
  float v14; // s16
  float v15; // s26
  float v16; // s18
  float v17; // s24
  unsigned int v18; // r2
  float v19; // r5
  float v20; // s28

  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 1065353216;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *(_DWORD *)this = -1287930578;
  *((_DWORD *)this + 1) = 0x80000000;
  *((_DWORD *)this + 2) = -1082130432;
  *((_DWORD *)this + 8) = 1065353216;
  *((_DWORD *)this + 9) = 0;
  result = 8256;
  *((_DWORD *)this + 10) = -1287930578;
  v4 = *(_DWORD *)(a2 + 8256);
  if ( v4 >= 0 )
  {
    result = item_kinds;
    v5 = *(_DWORD *)(item_kinds + 3120 * v4 + 3016);
    if ( (unsigned __int8)v5 != 0xA )
    {
      v4 = *(_DWORD *)(a2 + 8264);
      if ( v4 < 0 )
        return result;
      v5 = *(_DWORD *)(item_kinds + 3120 * v4 + 3016);
    }
    if ( (unsigned __int8)v5 == 0xA )
    {
      v6 = *(_DWORD *)(item_kinds + 3120 * v4 + 3024);
      if ( (v6 & 0xFF000) != 0x30000 )
      {
        v17 = 0.0;
        v14 = -1.0;
        v16 = 1.0;
        v13 = -0.000000043711;
        v12 = -0.0;
        v15 = 0.0;
      }
      else
      {
        v7 = (((unsigned int)&loc_269EC0
             + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
             + 3) >> 16)
           & 0x7FFF;
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        v8 = (float)((float)((float)(v7 % 0x3DC9) / 15817.0) * 0.4) + 0.5;
        v9 = sinf(v8);
        v10 = cosf(v8);
        v11 = item_kinds + 3120 * v4;
        v12 = (float)(v10 * -0.0) + v9;
        v13 = (float)(v10 * -0.000000043711) + (float)(v9 * 0.0);
        v14 = (float)(v9 * 0.0) - v10;
        v15 = (float)(v10 * 0.0) - (float)(v9 * -0.000000043711);
        v16 = v10 - (float)(v9 * -0.0);
        v17 = (float)(v10 * 0.0) + v9;
        *(float *)this = v13;
        *((float *)this + 1) = v12;
        *((float *)this + 2) = v14;
        *((float *)this + 4) = v15;
        *((float *)this + 5) = v16;
        *((float *)this + 6) = v17;
        v6 = *(_DWORD *)(v11 + 3024);
      }
      result = v6 & 0xFF000;
      if ( result == 0x20000 )
      {
        v18 = (((unsigned int)&loc_269EC0
              + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
              + 3) >> 16)
            & 0x7FFF;
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        v19 = (float)((float)((float)(v18 % 0x3DC9) / 15817.0) * 0.4) + 3.2416;
        v20 = sinf(v19);
        *(float *)&result = cosf(v19);
        *(float *)this = (float)(*(float *)&result * v13) + (float)(v20 * v15);
        *((float *)this + 1) = (float)(*(float *)&result * v12) + (float)(v20 * v16);
        *((float *)this + 2) = (float)(*(float *)&result * v14) + (float)(v20 * v17);
        *((float *)this + 4) = (float)(*(float *)&result * v15) - (float)(v20 * v13);
        *((float *)this + 5) = (float)(*(float *)&result * v16) - (float)(v20 * v12);
        *((float *)this + 6) = (float)(*(float *)&result * v17) - (float)(v20 * v14);
      }
    }
  }
  return result;
}
