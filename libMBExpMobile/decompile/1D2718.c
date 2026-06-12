/*
 * func-name: _ZN7Request8SendHTTPERK9rglStringPKhiP11HTTPRequestb
 * func-address: 0x1d2718
 * export-type: decompile
 * callers: 0x14819c, 0x1487ec
 * callees: 0x512bc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e70c, 0x2134a4, 0x339d4c, 0x339d58, 0x339de4, 0x339eac, 0x387464
 */

int __fastcall Request::SendHTTP(rglString *a1, int a2, int a3, rglString *a4)
{
  int v6; // r5
  int v7; // r0
  _BYTE v9[148]; // [sp+0h] [bp-B8h] BYREF

  v6 = curl_easy_init();
  sub_387464(&curl_return_data, 0, *(_DWORD *)(curl_return_data - 12), 0);
  if ( v6 )
  {
    v7 = rglString::char_p(a1);
    curl_easy_setopt(v6, 10002, v7);
    curl_easy_setopt(v6, 20011, output_callback);
    if ( curl_easy_perform(v6) == 6 )
      rgl_post_warning_line("Please check your Wi-Fi connection.");
    rglString::rglString((rglString *)v9, (const char *)curl_return_data);
    rglString::append(a4, (const rglString *)v9);
    rglString::~rglString((rglString *)v9);
    curl_easy_cleanup(v6);
  }
  return 0;
}
