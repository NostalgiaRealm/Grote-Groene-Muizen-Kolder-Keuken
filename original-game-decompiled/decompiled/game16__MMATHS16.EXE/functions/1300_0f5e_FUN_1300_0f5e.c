
/* ==== FUN_1300_0f5e @ 1300:0f5e ==== 
 * signature: undefined __stdcall16far FUN_1300_0f5e(void)
 * body: 1300:0f5e-1300:0f97
 */

undefined2 __stdcall16far FUN_1300_0f5e(int *param_1,byte *param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 local_a;
  
  local_a = (byte *)CONCAT22(param_3,param_2);
  iVar1 = *param_1;
  if ((*local_a & 0x40) == 0) {
    uVar2 = 0;
  }
  else {
    *param_1 = *param_1 + 2;
    uVar2 = *(undefined2 *)(param_2 + iVar1);
  }
  return uVar2;
}


