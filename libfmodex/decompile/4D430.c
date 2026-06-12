/*
 * func-name: sub_4D430
 * func-address: 0x4d430
 * export-type: decompile
 * callers: 0x4d560
 * callees: 0x4c528, 0xa483c, 0xa52b0, 0xaa2f8
 */

int __fastcall sub_4D430(_DWORD *a1)
{
  int v2; // r5
  _BYTE v4[4]; // [sp+Ch] [bp-1Ch] BYREF
  unsigned int v5; // [sp+10h] [bp-18h]
  _BYTE v6[20]; // [sp+14h] [bp-14h] BYREF

  a1[67] = 0;
  a1[17] = 5;
  a1[7] = 0;
  a1[8] = 0;
  _data_start = (int *)a1[6];
  v2 = sub_A483C(a1[68], 0, 0);
  if ( !v2 )
  {
    a1[51] = 0;
    a1[70] = 0;
    a1[73] = 0;
    v2 = sub_A52B0(a1[68], v4, 1, 8, 0);
    if ( !v2 )
    {
      if ( !sub_AA2F8(v4, "RIFF", 4) )
      {
        v2 = sub_A52B0(a1[68], v6, 1, 4, 0);
        if ( v2 )
          return v2;
        if ( !sub_AA2F8(v6, "DLS ", 4) )
        {
          a1[74] = 0;
          a1[51] = 0;
          v2 = sub_4C528(a1, (int)v6, v5);
          if ( v2 )
            return v2;
          if ( (int)a1[70] > 0 )
          {
            a1[7] = a1[73];
            return v2;
          }
        }
      }
      return 25;
    }
  }
  return v2;
}
