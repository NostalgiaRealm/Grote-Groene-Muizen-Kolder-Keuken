
/* ==== FUN_15a0_0594 @ 15a0:0594 ==== 
 * signature: undefined __stdcall16far FUN_15a0_0594(void)
 * body: 15a0:0594-15a0:05c3
 */

undefined2 __stdcall16far FUN_15a0_0594(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_15a0_0530(param_2);
  if (-1 < iVar1) {
    uVar2 = GETMENU();
    FUN_15a0_05c4(param_1,iVar1,uVar2,0);
  }
  return 0;
}


