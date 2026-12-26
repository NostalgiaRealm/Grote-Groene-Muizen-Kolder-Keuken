
/* ==== FUN_10a8_0484 @ 10a8:0484 ==== 
 * signature: undefined __stdcall16far FUN_10a8_0484(void)
 * body: 10a8:0484-10a8:04ce;10a8:04d0-10a8:04fe;10a8:0500-10a8:0512
 */

int __stdcall16far FUN_10a8_0484(int param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined1 local_8 [2];
  int local_6;
  undefined2 local_4;
  
  if (param_1 < 2) {
    return 0;
  }
  if (DAT_1610_13f8 == 0) {
    return param_1 + -1;
  }
  local_4 = FUN_1378_1ce8(local_8,unaff_SS,&local_6,unaff_SS,param_1 + -1,param_2,param_3);
  if (param_1 - local_6 == 1) {
    return local_6;
  }
  iVar1 = FUN_10a8_0468(local_4,param_1 + -2,param_1 + -2 >> 0xf,
                        *(undefined4 *)*(undefined4 *)((int)*param_2 + 0x3e));
  if (iVar1 != 0) {
    return param_1 + -2;
  }
  return param_1 + -1;
}


