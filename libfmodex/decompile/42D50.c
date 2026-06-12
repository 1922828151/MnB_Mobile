/*
 * func-name: sub_42D50
 * func-address: 0x42d50
 * export-type: decompile
 * callers: 0x42d50, 0x43374, 0x43400, 0x43a6c, 0xa4270
 * callees: 0x42c50, 0x42d50, 0xa8de8
 */

float *__fastcall sub_42D50(int a1, int a2)
{
  int v2; // r6
  int v4; // r5
  int v5; // r3
  _DWORD *v6; // r0

  v2 = *(unsigned __int8 *)(a1 + 17);
  if ( !*(_BYTE *)(a1 + 17) )
  {
    v5 = *(_DWORD *)(a1 + 23212);
    *(_DWORD *)(a1 + 22408) = a2;
    if ( v5 )
    {
      (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
      a2 = *(_DWORD *)(a1 + 22408);
      *(_DWORD *)(a1 + 23212) = v2;
    }
    switch ( a2 )
    {
      case 0:
        return 0;
      case 1:
        *(_DWORD *)(a1 + 1384) = 1;
        return sub_42B10(a1);
      case 2:
        *(_DWORD *)(a1 + 1384) = 2;
        sub_42C50(a1, 0, -1.0, 0.0, 1);
        sub_42C50(a1, 1u, 1.0, 0.0, 1);
        sub_42C50(a1, 2u, 0.0, 0.0, 0);
        sub_42C50(a1, 3u, 0.0, 0.0, 0);
        sub_42C50(a1, 4u, 0.0, 0.0, 0);
        sub_42C50(a1, 5u, 0.0, 0.0, 0);
        sub_42C50(a1, 6u, 0.0, 0.0, 0);
        sub_42C50(a1, 7u, 0.0, 0.0, 0);
        return sub_42B10(a1);
      case 3:
        *(_DWORD *)(a1 + 1384) = 4;
        sub_42C50(a1, 0, -1.0, 1.0, 1);
        sub_42C50(a1, 1u, 1.0, 1.0, 1);
        sub_42C50(a1, 4u, -1.0, -1.0, 1);
        sub_42C50(a1, 5u, 1.0, -1.0, 1);
        sub_42C50(a1, 2u, 0.0, 0.0, 0);
        sub_42C50(a1, 3u, 0.0, 0.0, 0);
        goto LABEL_11;
      case 4:
        *(_DWORD *)(a1 + 1384) = 5;
        sub_42C50(a1, 0, -1.0, 1.0, 1);
        sub_42C50(a1, 1u, 1.0, 1.0, 1);
        sub_42C50(a1, 2u, 0.0, 1.0, 1);
        sub_42C50(a1, 4u, -1.0, -1.0, 1);
        sub_42C50(a1, 5u, 1.0, -1.0, 1);
        sub_42C50(a1, 3u, 0.0, 0.0, 0);
LABEL_11:
        sub_42C50(a1, 6u, 0.0, 0.0, 0);
        goto LABEL_12;
      case 5:
        *(_DWORD *)(a1 + 1384) = 6;
        sub_42C50(a1, 0, -1.0, 1.0, 1);
        sub_42C50(a1, 1u, 1.0, 1.0, 1);
        sub_42C50(a1, 2u, 0.0, 1.0, 1);
        sub_42C50(a1, 3u, 0.0, 0.0, 1);
        sub_42C50(a1, 4u, -1.0, -1.0, 1);
        sub_42C50(a1, 5u, 1.0, -1.0, 1);
        sub_42C50(a1, 6u, 0.0, 0.0, 0);
LABEL_12:
        sub_42C50(a1, 7u, 0.0, 0.0, 0);
        return sub_42B10(a1);
      case 6:
        *(_DWORD *)(a1 + 1384) = 8;
        sub_42C50(a1, 0, -0.5, 0.866, 1);
        sub_42C50(a1, 1u, 0.5, 0.866, 1);
        sub_42C50(a1, 2u, 0.0, 1.0, 1);
        sub_42C50(a1, 3u, 0.0, 0.0, 1);
        sub_42C50(a1, 4u, -0.707, -0.707, 1);
        sub_42C50(a1, 5u, 0.707, -0.707, 1);
        sub_42C50(a1, 6u, -1.0, 0.0, 1);
        sub_42C50(a1, 7u, 1.0, 0.0, 1);
        return sub_42B10(a1);
      case 8:
        *(_DWORD *)(a1 + 1384) = 6;
        sub_42C50(a1, 0, -1.0, 1.0, 1);
        sub_42C50(a1, 1u, 1.0, 1.0, 1);
        sub_42C50(a1, 2u, 0.0, 1.0, 1);
        sub_42C50(a1, 3u, 0.0, 0.0, 1);
        sub_42C50(a1, 4u, -1.0, -1.0, 1);
        sub_42C50(a1, 5u, 1.0, -1.0, 1);
        sub_42C50(a1, 6u, 0.0, 0.0, 0);
        sub_42C50(a1, 7u, 0.0, 0.0, 0);
        v6 = (_DWORD *)sub_A8DE8(*(_DWORD *)&byte_4[(_DWORD)_data_start], 64, "../src/fmod_systemi.cpp", 5872, 0);
        *v6 = off_F2630;
        *(_DWORD *)(a1 + 23212) = v6;
        v4 = (*(int (__fastcall **)(_DWORD *, _DWORD, _DWORD, int, _DWORD))*v6)(
               v6,
               *(_DWORD *)(a1 + 1404),
               *(_DWORD *)(a1 + 1372),
               2,
               0);
        if ( v4 )
          goto LABEL_7;
        return sub_42B10(a1);
      default:
        v4 = 80;
LABEL_7:
        sub_42D50(a1, 2);
        return (float *)v4;
    }
  }
  return (float *)&dword_20;
}
