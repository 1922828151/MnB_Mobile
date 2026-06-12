/*
 * func-name: _ZN16Mission_template20reset_item_overridesEv
 * func-address: 0x1aaf68
 * export-type: decompile
 * callers: 0x1555e0
 * callees: none
 */

int __fastcall Mission_template::reset_item_overrides(int this)
{
  int v1; // r1
  int v2; // r2
  _DWORD *v3; // r3

  if ( *(int *)(this + 440) >= 1 )
  {
    v1 = 0;
    v2 = 64;
    do
    {
      ++v1;
      v3 = (_DWORD *)(*(_DWORD *)(this + 436) + v2);
      *(v3 - 14) = v3[4];
      *(v3 - 7) = v3[5];
      *(v3 - 6) = v3[6];
      *(v3 - 5) = v3[7];
      *(v3 - 4) = v3[8];
      *(v3 - 3) = v3[9];
      *(v3 - 2) = v3[10];
      *(v3 - 1) = v3[11];
      *v3 = v3[12];
      v2 += 132;
      v3[1] = v3[13];
      v3[2] = v3[14];
      v3[3] = v3[15];
    }
    while ( v1 < *(_DWORD *)(this + 440) );
  }
  return this;
}
