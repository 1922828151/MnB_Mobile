/*
 * func-name: _ZN7Mission20issue_order_to_groupERKiS1_
 * func-address: 0xedb3c
 * export-type: decompile
 * callers: 0x79104, 0x7ba20, 0x22a720
 * callees: 0xa6e18, 0xec2bc, 0xeda04
 */

void *__fastcall Mission::issue_order_to_group(Mission *this, int *a2, const int *a3)
{
  int v6; // lr
  int v7; // r3
  unsigned int v8; // r2
  unsigned int v9; // r0
  unsigned int v10; // r1
  char *v11; // r3
  int v12; // r2
  char *v13; // r3
  void *result; // r0
  int v15; // [sp+8h] [bp-30h] BYREF
  int v16; // [sp+Ch] [bp-2Ch] BYREF
  int v17[10]; // [sp+10h] [bp-28h] BYREF

  v6 = *((_DWORD *)this + 6);
  v7 = *a2 & 0xF;
  v8 = (unsigned int)*a2 >> 4;
  v9 = *(_DWORD *)(24240 * (__int16)v7 + *(_DWORD *)(v6 + 4 * v8) + 1092);
  if ( !off_7B8FDC )
  {
    if ( v9 > 7 )
      v9 = 7;
    v17[0] = v9;
    goto LABEL_9;
  }
  if ( v9 > 0xFA )
    v9 = 250;
  v17[0] = v9;
  if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
  {
LABEL_9:
    Agent::clear_agent_special_classes_with_leader((Agent *)(24240 * (__int16)v7 + *(_DWORD *)(v6 + 4 * v8)));
    v9 = v17[0];
  }
  v10 = 0;
  v11 = (char *)this + 16 * v9;
  v16 = 0;
  v12 = *((_DWORD *)v11 + 10405);
  if ( *((_DWORD *)v11 + 10406) != v12 )
  {
    do
    {
      if ( *(_DWORD *)(v12 + 4280 * v10) == *a2 )
      {
        Mission::issue_order_to_group_class(this, v17, &v16, a3);
        v9 = v17[0];
        v10 = v16;
      }
      v13 = (char *)this + 16 * v9;
      v16 = ++v10;
      v12 = *((_DWORD *)v13 + 10405);
    }
    while ( v10 < 473650599 * ((*((_DWORD *)v13 + 10406) - v12) >> 3) );
  }
  result = off_7B8FDC;
  if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
  {
    v15 = -1;
    return (void *)Mission::display_order_message(this, v17, &v15, a2, a3);
  }
  return result;
}
