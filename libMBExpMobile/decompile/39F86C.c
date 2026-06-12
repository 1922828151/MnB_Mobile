/*
 * func-name: sub_39F86C
 * func-address: 0x39f86c
 * export-type: decompile
 * callers: 0x3565cc, 0x356628, 0x356680, 0x356b54, 0x376efc
 * callees: 0x352b90
 */

char *__fastcall sub_39F86C(int a1)
{
  _DWORD *v2; // r4
  int v3; // r3
  int v4; // r2
  char *result; // r0
  int v6; // r1
  _DWORD *v7; // r0

  v2 = *(_DWORD **)(a1 + 8);
  if ( !v2 )
  {
    v7 = operator new(0x70u);
    v7[1] = 0;
    v7[2] = 0;
    v7[3] = 0;
    *((_BYTE *)v7 + 16) = 0;
    v7[5] = 0;
    v7[6] = 0;
    v7[7] = 0;
    v7[8] = 0;
    v7[9] = 0;
    v7[10] = 0;
    v7[11] = 0;
    v7[12] = 0;
    v7[13] = 0;
    *((_BYTE *)v7 + 56) = 0;
    *((_BYTE *)v7 + 57) = 0;
    *((_BYTE *)v7 + 58) = 0;
    *((_BYTE *)v7 + 59) = 0;
    *((_BYTE *)v7 + 60) = 0;
    *((_BYTE *)v7 + 61) = 0;
    *((_BYTE *)v7 + 62) = 0;
    *((_BYTE *)v7 + 63) = 0;
    *((_BYTE *)v7 + 108) = 0;
    v2 = v7;
    *v7 = off_3D5840;
    *(_DWORD *)(a1 + 8) = v7;
  }
  v2[3] = 0;
  v2[2] = "";
  v2[8] = 0;
  v3 = 0;
  v2[10] = 0;
  v2[12] = 0;
  v2[13] = 0;
  v2[7] = &unk_3A5508;
  v2[9] = &unk_3A5508;
  v2[11] = &unk_3A5508;
  v2[5] = 46;
  v2[6] = 44;
  v2[14] = 67109634;
  *(_DWORD *)(*(_DWORD *)(a1 + 8) + 60) = 67109634;
  v4 = *(_DWORD *)(a1 + 8);
  result = off_3D94B0[0];
  do
  {
    v6 = (unsigned __int8)result[v3++];
    v4 += 4;
    *(_DWORD *)(v4 + 60) = v6;
  }
  while ( v3 != 11 );
  return result;
}
