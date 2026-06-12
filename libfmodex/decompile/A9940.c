/*
 * func-name: sub_A9940
 * func-address: 0xa9940
 * export-type: decompile
 * callers: 0x1ff80, 0x238f0, 0x28564, 0x30a6c, 0x35a9c, 0x36908, 0x42188, 0x7b194, 0x95594
 * callees: none
 */

int __fastcall sub_A9940(int *a1, int a2, int a3)
{
  int result; // r0

  result = a2 & 1;
  if ( (a2 & 1) != 0 )
    result = *a1;
  if ( (a2 & 2) != 0 )
    result += a1[1];
  if ( (a2 & 4) != 0 )
    result += a1[2];
  if ( (a2 & 8) != 0 )
    result += a1[3];
  if ( (a2 & 0x10) != 0 )
    result += a1[4];
  if ( (a2 & 0x20) != 0 )
    result += a1[5];
  if ( (a2 & 0x40) != 0 )
    result += a1[6];
  if ( (a2 & 0x80) != 0 )
    result += a1[7];
  if ( (a2 & 0x100) != 0 )
    result += a1[8];
  if ( (a2 & 0x200) != 0 )
    result += a1[9];
  if ( (a2 & 0x400) != 0 )
    result += a1[10];
  if ( (a2 & 0x800) != 0 )
    result += a1[11];
  if ( (a2 & 0x1000) != 0 )
    result += a1[12];
  if ( (a2 & 0x2000) != 0 )
    result += a1[13];
  if ( (a2 & 0x4000) != 0 )
    result += a1[14];
  if ( (a2 & 0x8000) != 0 )
    result += a1[15];
  if ( (a2 & 0x10000) != 0 )
    result += a1[16];
  if ( (a2 & 0x20000) != 0 )
    result += a1[17];
  if ( (a2 & 0x40000) != 0 )
    result += a1[18];
  if ( (a2 & 0x80000) != 0 )
    result += a1[19];
  if ( (a2 & 0x100000) != 0 )
    result += a1[20];
  if ( (a2 & 0x200000) != 0 )
    result += a1[21];
  if ( (a3 & 1) != 0 )
    result += a1[22];
  if ( (a3 & 2) != 0 )
    result += a1[23];
  if ( (a3 & 4) != 0 )
    result += a1[24];
  if ( (a3 & 8) != 0 )
    result += a1[25];
  if ( (a3 & 0x10) != 0 )
    result += a1[26];
  if ( (a3 & 0x20) != 0 )
    result += a1[27];
  if ( (a3 & 0x40) != 0 )
    result += a1[28];
  if ( (a3 & 0x80) != 0 )
    result += a1[29];
  if ( (a3 & 0x100) != 0 )
    result += a1[30];
  if ( (a3 & 0x200) != 0 )
    result += a1[31];
  if ( (a3 & 0x400) != 0 )
    result += a1[32];
  if ( (a3 & 0x800) != 0 )
    result += a1[33];
  if ( (a3 & 0x1000) != 0 )
    result += a1[34];
  if ( (a3 & 0x2000) != 0 )
    result += a1[35];
  if ( (a3 & 0x4000) != 0 )
    result += a1[36];
  if ( (a3 & 0x8000) != 0 )
    result += a1[37];
  if ( (a3 & 0x10000) != 0 )
    result += a1[38];
  if ( (a3 & 0x20000) != 0 )
    result += a1[39];
  if ( (a3 & 0x40000) != 0 )
    result += a1[40];
  if ( (a3 & 0x80000) != 0 )
    result += a1[41];
  if ( (a3 & 0x100000) != 0 )
    result += a1[42];
  if ( (a3 & 0x200000) != 0 )
    result += a1[43];
  if ( (a3 & 0x400000) != 0 )
    result += a1[44];
  if ( (a3 & 0x800000) != 0 )
    result += a1[45];
  if ( (a3 & 0x1000000) != 0 )
    result += a1[46];
  return result;
}
