
/* ==== FUN_004f3710 @ 004f3710 ==== 
 * signature: uint __stdcall FUN_004f3710(HMENU param_1, short param_2)
 * body: 004f3710-004f3734
 */

uint FUN_004f3710(HMENU param_1,short param_2)

{
  UINT UVar1;
  
  UVar1 = GetMenuState(param_1,(int)(short)(param_2 + -1),0x400);
  return UVar1 & 0xffffff08;
}


