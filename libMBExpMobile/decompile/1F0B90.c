/*
 * func-name: _ZN11rglRenderer32add_render_context_to_this_frameEP17rglRender_context
 * func-address: 0x1f0b90
 * export-type: decompile
 * callers: 0x1f08ac, 0x201ad8, 0x201e3c
 * callees: 0x50dac, 0x1f1bc0, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglRenderer::add_render_context_to_this_frame(rglRenderer *this, rglRender_context *a2)
{
  rglRender_context *v2; // r4
  int result; // r0
  char *v5; // r1
  char **v6; // r11
  void **v7; // r5
  _DWORD *v8; // r9
  char *v9; // t1
  char *v10; // r0
  char *v11; // r0
  int v12; // r7
  unsigned int v13; // r2
  void *v14; // r10
  char *v15; // r4
  signed int v16; // r6
  __int64 v17; // r0
  unsigned int v18; // r7
  rglRender_context **v19; // r8
  int v20; // r1
  int v21; // r1
  int v22; // r2
  rglRender_context *v23; // [sp+0h] [bp-28h]

  v2 = a2;
  result = *((unsigned __int8 *)a2 + 496);
  if ( !*((_BYTE *)a2 + 496) )
  {
    result = *((unsigned __int8 *)a2 + 504);
    if ( *((_BYTE *)a2 + 504) )
    {
      v6 = (char **)((char *)this + 44880);
      v5 = (char *)*((_DWORD *)this + 11220);
      v7 = (void **)((char *)this + 44876);
      if ( (*((_BYTE *)v2 + 477) & 0x10) != 0 )
      {
        v9 = (char *)*((_DWORD *)this + 11221);
        v8 = (_DWORD *)((char *)this + 44884);
        if ( v5 == v9 )
        {
          v14 = *v7;
          v23 = v2;
          v15 = 0;
          v16 = v5 - (_BYTE *)*v7;
          v17 = 0x100000001LL;
          if ( v16 >> 2 )
            HIDWORD(v17) = v16 >> 2;
          v18 = HIDWORD(v17) + (v16 >> 2);
          if ( !(v18 >> 30) )
            LODWORD(v17) = v18 >> 30;
          HIDWORD(v17) = v18 < v16 >> 2;
          if ( v17 )
            v18 = 0x3FFFFFFF;
          if ( v18 )
          {
            if ( v18 >= 0x40000000 )
              sub_3890B0();
            v15 = (char *)operator new(4 * v18);
          }
          v19 = (rglRender_context **)&v15[4 * (v16 >> 2)];
          if ( v19 )
            *v19 = v23;
          if ( v16 >> 2 )
            memmove(v15, v14, v16);
          if ( v14 )
            operator delete(v14);
          *v7 = v15;
          *v6 = (char *)(v19 + 1);
          *v8 = &v15[4 * v18];
          v2 = v23;
        }
        else
        {
          v10 = 0;
          if ( v5 )
          {
            *(_DWORD *)v5 = v2;
            v10 = *v6;
          }
          *v6 = v10 + 4;
        }
      }
      else
      {
        v11 = (char *)*v7;
        v12 = v5 - (_BYTE *)*v7;
        v13 = (v12 >> 2) + 1;
        if ( v12 >> 2 == -1 )
        {
          if ( v13 < v12 >> 2 )
          {
            v5 = &v11[4 * v13];
            *v6 = v5;
          }
        }
        else
        {
          std::vector<rglRender_context *>::_M_default_append((char *)this + 44876, 1);
          v11 = (char *)*v7;
          v5 = *v6;
        }
        v20 = v5 - v11;
        if ( (v20 >> 2) - 1 >= 1 )
        {
          v21 = v20 >> 2;
          do
          {
            *(_DWORD *)&v11[4 * v21 - 4] = *(_DWORD *)&v11[4 * v21 - 8];
            v22 = v21 - 2;
            v11 = (char *)*v7;
            --v21;
          }
          while ( v22 > 0 );
        }
        *(_DWORD *)v11 = v2;
      }
      result = 1;
      *((_BYTE *)v2 + 496) = 1;
    }
  }
  return result;
}
