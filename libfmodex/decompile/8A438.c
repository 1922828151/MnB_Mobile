/*
 * func-name: sub_8A438
 * func-address: 0x8a438
 * export-type: decompile
 * callers: 0x8b1f4
 * callees: 0x88d58, 0x891dc
 */

int __fastcall sub_8A438(int a1, float *a2, int a3)
{
  if ( a3 < 0 )
  {
    sub_891DC(a1, (int)a2, 2 * *(_DWORD *)(a1 + 81964));
    return sub_8A264(a1, a2);
  }
  else
  {
    sub_88D58(a1, (int)a2, 2 * *(_DWORD *)(a1 + 81964));
    return sub_8A098(a1, a2);
  }
}
