/*
 * func-name: _ZN9rglEntity5startEv
 * func-address: 0x1d9034
 * export-type: decompile
 * callers: none
 * callees: none
 */

char *__fastcall rglEntity::start(rglEntity *this)
{
  __int64 *v2; // r0
  __int64 v3; // d16
  __int64 v4; // d17
  _QWORD *v5; // r2
  __int64 v6; // d18
  __int64 v7; // d19
  __int64 v8; // d23
  __int64 v9; // d20
  __int64 v10; // d21
  int v11; // r0
  _QWORD *v12; // r0
  __int64 v13; // d17
  __int64 *v14; // r0
  __int64 v15; // d16
  __int64 v16; // d17
  __int64 v17; // d17
  char *result; // r0

  v2 = (__int64 *)((char *)this + 120);
  v3 = *v2;
  v4 = v2[1];
  v5 = (_QWORD *)((char *)this + 136);
  v6 = *((_QWORD *)this + 13);
  v7 = *((_QWORD *)this + 14);
  v8 = *((_QWORD *)this + 18);
  v9 = *((_QWORD *)this + 11);
  v10 = *((_QWORD *)this + 12);
  *((_QWORD *)this + 9) = *((_QWORD *)this + 17);
  *((_QWORD *)this + 10) = v8;
  *((_QWORD *)this + 7) = v3;
  *((_QWORD *)this + 8) = v4;
  *((_QWORD *)this + 5) = v6;
  *((_QWORD *)this + 6) = v7;
  *((_QWORD *)this + 3) = v9;
  *((_QWORD *)this + 4) = v10;
  v11 = *((_DWORD *)this + 38);
  if ( v11 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v11 + 36))(v11);
    v12 = (_QWORD *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 38) + 44))(*((_DWORD *)this + 38));
    v13 = v12[1];
    *(_QWORD *)((char *)this + 156) = *v12;
    *(_QWORD *)((char *)this + 164) = v13;
    v14 = (__int64 *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 38) + 48))(*((_DWORD *)this + 38));
    v15 = *v14;
    v16 = v14[1];
  }
  else
  {
    v17 = *((_QWORD *)this + 18);
    *(_QWORD *)((char *)this + 156) = *v5;
    *(_QWORD *)((char *)this + 164) = v17;
    v15 = *v5;
    v16 = *((_QWORD *)this + 18);
  }
  result = (char *)this + 172;
  *(_QWORD *)((char *)this + 172) = v15;
  *(_QWORD *)((char *)this + 180) = v16;
  return result;
}
