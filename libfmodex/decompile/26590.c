/*
 * func-name: sub_26590
 * func-address: 0x26590
 * export-type: decompile
 * callers: 0x24eb4, 0x3cbf4, 0x3fea0
 * callees: 0x215ec, 0x21f44, 0x23140, 0x23d98, 0x25a00, 0x262d0
 */

int __fastcall sub_26590(int *a1, int a2, int a3, int a4, char a5)
{
  int result; // r0
  int v9; // s15
  int v10; // r7
  int v11; // r3
  int v12; // r1
  float v13[9]; // [sp+4h] [bp-24h] BYREF

  if ( !a1[18] )
    return 36;
  result = sub_23D98(a1, a2, a4);
  if ( !result )
  {
    result = sub_25A00(a1, 1);
    if ( !result )
    {
      v9 = a5 ? 0 : 1065353216;
      a1[47] = v9;
      a1[46] = v9;
      if ( !a4 || (result = sub_262D0(a1)) == 0 && (result = sub_23140((int)a1, 0, 2)) == 0 )
      {
        v10 = sub_215EC(a1);
        if ( v10 )
          return v10;
        if ( !a4
          || (v11 = a1[18]) == 0
          || (*(_DWORD *)(v11 + 36) & 0x10) == 0
          || (v12 = a1[16] + 20992, memset(v13, 0, 12), (result = sub_21F44((int)a1, (float *)(v12 + 116), v13)) == 0) )
        {
          if ( a3 )
            return v10;
          return sub_25A00(a1, 0);
        }
      }
    }
  }
  return result;
}
