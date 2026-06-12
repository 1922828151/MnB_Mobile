/*
 * func-name: sub_2BD98
 * func-address: 0x2bd98
 * export-type: decompile
 * callers: 0x2be24, 0x54520
 * callees: 0x227e4
 */

int __fastcall sub_2BD98(int *a1)
{
  int v2; // r3
  int v3; // r0
  _DWORD *v4; // r2
  int v5; // r1
  int v6; // r1
  char v8; // [sp+7h] [bp-9h] BYREF

  v8 = 0;
  sub_227E4(a1 + 6, &v8);
  if ( !v8 )
  {
    v2 = *(_DWORD *)(a1[129] + 1080);
    if ( v2 )
    {
      v3 = *(_DWORD *)(v2 + 4 * a1[19]);
      (*(void (__fastcall **)(int))(*(_DWORD *)v3 + 44))(v3);
    }
    v4 = (_DWORD *)a1[1];
    v5 = *a1;
    *((_BYTE *)a1 + 524) = 0;
    *((_BYTE *)a1 + 16) = 0;
    *v4 = v5;
    v6 = *a1;
    a1[2] = 0;
    *a1 = (int)a1;
    *(_DWORD *)(v6 + 4) = v4;
    a1[1] = (int)a1;
  }
  return 0;
}
