/*
 * func-name: _ZN14Network_player10initializeERKyPKhRKiS5_RKxRK9rglStringRKjS5_Pyjj
 * func-address: 0x140838
 * export-type: decompile
 * callers: 0x140754
 * callees: 0xcc8d0, 0x1547fc, 0x20df1c, 0x20e0d8, 0x20feec
 */

int __fastcall Network_player::initialize(
        Network_player *this,
        const unsigned __int64 *a2,
        const unsigned __int8 *a3,
        int *a4,
        const int *a5,
        const __int64 *a6,
        const rglString *a7,
        const unsigned int *a8,
        const int *a9,
        unsigned __int64 *a10,
        unsigned int a11,
        unsigned int a12)
{
  int v13; // r1
  int v14; // r3
  unsigned int v15; // r0
  int v16; // r6
  int v17; // r8
  int v18; // r7
  int v19; // r6
  int v20; // r8
  int v21; // r7
  int result; // r0
  int v23[10]; // [sp+0h] [bp-28h] BYREF

  *((_QWORD *)this + 7993) = *a2;
  v13 = *a4;
  *((_DWORD *)this + 16500) = *a4;
  if ( v13 >= 1 )
  {
    v14 = 0;
    do
    {
      *((_BYTE *)this + v14 + 63952) = a3[v14];
      ++v14;
    }
    while ( v14 < *((_DWORD *)this + 16500) );
  }
  v23[0] = 2;
  Network_player::set_active_state(this, v23);
  *((_QWORD *)this + 3) = DXUtil_Timer(5);
  *((_BYTE *)this + 32) = 0;
  *((_DWORD *)this + 15388) = *a5;
  *((_QWORD *)this + 7) = *a6;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = -1064353792;
  *((_BYTE *)this + 72) = 0;
  rglString::operator=((char *)this + 61556, a7);
  rglString::operator=((char *)this + 61700, (char *)this + 61556);
  rglString::convert_to_lowercase((Network_player *)((char *)this + 61700));
  *((_DWORD *)this + 15461) = *a8;
  *((_DWORD *)this + 15462) = *a9;
  *((_QWORD *)this + 7732) = *a10;
  *((_QWORD *)this + 7733) = a10[1];
  *((_QWORD *)this + 7734) = a10[2];
  *((_QWORD *)this + 7735) = a10[3];
  *((_DWORD *)this + 15472) = a11;
  *((_DWORD *)this + 15473) = a12;
  vc_rand_seed = vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 2531011;
  v15 = HIWORD(vc_rand_seed) & 0x3FF;
  *((_DWORD *)this + 15577) = v15;
  *((_DWORD *)this + 15576) = v15;
  v16 = *((_DWORD *)this + 15478);
  v17 = *((_DWORD *)this + 15477);
  if ( v16 != v17 )
  {
    v18 = *((_DWORD *)this + 15477);
    do
    {
      rglString::~rglString((rglString *)(v18 + 12));
      v18 += 192;
    }
    while ( v16 != v18 );
  }
  *((_DWORD *)this + 15478) = v17;
  v19 = *((_DWORD *)this + 15481);
  v20 = *((_DWORD *)this + 15480);
  if ( v19 != v20 )
  {
    v21 = *((_DWORD *)this + 15480);
    do
    {
      rglString::~rglString((rglString *)(v21 + 12));
      v21 += 192;
    }
    while ( v19 != v21 );
  }
  *((_DWORD *)this + 15481) = v20;
  result = *((_DWORD *)this + 15474);
  *((_DWORD *)this + 15475) = result;
  return result;
}
