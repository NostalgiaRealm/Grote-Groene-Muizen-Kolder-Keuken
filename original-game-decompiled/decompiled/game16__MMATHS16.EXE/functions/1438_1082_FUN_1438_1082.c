
/* ==== FUN_1438_1082 @ 1438:1082 ==== 
 * signature: undefined __stdcall16far FUN_1438_1082(void)
 * body: 1438:1082-1438:10aa;1438:10ac-1438:10c2
 */

undefined2 __stdcall16far FUN_1438_1082(undefined2 *param_1)

{
  int iVar1;
  undefined2 local_8;
  
  iVar1 = (*DAT_1610_2bc0)();
  if (iVar1 != 0) {
    local_8 = *(undefined2 *)((int)DAT_1610_2a68 + 0x8a4);
  }
  *param_1 = local_8;
  return 1;
}


