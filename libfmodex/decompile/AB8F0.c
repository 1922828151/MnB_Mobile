/*
 * func-name: sub_AB8F0
 * func-address: 0xab8f0
 * export-type: decompile
 * callers: 0x3ef1c, 0x43a6c, 0xaf668
 * callees: 0x3a8f4, 0xaa9b4, 0xadad8
 */

int __fastcall sub_AB8F0(int a1)
{
  int v1; // r1
  int result; // r0
  int v4; // lr
  float v5; // s15
  int v6; // r1
  float v7; // s14
  float v8; // s15
  unsigned int v9; // [sp+1Ch] [bp-14h] BYREF

  v1 = *(_DWORD *)(a1 + 48);
  if ( (*(_DWORD *)(v1 + 24) & 0x400000) != 0 )
  {
    *(_BYTE *)(a1 + 640) = 1;
    goto LABEL_10;
  }
  if ( *(_BYTE *)(a1 + 640) )
  {
LABEL_10:
    result = sub_AA9B4(a1 + 336, (int)"FMOD mixer thread", 0, 0, 3, 0, *(_DWORD *)(v1 + 22068), 1u, 0, v1);
    if ( !result )
      return sub_ADAD8(a1 + 644);
    return result;
  }
  result = sub_3A8F4(*(_DWORD *)(a1 + 48), &v9, (int *)*(unsigned __int8 *)(a1 + 640));
  if ( !result )
  {
    v4 = *(_DWORD *)(a1 + 48);
    v5 = (float)((float)v9 * 1000.0) / (float)*(int *)(v4 + 1372);
    if ( v5 < 20.0 )
    {
      v7 = v5 * 0.33333;
      v8 = 1.0;
      if ( v7 >= 1.0 )
        v8 = v7;
      v6 = (int)v8;
    }
    else
    {
      v6 = 10;
    }
    return sub_AA9B4(a1 + 336, (int)"FMOD mixer thread", 0, 0, 3, 0, *(_DWORD *)(v4 + 22068), 0, v6, v4);
  }
  return result;
}
