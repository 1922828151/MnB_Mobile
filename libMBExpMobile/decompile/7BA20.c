/*
 * func-name: _ZN5Agent11issue_orderEi
 * func-address: 0x7ba20
 * export-type: decompile
 * callers: none
 * callees: 0xadec4, 0xedb3c
 */

int __fastcall Agent::issue_order(Agent *this, int a2)
{
  int result; // r0
  int *v4; // r4
  _DWORD *v5; // r5
  int v6; // r6
  int v7; // r7
  int v8; // [sp+4h] [bp-1Ch] BYREF

  v8 = a2;
  Mission::issue_order_to_group((Mission *)cur_mission, (const int *)this + 2, &v8);
  qword_7B2060 = v8;
  qword_7B2068 = *((int *)this + 2);
  result = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
  v4 = (int *)(result + 460);
  if ( *(int *)(result + 460) >= 1 )
  {
    v5 = (_DWORD *)(result + 464);
    v6 = 0;
    v7 = 0;
    do
    {
      Trigger::tick((Trigger *)(*v5 + v6), -71);
      v6 += 376;
      ++v7;
      result = *v4;
    }
    while ( v7 < *v4 );
  }
  return result;
}
