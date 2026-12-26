
/* ==== FUN_15b0_1b69 @ 15b0:1b69 ==== 
 * signature: undefined __stdcall16far FUN_15b0_1b69(void)
 * body: 15b0:1b69-15b0:1bd3
 */

undefined4 __stdcall16far FUN_15b0_1b69(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 local_c;
  undefined2 local_8;
  undefined2 local_6;
  
  local_8 = 0;
  local_6 = 0;
  local_c = (undefined4 *)CONCAT22(param_2,param_1);
  if ((*(int *)((int)*local_c + 0xe) == -0x4000) && ((*(uint *)((int)*local_c + 0x32) & 0x20) != 0))
  {
    uVar2 = (undefined2)((ulong)*local_c >> 0x10);
    iVar1 = (int)*local_c;
    local_8 = *(undefined2 *)(iVar1 + 0x40);
    local_6 = *(undefined2 *)(iVar1 + 0x42);
  }
  return CONCAT22(local_6,local_8);
}


