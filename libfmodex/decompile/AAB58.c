/*
 * func-name: sub_AAB58
 * func-address: 0xaab58
 * export-type: decompile
 * callers: 0xaa9b4
 * callees: 0xada50, 0xada74, 0xade1c
 */

int __fastcall sub_AAB58(int a1)
{
  int v2; // r5
  void (__fastcall *v3)(_DWORD); // r3
  int v4; // r0

  *(_BYTE *)(a1 + 268) = 1;
  sub_ADA50(*(_DWORD *)(a1 + 284), 0);
  while ( 1 )
  {
    v2 = *(unsigned __int8 *)(a1 + 268);
    if ( !*(_BYTE *)(a1 + 268) )
      break;
    while ( 1 )
    {
      if ( *(_DWORD *)(a1 + 280) )
        sub_ADA74(*(_DWORD *)(a1 + 280));
      if ( !*(_BYTE *)(a1 + 268) )
        break;
      v3 = *(void (__fastcall **)(_DWORD))(a1 + 288);
      if ( v3 )
        v3(*(_DWORD *)(a1 + 272));
      else
        (**(void (__fastcall ***)(int))a1)(a1);
      v4 = *(_DWORD *)(a1 + 292);
      if ( !v4 )
        break;
      sub_ADE1C(v4);
      v2 = *(unsigned __int8 *)(a1 + 268);
      if ( !*(_BYTE *)(a1 + 268) )
        goto LABEL_10;
    }
  }
LABEL_10:
  sub_ADA50(*(_DWORD *)(a1 + 284), v2);
  return v2;
}
