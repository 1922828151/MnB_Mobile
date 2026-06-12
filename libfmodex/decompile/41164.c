/*
 * func-name: sub_41164
 * func-address: 0x41164
 * export-type: decompile
 * callers: 0xa46c0
 * callees: 0x27ca8, 0x40b4c, 0xa87e0
 */

int __fastcall sub_41164(int a1)
{
  void (__fastcall ***v2)(_DWORD); // r3
  _DWORD *v3; // r12
  int v4; // r2
  int *v5; // lr
  int v6; // r6
  int result; // r0

  if ( !*(_BYTE *)(a1 + 17) || (result = sub_40B4C(a1, 0)) == 0 )
  {
    v2 = *(void (__fastcall ****)(_DWORD))(a1 + 1360);
    if ( v2 )
    {
      (**v2)(*(_DWORD *)(a1 + 1360));
      *(_DWORD *)(a1 + 1360) = 0;
    }
    sub_27CA8(a1 + 24448);
    v3 = *(_DWORD **)(a1 + 8);
    v4 = *(_DWORD *)(a1 + 4);
    *(_DWORD *)(a1 + 12) = 0;
    v5 = _data_start;
    *v3 = v4;
    v6 = *(_DWORD *)(a1 + 4);
    *(_DWORD *)(a1 + 4) = a1 + 4;
    *(_DWORD *)(v6 + 4) = v3;
    *(_DWORD *)(a1 + 8) = a1 + 4;
    sub_A87E0(*(_DWORD *)&byte_4[(_DWORD)v5], a1, "../src/fmod_systemi.cpp", 4481);
    return 0;
  }
  return result;
}
