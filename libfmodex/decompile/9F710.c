/*
 * func-name: _ZN4FMOD3DSP7getInfoEPcPjPiS3_S3_
 * func-address: 0x9f710
 * export-type: decompile
 * callers: 0x12164
 * callees: 0x951bc
 */

int __fastcall FMOD::DSP::getInfo(FMOD::DSP *this, char *a2, unsigned int *a3, int *a4, int *a5, int *a6)
{
  int result; // r0
  int v10[5]; // [sp+Ch] [bp-14h] BYREF

  result = sub_951BC((int)this, v10);
  if ( !result )
    return (*(int (__fastcall **)(int, char *, unsigned int *, int *, int *, int *))(*(_DWORD *)v10[0] + 72))(
             v10[0],
             a2,
             a3,
             a4,
             a5,
             a6);
  return result;
}
