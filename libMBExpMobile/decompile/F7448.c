/*
 * func-name: _ZN7Mission31add_new_player_animation_recordEiRKiS1_
 * func-address: 0xf7448
 * export-type: decompile
 * callers: 0x753c8
 * callees: none
 */

int __fastcall Mission::add_new_player_animation_record(int this, int a2, int *a3, int *a4)
{
  int *v4; // r12
  int v5; // lr
  int v6; // r8
  int v7; // r7
  int v8; // r6
  int v9; // r4
  int v10; // r5
  int v11; // r3
  int v12; // r2
  _DWORD *v13; // r0

  v4 = (int *)((char *)&loc_564E4 + this);
  v5 = *(_DWORD *)((char *)&loc_564E4 + this);
  if ( v5 >= 129 )
  {
    v6 = -v5;
    v7 = *(_DWORD *)((char *)&loc_564E0 + this);
    v8 = *(_DWORD *)((char *)&loc_564E4 + this);
    do
    {
      --v8;
      v7 = (v7 + 1) % 1024;
    }
    while ( v8 > 128 );
    --v5;
    if ( v6 <= -129 )
      v5 = 128;
    *(_DWORD *)((char *)&loc_564E0 + this) = v7;
    *v4 = v5;
  }
  if ( *(int *)(this + 120) >= 0 )
  {
    v9 = *(_DWORD *)((char *)&loc_56600 + this);
    v10 = *(_DWORD *)((char *)&loc_56604 + this);
    v11 = *a4;
    v12 = *a3;
    v13 = (_DWORD *)(this + 24 * ((*(_DWORD *)((char *)&loc_564E0 + this) + v5) % 1024));
    v13[82233] = v10;
    v13[82232] = v9;
    v13[82234] = v12;
    v13[82235] = a2;
    v13[82236] = v11;
    this = *v4 + 1;
    *v4 = this;
  }
  return this;
}
