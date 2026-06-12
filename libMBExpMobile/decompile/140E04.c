/*
 * func-name: _ZN16Multiplayer_data16init_server_nameEv
 * func-address: 0x140e04
 * export-type: decompile
 * callers: 0x2794ac, 0x27aa1c
 * callees: 0x20e1a0, 0x20e888
 */

int __fastcall Multiplayer_data::init_server_name(int this)
{
  rglString *v1; // r4
  unsigned int v2; // r2
  int v3; // [sp+4h] [bp-14h] BYREF

  if ( !*(_DWORD *)((char *)&unk_FBCEAC + this) )
  {
    v1 = (rglString *)((char *)&unk_FBCEA0 + this);
    rglString::operator=((int)&unk_FBCEA0 + this, "Server");
    v2 = (((unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                                     + 3) >> 16)
       & 0x7FFF;
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v3 = v2 % 0x270F + 1;
    return rglString::append(v1, &v3);
  }
  return this;
}
