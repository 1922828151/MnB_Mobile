/*
 * func-name: _ZN5Agent32set_currently_being_used_item_idERKi
 * func-address: 0x9762c
 * export-type: decompile
 * callers: 0x95c68, 0xa2378, 0x229804, 0x22b5f4, 0x2caed8
 * callees: 0x1aab3c
 */

int __fastcall Agent::set_currently_being_used_item_id(Agent *this, int *a2)
{
  int v4; // r1
  int v5; // r7
  int v6; // r0
  _DWORD *v7; // r0
  int v8; // t1
  int result; // r0

  if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
  {
    v4 = *a2;
    v5 = *((_DWORD *)this + 9);
    if ( v5 != *a2 )
    {
      v6 = cur_mission;
      if ( v5 >= 0
        && *(_DWORD *)(cur_mission + 49960) > v5
        && *(_DWORD *)(664 * (v5 & 0xF)
                     + *(_DWORD *)(*(_DWORD *)(cur_mission + 49976) + (((unsigned int)v5 >> 2) & 0x3FFFFFFC))
                     + 4) )
      {
        qword_7B2060 = *((int *)this + 2);
        qword_7B2068 = *((int *)this + 9);
        Simple_trigger_list::tick(
          (Simple_trigger_list *)(mob_kinds
                                + 240
                                * *(_DWORD *)(664 * (*((_DWORD *)this + 9) & 0xF)
                                            + *(_DWORD *)(*(_DWORD *)(cur_mission + 49976)
                                                        + ((*((_DWORD *)this + 9) >> 2) & 0x3FFFFFFC))
                                            + 432)
                                + 228),
          -48);
        v4 = *a2;
        v6 = cur_mission;
      }
      if ( v4 >= 0 && *(_DWORD *)(v6 + 49960) > v4 )
      {
        v8 = *(_DWORD *)(v6 + 49976);
        v7 = (_DWORD *)(v6 + 49976);
        if ( *(_DWORD *)(664 * (v4 & 0xF) + *(_DWORD *)(v8 + (((unsigned int)v4 >> 2) & 0x3FFFFFFC)) + 4) )
        {
          qword_7B2060 = *((int *)this + 2);
          LODWORD(qword_7B2068) = *a2;
          qword_7B2068 = (int)qword_7B2068;
          Simple_trigger_list::tick(
            (Simple_trigger_list *)(mob_kinds
                                  + 240
                                  * *(_DWORD *)(664 * (*(_WORD *)a2 & 0xF)
                                              + *(_DWORD *)(*v7 + (((unsigned int)*a2 >> 2) & 0x3FFFFFFC))
                                              + 432)
                                  + 228),
            -47);
        }
      }
    }
  }
  result = *a2;
  *((_DWORD *)this + 9) = *a2;
  return result;
}
