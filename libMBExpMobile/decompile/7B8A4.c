/*
 * func-name: _ZN11Agent_group39add_listening_classes_to_combat_messageERKiR14Combat_message
 * func-address: 0x7b8a4
 * export-type: decompile
 * callers: 0x79104, 0xeda04
 * callees: 0xc8988
 */

unsigned int __fastcall Agent_group::add_listening_classes_to_combat_message(
        Agent_group *this,
        int *a2,
        Combat_message *a3)
{
  int v6; // r7
  int v7; // r1
  int v8; // r2
  _DWORD *i; // r0
  int *v10; // r1
  unsigned int result; // r0
  int v12; // r2
  unsigned int v13; // r2
  int v14; // r3
  int v15; // [sp+4h] [bp-34h] BYREF
  int v16; // [sp+8h] [bp-30h] BYREF
  int v17; // [sp+Ch] [bp-2Ch] BYREF
  int v18; // [sp+10h] [bp-28h] BYREF

  v6 = *((_DWORD *)this + 1);
  v7 = *a2;
  v8 = 0;
  if ( off_7B8FDC )
  {
    for ( i = (_DWORD *)*((_DWORD *)this + 1); *i == v7; i += 1070 )
    {
      if ( ++v8 > 2 )
      {
        v10 = &v16;
        v16 = -1;
        return Combat_message::add_message_value(a3, v10);
      }
    }
    v12 = 0;
    v15 = 0;
    while ( 1 )
    {
      result = *(_DWORD *)(v6 + 4280 * v12);
      if ( result == v7 )
      {
        result = Combat_message::add_message_value(a3, &v15);
        v12 = v15;
      }
      v15 = ++v12;
      if ( v12 > 2 )
        break;
      v7 = *a2;
      v6 = *((_DWORD *)this + 1);
    }
  }
  else
  {
    result = *((_DWORD *)this + 1);
    do
    {
      if ( *(_DWORD *)result != v7 )
      {
        v13 = 0;
        v17 = 0;
        v14 = *((_DWORD *)this + 2);
        if ( v14 != v6 )
        {
          while ( 1 )
          {
            if ( *(_DWORD *)(v6 + 4280 * v13) == v7 )
            {
              Combat_message::add_message_value(a3, &v17);
              v6 = *((_DWORD *)this + 1);
              v14 = *((_DWORD *)this + 2);
              v13 = v17;
            }
            v17 = ++v13;
            result = 473650599 * ((v14 - v6) >> 3);
            if ( v13 >= result )
              break;
            v7 = *a2;
          }
        }
        return result;
      }
      ++v8;
      result += 4280;
    }
    while ( v8 <= 8 );
    v10 = &v18;
    v18 = -1;
    return Combat_message::add_message_value(a3, v10);
  }
  return result;
}
