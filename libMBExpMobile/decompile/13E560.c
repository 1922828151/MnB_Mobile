/*
 * func-name: _ZN10Agent_team5resetERKi
 * func-address: 0x13e560
 * export-type: decompile
 * callers: 0x13d6f0
 * callees: none
 */

int __fastcall Agent_team::reset(int this, int *a2)
{
  int v2; // r1
  int v3; // r2
  int v4; // r2
  int v5; // r2
  int v6; // r2
  int v7; // r2
  int v8; // r2
  int v9; // r1

  v2 = *a2;
  *(_DWORD *)this = v2;
  if ( v2 == 7 )
  {
    *(_QWORD *)(this + 4) = 0;
    v5 = 0;
  }
  else
  {
    v3 = 1;
    if ( v2 )
      v3 = -1;
    *(_DWORD *)(this + 4) = v3;
    v4 = -1;
    if ( v2 == 1 )
      v4 = 1;
    *(_DWORD *)(this + 8) = v4;
    if ( v2 != 2 )
    {
      *(_DWORD *)(this + 12) = -1;
      goto LABEL_13;
    }
    v5 = 1;
  }
  *(_DWORD *)(this + 12) = v5;
  if ( v2 == 7 )
  {
    *(_DWORD *)(this + 16) = 0;
    v7 = 0;
    goto LABEL_16;
  }
LABEL_13:
  v6 = -1;
  if ( v2 == 3 )
    v6 = 1;
  *(_DWORD *)(this + 16) = v6;
  if ( v2 != 4 )
  {
    *(_DWORD *)(this + 20) = -1;
    goto LABEL_21;
  }
  v7 = 1;
LABEL_16:
  *(_DWORD *)(this + 20) = v7;
  if ( v2 == 7 )
  {
    *(_DWORD *)(this + 24) = 0;
    v9 = 0;
    goto LABEL_26;
  }
LABEL_21:
  v8 = -1;
  if ( v2 == 5 )
    v8 = 1;
  *(_DWORD *)(this + 24) = v8;
  if ( v2 == 6 )
    v9 = 1;
  else
    v9 = -1;
LABEL_26:
  *(_DWORD *)(this + 28) = v9;
  *(_DWORD *)(this + 32) = 0;
  *(_DWORD *)(this + 40) = *(_DWORD *)(this + 36);
  return this;
}
