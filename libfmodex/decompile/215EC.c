/*
 * func-name: sub_215EC
 * func-address: 0x215ec
 * export-type: decompile
 * callers: 0x26590, 0x267a0
 * callees: none
 */

int __fastcall sub_215EC(_DWORD *a1)
{
  int v1; // r3
  int result; // r0
  _DWORD *v4; // r4
  int v5; // r5
  int v6; // r3

  v1 = a1[18];
  if ( !v1 )
    return 36;
  if ( (int)a1[17] <= 0 )
  {
LABEL_8:
    result = 0;
    a1[35] &= ~0x400u;
  }
  else
  {
    v4 = a1;
    v5 = 0;
    while ( 1 )
    {
      result = (*(int (__fastcall **)(int))(*(_DWORD *)v1 + 44))(v1);
      ++v5;
      if ( result )
        break;
      v6 = v4[18];
      ++v4;
      *(_DWORD *)(v6 + 40) = *(_DWORD *)(v6 + 40) & 0xFFFFFF2F | 0x40;
      if ( a1[17] <= v5 )
        goto LABEL_8;
      v1 = v4[18];
    }
  }
  return result;
}
