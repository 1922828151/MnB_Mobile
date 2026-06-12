/*
 * func-name: _ZN19rglResource_manager21delete_special_chunksERSt6vectorIP11rglResourceSaIS2_EE16rglResource_type
 * func-address: 0x1fe734
 * export-type: decompile
 * callers: 0x1fde6c
 * callees: 0x20df1c, 0x352dec, 0x352e0c, 0x354e38
 */

int __fastcall rglResource_manager::delete_special_chunks(int result, _DWORD *a2, int a3)
{
  int v3; // r4
  _DWORD *v4; // r8
  int v5; // r1
  _DWORD ***v6; // r7
  unsigned int v7; // r5
  _DWORD *v8; // r0
  _DWORD **i; // r6
  _DWORD *v10; // r1
  _DWORD *v11; // r4
  _DWORD *v12; // r10
  int v13; // r0
  int v14; // r1
  _DWORD *v15; // r0
  int v16; // r8
  _DWORD *v17; // r9

  v3 = a3;
  v4 = a2;
  v5 = *a2;
  if ( v4[1] != v5 )
  {
    v6 = (_DWORD ***)(result + 1196);
    v7 = 0;
    do
    {
      v8 = *(_DWORD **)(v5 + 4 * v7);
      if ( v8 )
      {
        for ( i = *v6; i != v6; i = (_DWORD **)*i )
        {
          v10 = i[2];
          if ( v10 == v8 )
          {
            if ( i != v6 && (!v3 || (*(int (__fastcall **)(_DWORD *))(*i[2] + 8))(i[2]) == v3) )
            {
              v11 = i[2];
              if ( v11 )
              {
                v12 = v4;
                v13 = *(v11 - 1);
                if ( v13 )
                {
                  v14 = -5 * v13;
                  v15 = &v11[40 * v13 - 40];
                  v16 = 32 * v14;
                  do
                  {
                    v17 = v15;
                    *v15 = off_3D1898;
                    rglString::~rglString((rglString *)(v15 + 1));
                    v16 += 160;
                    v15 = v17 - 40;
                  }
                  while ( v16 );
                }
                operator delete[](v11 - 2);
                v4 = v12;
              }
              sub_354E38(i, v10);
              operator delete(i);
              v3 = a3;
              *(_DWORD *)(*v4 + 4 * v7) = 0;
            }
            break;
          }
        }
      }
      v5 = *v4;
      ++v7;
      result = v4[1] - *v4;
    }
    while ( v7 < result >> 2 );
  }
  return result;
}
