/*
 * func-name: _ZN17rglDynamic_entity4tickEf
 * func-address: 0x206830
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglDynamic_entity::tick(rglDynamic_entity *this, float a2)
{
  int result; // r0
  float v5; // s4
  float v6; // s4
  float v7; // s4
  _QWORD *v8; // r0
  __int64 v9; // d17
  __int64 *v10; // r0
  __int64 v11; // d16
  __int64 v12; // d17

  result = *((unsigned __int8 *)this + 437);
  if ( !result )
  {
    (*(void (__fastcall **)(rglDynamic_entity *, _DWORD))(*(_DWORD *)this + 124))(this, LODWORD(a2));
    (*(void (__fastcall **)(rglDynamic_entity *))(*(_DWORD *)this + 128))(this);
    (*(void (__fastcall **)(rglDynamic_entity *, _DWORD))(*(_DWORD *)this + 132))(this, LODWORD(a2));
    result = *((_DWORD *)this + 38);
    if ( result )
    {
      if ( !*((_BYTE *)this + 437) )
      {
        v5 = *((float *)this + 34);
        if ( v5 < -1000000.0
          || v5 >= 1000000.0
          || (v6 = *((float *)this + 35), v6 < -1000000.0)
          || v6 >= 1000000.0
          || (v7 = *((float *)this + 36), v7 < -1000000.0)
          || v7 >= 1000000.0 )
        {
          result = 1;
          *((_BYTE *)this + 437) = 1;
        }
        else
        {
          (*(void (__fastcall **)(int, char *))(*(_DWORD *)result + 36))(result, (char *)this + 88);
          v8 = (_QWORD *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 38) + 48))(*((_DWORD *)this + 38));
          v9 = v8[1];
          *(_QWORD *)((char *)this + 172) = *v8;
          *(_QWORD *)((char *)this + 180) = v9;
          v10 = (__int64 *)(*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 38) + 44))(*((_DWORD *)this + 38));
          v11 = *v10;
          v12 = v10[1];
          result = (int)this + 156;
          *(_QWORD *)((char *)this + 156) = v11;
          *(_QWORD *)((char *)this + 164) = v12;
        }
      }
    }
  }
  return result;
}
