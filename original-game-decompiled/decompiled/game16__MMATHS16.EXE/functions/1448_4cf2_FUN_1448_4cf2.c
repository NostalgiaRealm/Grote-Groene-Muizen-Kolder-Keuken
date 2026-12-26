
/* ==== FUN_1448_4cf2 @ 1448:4cf2 ==== 
 * signature: undefined __stdcall16far FUN_1448_4cf2(void)
 * body: 1448:4cf2-1448:4d34;1448:4d36-1448:4d4a
 */

undefined4 __stdcall16far FUN_1448_4cf2(long *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 local_e [10];
  undefined2 local_4;
  
  uVar2 = 0;
  local_4 = 0;
  iVar1 = FUN_1188_04ce(local_e,param_2);
  if (*(int *)(iVar1 + 2) == 0) {
    uVar2 = 0xbc5;
    local_4 = 0x8004;
    *param_1 = 0;
  }
  else {
    *param_1 = (long)*(int *)(iVar1 + 2);
  }
  return CONCAT22(local_4,uVar2);
}


