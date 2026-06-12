/*
 * func-name: sub_2F6B8
 * func-address: 0x2f6b8
 * export-type: decompile
 * callers: 0x2f724
 * callees: 0xadc14, 0xade34, 0xae284, 0xae570, 0xae5c8
 */

int __fastcall sub_2F6B8(int a1, int a2)
{
  int v3; // r6
  int v4; // r5
  int v6; // r0

  v3 = 9264;
  if ( a2 )
    v3 = a2;
  v4 = sub_AE5C8();
  if ( v4 )
    return v4;
  v6 = sub_AE284(v3, a1 + 8);
  v4 = v6;
  if ( !v6 )
  {
    v6 = sub_ADC14(a1 + 36, 0);
    v4 = v6;
    if ( !v6 )
    {
      v6 = sub_ADE34(a1 + 44);
      v4 = v6;
      if ( !v6 )
        return v4;
    }
  }
  sub_AE570(v6);
  return v4;
}
