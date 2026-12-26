
/* ==== FUN_004ec530 @ 004ec530 ==== 
 * signature: undefined __stdcall FUN_004ec530(int * param_1, undefined4 * param_2, undefined4 * param_3, undefined2 * param_4)
 * body: 004ec530-004ec571
 */

void FUN_004ec530(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined2 *param_4)

{
  undefined4 uVar1;
  undefined2 uStack_2;
  
  uVar1 = FUN_004a7f00(param_1,*param_2,*param_3,'\x01' - (DAT_00511fdc == 0));
  uStack_2 = (undefined2)((uint)uVar1 >> 0x10);
  *param_4 = (short)uVar1;
  param_4[1] = uStack_2;
  return;
}


