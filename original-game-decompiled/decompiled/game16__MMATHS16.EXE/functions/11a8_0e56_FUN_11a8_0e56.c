
/* ==== FUN_11a8_0e56 @ 11a8:0e56 ==== 
 * signature: undefined __stdcall16far FUN_11a8_0e56(void)
 * body: 11a8:0e56-11a8:0eaa
 */

undefined2 __stdcall16far
FUN_11a8_0e56(undefined2 param_1,int param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = *(int *)((int)*(undefined4 *)*param_3 + param_2 * 0x18 + 8) * 0x166 + *DAT_1610_0cc8;
  if (((int *)DAT_1610_0cc8)[1] == 0 && iVar1 == 0x152) {
    uVar2 = 0xffff;
  }
  else {
    *(undefined2 *)(iVar1 + 0xe) = param_1;
    uVar2 = 0;
  }
  return uVar2;
}


