
/* ==== FUN_00495820 @ 00495820 ==== 
 * signature: undefined __stdcall FUN_00495820(int param_1, char * param_2)
 * body: 00495820-00495866
 */

void FUN_00495820(int param_1,char *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 0xe);
  uVar2 = FUN_0042bf20(param_1,param_2);
  if ((short)uVar2 == 0) {
    uVar3 = FUN_0042c010(uVar1,*(int *)(param_2 + 4) + 1U & 0xfffffffe);
    if ((short)uVar3 == 0) {
      uVar2 = FUN_0042bf20(param_1,param_2);
      if ((short)uVar2 == 0) {
        FUN_0042c010(uVar1,-8);
      }
    }
  }
  return;
}


