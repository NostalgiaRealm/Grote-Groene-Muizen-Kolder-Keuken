
/* ==== FUN_004965d0 @ 004965d0 ==== 
 * signature: short __stdcall FUN_004965d0(int * param_1, int param_2, char param_3)
 * body: 004965d0-00496679
 */

short FUN_004965d0(int *param_1,int param_2,char param_3)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  FUN_004129d0(param_2);
  FUN_004129d0((int)param_1);
  *(undefined1 *)(param_2 + 0x68) = 0;
  sVar1 = FUN_00495970(param_2,*(int *)(*(int *)((int)param_1 + 0x16) + 4));
  if (sVar1 == 0) {
    uVar2 = FUN_00496390(param_1,param_2,param_3);
    sVar1 = (short)uVar2;
    if (sVar1 == 0) {
      if (param_3 != '\0') {
        iVar3 = FUN_00497460(param_2);
        sVar1 = FUN_00495f50(param_2,2,iVar3);
        if (sVar1 != 0) goto LAB_00496660;
      }
      iVar3 = 3;
      if (3 < *(int *)(*(int *)((int)param_1 + 0x16) + 8)) {
        do {
          iVar4 = FUN_00412990((int)param_1,iVar3);
          if ((*(byte *)(iVar4 + 0xc) & 4) == 0) {
            *(undefined4 *)(iVar4 + 0x10) = 0;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(*(int *)((int)param_1 + 0x16) + 8));
      }
    }
  }
LAB_00496660:
  FUN_00412a00((int)param_1);
  FUN_00412a00(param_2);
  *(short *)((int)param_1 + 0x66) = sVar1;
  return sVar1;
}


