
/* ==== FUN_00447c80 @ 00447c80 ==== 
 * signature: undefined __stdcall FUN_00447c80(int param_1, int param_2, undefined4 param_3)
 * body: 00447c80-00447c98
 */

void FUN_00447c80(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_00412990(param_1,param_2);
  *(undefined4 *)(iVar1 + 0x10) = param_3;
  return;
}


