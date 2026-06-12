/*
 * func-name: sub_B10BC
 * func-address: 0xb10bc
 * export-type: decompile
 * callers: 0xb1514, 0xb18d8, 0xb1b1c
 * callees: none
 */

int __fastcall sub_B10BC(int result, unsigned int a2)
{
  unsigned int v2; // r2

  v2 = *(_DWORD *)(result + 24);
  switch ( *(_DWORD *)(result + 28) )
  {
    case 0:
      v2 = dword_F949C[(v2 >> 8) ^ HIBYTE(a2)] ^ (unsigned __int16)((_WORD)v2 << 8);
      goto LABEL_5;
    case 8:
LABEL_5:
      v2 = dword_F949C[BYTE2(a2) ^ (v2 >> 8)] ^ (unsigned __int16)((_WORD)v2 << 8);
      goto LABEL_4;
    case 0x10:
LABEL_4:
      v2 = dword_F949C[BYTE1(a2) ^ (v2 >> 8)] ^ (unsigned __int16)((_WORD)v2 << 8);
      goto LABEL_2;
    case 0x18:
LABEL_2:
      *(_DWORD *)(result + 24) = dword_F949C[(unsigned __int8)a2 ^ (v2 >> 8)] ^ (unsigned __int16)((_WORD)v2 << 8);
      break;
    default:
      break;
  }
  *(_DWORD *)(result + 28) = 0;
  return result;
}
