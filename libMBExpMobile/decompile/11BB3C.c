/*
 * func-name: _ZN17Terrain_generator14set_flora_specEv
 * func-address: 0x11bb3c
 * export-type: decompile
 * callers: 0xdd4bc
 * callees: 0x11e028
 */

int __fastcall Terrain_generator::set_flora_spec(Terrain_generator *this)
{
  int v2; // r0
  int v3; // r3
  int v4; // r5
  int v5; // r6
  unsigned int v6; // r0
  void *v7; // r7
  int v8; // r8
  unsigned int v10; // r0
  unsigned int v11; // r0

  v2 = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  vc_rand_seed = v2;
  v3 = 2;
  v4 = 0;
  v5 = 0;
  switch ( (dword_3D9148 - 1) & ((*((_DWORD *)this + 4) & (unsigned int)((dword_3D9148 - 1) << 28)) >> 28) )
  {
    case 5u:
      break;
    case 0xAu:
      v10 = (unsigned int)&loc_269EC0 + v2 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
      v4 = 2;
      vc_rand_seed = (int)&loc_269EC0 + v10 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
      v3 = BYTE2(vc_rand_seed) & 1 | 2;
      v5 = (HIWORD(v10) & 3) + 2;
      break;
    case 0xBu:
      v11 = (unsigned int)&loc_269EC0 + v2 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
      vc_rand_seed = (int)&loc_269EC0 + v11 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
      v3 = BYTE2(vc_rand_seed) & 1 | 2;
      v5 = (HIWORD(v11) & 3) + 2;
      goto LABEL_3;
    case 0xCu:
      v5 = 2;
      vc_rand_seed = (int)&loc_269EC0 + v2 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
      v3 = BYTE2(vc_rand_seed) & 1 | 2;
      break;
    case 0xDu:
      vc_rand_seed = (int)&loc_269EC0 + v2 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
      v5 = (HIWORD(vc_rand_seed) & 1) + 3;
      break;
    default:
      v6 = (unsigned int)&loc_269EC0 + v2 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
      vc_rand_seed = (int)&loc_269EC0 + v6 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
      v3 = BYTE2(vc_rand_seed) & 1 | 4;
      v5 = (HIWORD(v6) & 3) + 3;
LABEL_3:
      v4 = 4;
      break;
  }
  v7 = off_7B8FDC;
  v8 = dword_451138;
  Terrain_generator::fill_flora_set_table(this, (char *)&unk_F92044 + (_DWORD)this, 1, v3);
  if ( v8 < 10 && v7 == 0 )
    v4 = 0;
  Terrain_generator::fill_flora_set_table(this, (char *)&unk_F92864 + (_DWORD)this, 2, v4);
  Terrain_generator::fill_flora_set_table(this, (char *)&unk_F92454 + (_DWORD)this, 0, v5);
  return Terrain_generator::fill_flora_set_table(this, (char *)&unk_F92C74 + (_DWORD)this, 3, 0);
}
