/*
 * func-name: sub_32548
 * func-address: 0x32548
 * export-type: decompile
 * callers: 0x326b4
 * callees: 0x11c9c, 0x3217c
 */

int __fastcall sub_32548(int a1)
{
  unsigned int v1; // r3
  int v3; // r2
  int v4; // r6
  int v6; // r5
  size_t v7; // r5
  int v8; // r3
  int v9; // [sp+4h] [bp-14h] BYREF

  v1 = *(_DWORD *)(a1 + 24);
  if ( v1 - 1 > 4 || !*(_DWORD *)(a1 + 352) )
    return 0;
  v3 = *(_DWORD *)(a1 + 68);
  switch ( v1 )
  {
    case 1u:
      v6 = 4;
      break;
    case 2u:
      v6 = 8;
      break;
    case 3u:
      v6 = 12;
      break;
    case 4u:
    case 5u:
      v6 = 16;
      break;
    default:
      switch ( v1 )
      {
        case 0u:
          v7 = 0;
          goto LABEL_9;
        case 6u:
          v7 = 8 * v3;
          goto LABEL_9;
        case 7u:
          v7 = 36 * v3;
          goto LABEL_9;
        case 8u:
        case 9u:
          v7 = 16 * v3;
          goto LABEL_9;
        case 0xAu:
        case 0xBu:
        case 0xCu:
        case 0xDu:
        case 0xFu:
          v7 = 4;
          goto LABEL_9;
        default:
          return 25;
      }
  }
  v7 = v3 * v6;
LABEL_9:
  if ( v1 - 1 > 4 && (v1 > 0xF || ((1 << v1) & 0xBFC1) == 0) )
    return 25;
  v4 = sub_3217C(*(_DWORD *)(a1 + 48) + *(_DWORD *)(a1 + 52), &v9, v3, v1);
  if ( !v4 )
  {
    v8 = *(_DWORD *)(a1 + 364);
    if ( v8 )
    {
      memcpy((void *)(*(_DWORD *)(a1 + 344) + v8), *(const void **)(a1 + 352), v7);
      *(_DWORD *)(a1 + 364) = 0;
    }
  }
  return v4;
}
