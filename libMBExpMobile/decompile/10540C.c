/*
 * func-name: _ZNK17rglComposite_body5writeER12rglIO_Stream
 * func-address: 0x10540c
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x20ddcc, 0x20df1c, 0x2131cc
 */

int __fastcall rglComposite_body::write(rglComposite_body *this, rglIO_Stream *a2)
{
  int v4; // r6
  int v5; // r0
  int v6; // r0
  char *v7; // r1
  int v8; // r0
  int v9; // r0
  int v10; // r0
  int v11; // r0
  _BYTE v13[148]; // [sp+0h] [bp-A8h] BYREF

  rglString::rglString((rglString *)v13);
  (*(void (__fastcall **)(rglIO_Stream *, char *))(*(_DWORD *)a2 + 24))(a2, (char *)this + 72);
  if ( *((int *)this + 18) >= 1 )
  {
    v4 = 0;
    do
    {
      v5 = *(_DWORD *)(*((_DWORD *)this + 17) + 4 * v4);
      if ( (*(int (__fastcall **)(int))(*(_DWORD *)v5 + 8))(v5) )
      {
        v8 = *(_DWORD *)(*((_DWORD *)this + 17) + 4 * v4);
        if ( (*(int (__fastcall **)(int))(*(_DWORD *)v8 + 8))(v8) == 1 )
        {
          v6 = *(_DWORD *)a2;
          v7 = "capsule";
        }
        else
        {
          v9 = *(_DWORD *)(*((_DWORD *)this + 17) + 4 * v4);
          if ( (*(int (__fastcall **)(int))(*(_DWORD *)v9 + 8))(v9) == 2 )
          {
            v6 = *(_DWORD *)a2;
            v7 = "face";
          }
          else
          {
            v10 = *(_DWORD *)(*((_DWORD *)this + 17) + 4 * v4);
            if ( (*(int (__fastcall **)(int))(*(_DWORD *)v10 + 8))(v10) != 4 )
              rgl_error("unrecognized body \n");
            v6 = *(_DWORD *)a2;
            v7 = "manifold";
          }
        }
      }
      else
      {
        v6 = *(_DWORD *)a2;
        v7 = "sphere";
      }
      (*(void (__fastcall **)(rglIO_Stream *, char *))(v6 + 16))(a2, v7);
      v11 = *(_DWORD *)(*((_DWORD *)this + 17) + 4 * v4);
      (*(void (__fastcall **)(int, rglIO_Stream *))(*(_DWORD *)v11 + 20))(v11, a2);
      ++v4;
    }
    while ( v4 < *((_DWORD *)this + 18) );
  }
  rglString::~rglString((rglString *)v13);
  return _stack_chk_guard;
}
