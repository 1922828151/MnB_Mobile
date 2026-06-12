/*
 * func-name: _ZN7Mission21display_order_messageERKiS1_S1_S1_
 * func-address: 0xeda04
 * export-type: decompile
 * callers: 0xedb3c, 0x1555e0
 * callees: 0x7b8a4, 0xc896c, 0xc8988, 0xc89a8
 */

int __fastcall Mission::display_order_message(Mission *this, const int *a2, const int *a3, int *a4, const int *a5)
{
  int v9; // r1
  int *v10; // r1
  int v11; // r2
  int v12; // t1
  int *v13; // r3
  const int *v14; // r1
  int v16; // [sp+0h] [bp-C0h] BYREF
  int v17; // [sp+4h] [bp-BCh] BYREF
  int v18; // [sp+8h] [bp-B8h] BYREF
  int v19; // [sp+Ch] [bp-B4h] BYREF
  _DWORD v20[44]; // [sp+10h] [bp-B0h] BYREF

  v20[0] = -1;
  v20[1] = -1;
  v20[2] = 2;
  v20[35] = 0;
  v9 = 24240 * (*a4 & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + (((unsigned int)*a4 >> 2) & 0x3FFFFFFC));
  v12 = *(_DWORD *)(v9 + 56);
  v10 = (int *)(v9 + 56);
  v11 = v12;
  if ( v12 >= 0 && *(int *)((char *)&multiplayer_data[74] + v11 * (_DWORD)&stru_101D8) == 2 )
  {
    v13 = &v17;
    v17 = 1;
  }
  else
  {
    v19 = -1;
    v18 = 1;
    v10 = &v19;
    v13 = &v18;
  }
  Combat_message::init_combat_message(v20, v10, a4, v13);
  Combat_message::add_message_value((int)v20, a5);
  if ( *a3 < 0 )
  {
    Agent_group::add_listening_classes_to_combat_message(
      (Mission *)((char *)this + 16 * *a2 + 41616),
      a4,
      (Combat_message *)v20);
  }
  else
  {
    if ( *a3 > 8 )
    {
      v14 = &v16;
      v16 = -1;
    }
    else
    {
      v14 = a3;
    }
    Combat_message::add_message_value((int)v20, v14);
  }
  return Combat_message::display_message((Combat_message *)v20);
}
