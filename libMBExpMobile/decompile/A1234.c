/*
 * func-name: _ZN5Agent13register_blowER4BlowRKb
 * func-address: 0xa1234
 * export-type: decompile
 * callers: 0xfa230, 0x1555e0, 0x2e4338
 * callees: 0x51b44, 0xa12c4
 */

int __fastcall Agent::register_blow(int a1, int a2, _BYTE *a3)
{
  int v4; // s0
  int result; // r0

  v4 = 1148846080;
  if ( *(float *)(a2 + 64) < 1000.0 )
    v4 = *(_DWORD *)(a2 + 64);
  *(_DWORD *)(a2 + 64) = v4;
  if ( *a3 )
    Agent::compute_blow_damage(a1);
  if ( !*(_DWORD *)(a1 + 23352) || (result = a1 + 23424, *(float *)(a2 + 68) >= *(float *)(a1 + 23424)) )
  {
    qmemcpy((void *)(a1 + 23356), (const void *)a2, 0x84u);
    result = 1;
    *(_DWORD *)(a1 + 23352) = 1;
  }
  return result;
}
