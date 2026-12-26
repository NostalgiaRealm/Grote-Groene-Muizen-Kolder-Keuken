
/* ==== FUN_1600_2f84 @ 1600:2f84 ==== 
 * signature: undefined __stdcall16far FUN_1600_2f84(void)
 * body: 1600:2f84-1600:3051
 */

void __stdcall16far
FUN_1600_2f84(undefined2 param_1,int *param_2,undefined2 param_3,int param_4,uint param_5)

{
  sqword sVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  ulong uVar6;
  
  iVar2 = FUN_1218_0c8c();
  sVar1 = (sqword)(long)(param_2[2] - *param_2) * (sqword)(long)iVar2;
  uVar4 = (undefined4)sVar1;
  if (*(long *)(param_4 + 6) == 0) {
    FUN_1070_0370();
    uVar6 = (ulong)param_5;
    DAT_1610_2d6a = FUN_1600_0edc(2,0,0,param_2,param_3,0,param_4 + 6,param_5);
    FUN_1070_0370();
    sVar1 = (qword)uVar6 << 0x20;
  }
  uVar5 = (undefined2)((qword)sVar1 >> 0x20);
  if (DAT_1610_2d6a == 0) {
    uVar3 = FUN_1420_0bec(*(undefined4 *)(param_4 + 6));
    *(undefined2 *)(param_4 + 0xe) = uVar3;
    *(undefined2 *)(param_4 + 0x10) = uVar5;
    FUN_1060_0a56();
  }
  if (DAT_1610_2d6a == 0) {
    *(undefined4 *)(param_4 + 10) = uVar4;
    return;
  }
  *(undefined4 *)(param_4 + 10) = 0;
  *(undefined4 *)(param_4 + 6) = 0;
  return;
}


