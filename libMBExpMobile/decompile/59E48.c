/*
 * func-name: _ZN5Agent16set_wielded_itemERKiS1_
 * func-address: 0x59e48
 * export-type: decompile
 * callers: 0x596d0, 0x70b00, 0x76314, 0x77998, 0x7bb98, 0x839bc, 0x85afc, 0xa70dc, 0xa941c, 0xc6864, 0xeeba0, 0x1555e0, 0x2b50d8, 0x2caed8
 * callees: 0xadec4
 */

int __fastcall Agent::set_wielded_item(Agent *this, const int *a2, const int *a3)
{
  int result; // r0
  int v7; // r7
  _DWORD *v8; // r7
  int v9; // t1
  _DWORD *v10; // r6
  int v11; // r5
  int v12; // r4
  int *v13; // r4
  _DWORD *v14; // r5
  int v15; // r6
  int v16; // r7

  result = *((_DWORD *)this + *a2 + 304);
  if ( result != *a3 )
  {
    if ( result >= 0 && *((int *)this + 2 * result + 281) >= 0 )
    {
      qword_7B2060 = *((int *)this + 2);
      qword_7B2068 = *((int *)this + 2 * *((_DWORD *)this + *a2 + 304) + 281);
      v7 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
      v9 = *(_DWORD *)(v7 + 460);
      v8 = (_DWORD *)(v7 + 460);
      if ( v9 >= 1 )
      {
        v10 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
        v11 = 0;
        v12 = 0;
        do
        {
          Trigger::tick((Trigger *)(*v10 + v11), -58);
          v11 += 376;
          ++v12;
        }
        while ( v12 < *v8 );
      }
    }
    *((_DWORD *)this + *a2 + 304) = *a3;
    result = *((_DWORD *)this + *a2 + 304);
    if ( result >= 0 )
    {
      result = *((_DWORD *)this + 2 * result + 281);
      if ( result >= 0 )
      {
        qword_7B2060 = *((int *)this + 2);
        qword_7B2068 = *((int *)this + 2 * *((_DWORD *)this + *a2 + 304) + 281);
        result = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
        v13 = (int *)(result + 460);
        if ( *(int *)(result + 460) >= 1 )
        {
          v14 = (_DWORD *)(result + 464);
          v15 = 0;
          v16 = 0;
          do
          {
            Trigger::tick((Trigger *)(*v14 + v15), -57);
            v15 += 376;
            ++v16;
            result = *v13;
          }
          while ( v16 < *v13 );
        }
      }
    }
  }
  return result;
}
