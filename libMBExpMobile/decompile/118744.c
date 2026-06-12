/*
 * func-name: _ZN17Terrain_generator16set_terrain_specEv
 * func-address: 0x118744
 * export-type: decompile
 * callers: 0xdd4bc
 * callees: none
 */

_QWORD *__fastcall Terrain_generator::set_terrain_spec(Terrain_generator *this)
{
  unsigned int v1; // r6
  int v2; // r5
  int v3; // r4
  int v4; // r1
  int v5; // r5
  unsigned int v6; // r4
  int v7; // r1
  int v8; // r4
  unsigned int v9; // kr00_4
  _DWORD *v10; // r6
  _DWORD *v11; // r3
  int v12; // r3
  char *v13; // r1
  _QWORD *v14; // r1
  __int64 v15; // d17
  _QWORD *result; // r0

  vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  v1 = vc_rand_seed;
  *((_DWORD *)this + 42) = -1;
  *((_DWORD *)this + 84) = -1;
  *((_DWORD *)this + 126) = -1;
  *((_DWORD *)this + 168) = -1;
  *((_DWORD *)this + 210) = -1;
  *((_DWORD *)this + 252) = -1;
  *((_DWORD *)this + 294) = -1;
  *((_DWORD *)this + 336) = -1;
  *((_DWORD *)this + 378) = -1;
  *((_DWORD *)this + 420) = -1;
  *((_DWORD *)this + 462) = -1;
  *((_DWORD *)this + 504) = -1;
  *((_DWORD *)this + 546) = -1;
  *((_DWORD *)this + 588) = -1;
  *((_DWORD *)this + 630) = -1;
  if ( (HIWORD(v1) & 1) == 1 )
  {
    *((_DWORD *)this + 42) = 1;
    *((_DWORD *)this + 45) = dword_2731B6C;
    *((_DWORD *)this + 47) = dword_2731B84;
    *((_DWORD *)this + 43) = dword_2731B88;
  }
  else
  {
    *((_DWORD *)this + 42) = 0;
    *((_DWORD *)this + 45) = dword_2731ABC;
    *((_DWORD *)this + 47) = dword_2731AD4;
    *((_DWORD *)this + 43) = dword_2731AD8;
  }
  *((_DWORD *)this + 44) = -1;
  vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  v2 = dword_3D9148;
  v3 = *((_DWORD *)this + 4);
  *(_DWORD *)((char *)&unk_F93084 + (_DWORD)this) = 1044549468;
  v4 = v2 - 1;
  v5 = 2;
  v6 = (v4 & ((v3 & (unsigned int)(v4 << 28)) >> 28)) - 2;
  v7 = 5;
  v9 = v6;
  v8 = -1;
  switch ( v9 )
  {
    case 0u:
      v5 = 3;
      v8 = 3;
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      goto LABEL_11;
    case 1u:
      v5 = 2;
      v8 = 2;
      goto LABEL_11;
    case 2u:
    case 0xAu:
      v7 = 4;
      v5 = -1;
      goto LABEL_10;
    case 3u:
    case 0xBu:
      v5 = -1;
      *(_DWORD *)((char *)&unk_F93084 + (_DWORD)this) = 1048911544;
      v7 = 6;
      goto LABEL_10;
    case 4u:
    case 5u:
    case 6u:
    case 7u:
      goto LABEL_11;
    case 8u:
      v7 = 7;
      v5 = 3;
      goto LABEL_10;
    case 9u:
      v7 = 7;
      v8 = 7;
      goto LABEL_11;
    default:
LABEL_10:
      v8 = -1;
LABEL_11:
      *((_DWORD *)this + 84) = v7;
      v10 = (_DWORD *)((char *)&ground_specs + 176 * (__int16)v7);
      *((_DWORD *)this + 87) = v10[36];
      *((_DWORD *)this + 89) = v10[42];
      *((_DWORD *)this + 85) = v10[43];
      *((_DWORD *)this + 86) = -1;
      *((_DWORD *)this + 126) = v5;
      if ( v5 >= 0 )
      {
        v11 = (_DWORD *)((char *)&ground_specs + 176 * (__int16)v5);
        *((_DWORD *)this + 129) = v11[36];
        *((_DWORD *)this + 131) = v11[42];
        *((_DWORD *)this + 127) = v11[43];
        *((_DWORD *)this + 128) = -1;
      }
      *((_DWORD *)this + 168) = 8;
      *((_DWORD *)this + 171) = dword_273203C;
      *((_DWORD *)this + 173) = dword_2732054;
      *((_DWORD *)this + 169) = dword_2732058;
      *((_DWORD *)this + 170) = -1;
      *((_DWORD *)this + 88) = 0;
      if ( v8 < 0 )
      {
        v13 = (char *)&ground_specs + 176 * (__int16)v7;
      }
      else
      {
        v12 = *((_DWORD *)&ground_specs + 44 * (__int16)v8 + 37);
        if ( v12 )
          *((_DWORD *)this + 88) = v12;
        v13 = (char *)&ground_specs + 176 * (__int16)v8;
      }
      v14 = v13 + 152;
      v15 = v14[1];
      result = (_QWORD *)((char *)&unk_F930C8 + (_DWORD)this);
      *result = *v14;
      result[1] = v15;
      return result;
  }
}
