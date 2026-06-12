/*
 * func-name: sub_AC058
 * func-address: 0xac058
 * export-type: decompile
 * callers: 0x41838
 * callees: 0x27424, 0x274c0, 0xa06b0, 0xa9238
 */

int __fastcall sub_AC058(int a1, _DWORD *a2)
{
  int v4; // r0
  int result; // r0
  int v6; // r4
  unsigned int v7; // r1
  int v8; // r2
  int v9; // r3
  int v10; // r0
  void (__fastcall *v11)(int, _DWORD *); // r3
  int v12; // r3
  int v13; // r0
  void (__fastcall *v14)(int, _DWORD *); // r3
  int v15; // [sp+0h] [bp-20h] BYREF
  int v16; // [sp+4h] [bp-1Ch] BYREF

  sub_A9238(a2, 0, 16, 344);
  if ( *(_DWORD *)(a1 + 340) )
  {
    v4 = *(_DWORD *)(a1 + 40);
    v16 = 0;
    if ( v4 )
    {
      result = sub_27424(v4, &v16);
      if ( result )
        return result;
      if ( v16 > 0 )
      {
        v6 = 0;
        do
        {
          while ( 1 )
          {
            v7 = v6++;
            if ( !sub_274C0(*(_DWORD *)(a1 + 40), v7, &v15) )
            {
              sub_A9238(a2, 0, 32, 784);
              v8 = v15;
              v9 = *(_DWORD *)(v15 + 764);
              v10 = v9 + 28;
              if ( v9 )
              {
                v11 = *(void (__fastcall **)(int, _DWORD *))(v9 + 240);
                if ( v11 )
                {
                  v11(v10, a2);
                  v8 = v15;
                }
              }
              v12 = *(_DWORD *)(v8 + 768);
              v13 = v12 + 28;
              if ( v12 )
              {
                v14 = *(void (__fastcall **)(int, _DWORD *))(v12 + 240);
                if ( v14 )
                {
                  v14(v13, a2);
                  v8 = v15;
                }
              }
              if ( *(_DWORD *)(v8 + 760) )
                break;
            }
            if ( v16 <= v6 )
              return sub_A06B0(a1, (int)a2);
          }
          (*(void (__fastcall **)(_DWORD, _DWORD *))(**(_DWORD **)(v8 + 760) + 8))(*(_DWORD *)(v8 + 760), a2);
        }
        while ( v16 > v6 );
      }
    }
  }
  return sub_A06B0(a1, (int)a2);
}
