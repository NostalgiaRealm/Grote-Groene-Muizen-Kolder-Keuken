
/* ==== FUN_004d6690 @ 004d6690 ==== 
 * signature: short __stdcall FUN_004d6690(int * param_1, undefined4 * param_2)
 * body: 004d6690-004d6732
 */

short FUN_004d6690(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int local_4;
  
  iVar3 = FUN_00412d20((int *)param_1[1],(int)param_2,0,&local_4);
  if (iVar3 < 0) {
    iVar3 = *(int *)(*(uint *)param_1[2] + 8);
    uVar4 = FUN_004232b0((uint *)param_1[2],iVar3);
    if ((char)uVar4 == '\0') {
      return DAT_0051bc2c;
    }
    *(undefined4 *)(*(int *)param_1[2] + 0x14 + iVar3 * 4) = 1;
    sVar2 = FUN_00495750((uint *)param_1[1],local_4,iVar3,param_2,0);
    if (sVar2 == 0) {
      sVar2 = (**(code **)(*(int *)*param_2 + 0x2c))(param_2,param_1);
    }
  }
  else {
    piVar1 = (int *)(*(int *)param_1[2] + 0x14 + iVar3 * 4);
    *piVar1 = *piVar1 + 1;
    sVar2 = FUN_004d6460(param_1);
    if (sVar2 == 0) {
      sVar2 = FUN_004d64d0(param_1,iVar3);
      return sVar2;
    }
  }
  return sVar2;
}


