/*
 * func-name: sub_3E930
 * func-address: 0x3e930
 * export-type: decompile
 * callers: 0x3ea34, 0x3ee9c, 0x408f0
 * callees: 0xad9b8, 0xade34
 */

int __fastcall sub_3E930(int a1, int a2)
{
  int result; // r0
  int v5; // r3
  int v6; // [sp+0h] [bp-18h] BYREF
  _BYTE v7[17]; // [sp+7h] [bp-11h] BYREF

  v6 = 0;
  v7[0] = 0;
  if ( a2 )
  {
    if ( !*(_DWORD *)(a1 + 22352) )
      return 0;
    sub_ADE34(&v6);
    if ( (unsigned int)(v6 - *(_DWORD *)(a1 + 22148)) < 0x3E8 )
    {
LABEL_9:
      if ( *(_BYTE *)(a1 + 22152) )
      {
        (*(void (__fastcall **)(int, _DWORD, _DWORD, _DWORD))(a1 + 22352))(a1, 0, 0, 0);
        result = 0;
        *(_BYTE *)(a1 + 22152) = 0;
        return result;
      }
      return 0;
    }
    *(_DWORD *)(a1 + 22148) = v6;
    result = sub_AD9B8(v7);
    if ( result )
      return result;
  }
  else
  {
    sub_ADE34(&v6);
    *(_DWORD *)(a1 + 22148) = v6;
    result = sub_AD9B8(v7);
    if ( result )
      return result;
  }
  if ( v7[0] )
  {
    v5 = *(_DWORD *)(a1 + 1360);
    *(_BYTE *)(a1 + 22152) = 1;
    *(_BYTE *)(v5 + 64) = result;
    *(_BYTE *)(v5 + 44) = result;
  }
  if ( a2 )
    goto LABEL_9;
  return result;
}
