
/* ==== FUN_004f36b0 @ 004f36b0 ==== 
 * signature: bool __stdcall FUN_004f36b0(HMENU param_1, short param_2)
 * body: 004f36b0-004f36db
 */

bool FUN_004f36b0(HMENU param_1,short param_2)

{
  UINT UVar1;
  
  UVar1 = GetMenuState(param_1,(int)(short)(param_2 + -1),0x400);
  return (UVar1 & 2) == 0;
}


