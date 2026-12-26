
/* ==== FUN_00462820 @ 00462820 ==== 
 * signature: undefined __stdcall FUN_00462820(HDC param_1, HDC param_2, HGDIOBJ param_3)
 * body: 00462820-0046285d
 */

void FUN_00462820(HDC param_1,HDC param_2,HGDIOBJ param_3)

{
  HGDIOBJ h;
  
  h = SelectObject(param_2,param_3);
  BitBlt(param_1,0,0,0x20,0x20,param_2,0,0,0xcc0020);
  SelectObject(param_2,h);
  return;
}


