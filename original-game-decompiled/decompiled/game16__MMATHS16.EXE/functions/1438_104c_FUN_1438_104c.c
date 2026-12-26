
/* ==== FUN_1438_104c @ 1438:104c ==== 
 * signature: undefined __stdcall16far FUN_1438_104c(void)
 * body: 1438:104c-1438:1081
 */

bool __stdcall16far FUN_1438_104c(undefined2 param_1)

{
  int iVar1;
  
  iVar1 = (*DAT_1610_2bc4)();
  *(undefined2 *)((int)DAT_1610_2a68 + 0x8a4) = param_1;
  return iVar1 == 0;
}


