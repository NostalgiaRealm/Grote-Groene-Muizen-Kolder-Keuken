
/* ==== FUN_00440460 @ 00440460 ==== 
 * signature: undefined __stdcall FUN_00440460(undefined4 param_1, int * param_2, char param_3, undefined4 param_4)
 * body: 00440460-004404a6
 */

void FUN_00440460(undefined4 param_1,int *param_2,char param_3,undefined4 param_4)

{
  uint uVar1;
  
  FUN_004404b0((short)param_1);
  FUN_00440500();
  uVar1 = 0x180000;
  if (param_3 != '\0') {
    uVar1 = 0x190000;
  }
  FUN_004403a0(param_2,uVar1,(short *)&param_1,*(undefined2 *)(DAT_005125f0 + 0x3b6),param_4);
  return;
}


