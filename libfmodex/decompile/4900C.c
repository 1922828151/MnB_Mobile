/*
 * func-name: sub_4900C
 * func-address: 0x4900c
 * export-type: decompile
 * callers: 0x490dc
 * callees: 0x3688c, 0x479f0, 0x47a74, 0x48988
 */

int __fastcall sub_4900C(_DWORD *a1, int a2, int a3)
{
  signed int v6; // r4
  _BYTE v8[260]; // [sp+14h] [bp-154h] BYREF
  int v9; // [sp+118h] [bp-50h]
  unsigned int v10; // [sp+13Ch] [bp-2Ch] BYREF
  int v11; // [sp+140h] [bp-28h] BYREF
  int v12; // [sp+144h] [bp-24h] BYREF

  sub_48988((int)a1, a2, v8, 0);
  if ( (a1[65] & 0x80) == 0 )
    a1[96] = v9;
  if ( a1[93] )
  {
    v6 = sub_479F0((int)a1, a2, (unsigned int *)&v12);
    if ( !v6 )
    {
      if ( v12 > 0 )
      {
        do
        {
          sub_47A74((int)a1, a2, v6++, &v11, &v10);
          (*(void (__fastcall **)(int, unsigned int, int, int, _DWORD, int, _DWORD))(*(_DWORD *)a3 + 148))(
            a3,
            v10,
            2,
            v11,
            0,
            a2,
            0);
        }
        while ( v12 > v6 );
      }
      sub_3688C(a3);
    }
  }
  return 0;
}
