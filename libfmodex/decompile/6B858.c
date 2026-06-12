/*
 * func-name: sub_6B858
 * func-address: 0x6b858
 * export-type: decompile
 * callers: 0x6c800
 * callees: 0x6b4e0, 0x9f1e0, 0xa483c, 0xaa3a4
 */

int __fastcall sub_6B858(int a1)
{
  int v2; // r6
  _BYTE v4[512]; // [sp+14h] [bp-224h] BYREF
  int v5; // [sp+214h] [bp-24h] BYREF

  v2 = sub_A483C(*(_DWORD *)(a1 + 272), 0, 0);
  if ( !v2 )
  {
    if ( sub_6B4E0(a1, (int)v4, 512, 0) || sub_AA3A4(v4, "[reference]", 11) )
    {
      return 25;
    }
    else
    {
      while ( 1 )
      {
        v2 = sub_6B4E0(a1, (int)v4, 512, 0);
        if ( v2 )
          break;
        if ( !sub_AA3A4("Ref", v4, 3) )
        {
          if ( sub_6B4E0(a1, (int)v4, 512, &v5) )
            return v2;
          sub_9F1E0(a1);
        }
      }
      return 0;
    }
  }
  return v2;
}
