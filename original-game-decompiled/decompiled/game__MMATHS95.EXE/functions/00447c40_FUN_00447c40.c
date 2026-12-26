
/* ==== FUN_00447c40 @ 00447c40 ==== 
 * signature: undefined __stdcall FUN_00447c40(int param_1, int param_2)
 * body: 00447c40-00447c73
 */

void FUN_00447c40(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00412990(param_1,param_2);
  FUN_00447c10(puVar1);
  if (2 < param_2) {
    puVar1[4] = *(undefined4 *)(*(int *)(param_1 + 0x16) + 0x14);
    *(int *)(*(int *)(param_1 + 0x16) + 0x14) = param_2;
  }
  return;
}


