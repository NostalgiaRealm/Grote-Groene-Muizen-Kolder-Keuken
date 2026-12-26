
/* ==== FUN_004a3560 @ 004a3560 ==== 
 * signature: short __stdcall FUN_004a3560(int * param_1, int * param_2, undefined4 param_3)
 * body: 004a3560-004a360f
 */

short FUN_004a3560(int *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  short sVar4;
  int *piVar5;
  ushort uVar6;
  
  sVar4 = 0;
  piVar2 = param_1;
  piVar5 = param_2;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar5 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar5 = piVar5 + 1;
  }
  *(undefined2 *)(param_2 + 2) = 0;
  param_2[1] = 0;
  *(undefined2 *)((int)param_2 + 10) = 0;
  cVar1 = FUN_00414b80(param_2);
  if (cVar1 == '\0') {
    uVar6 = 0xc;
  }
  else {
    uVar6 = 8;
  }
  FUN_004421c0(param_3,uVar6);
  *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) & 0xfeef;
  if (*param_2 != 0) {
    piVar2 = FUN_004161d0((uint *)*param_1,1);
    *param_2 = (int)piVar2;
    sVar4 = DAT_0051bc2c;
    if (DAT_0051bc2c == 0) {
      *(undefined4 *)(*piVar2 + 8) = 0;
      *(undefined4 *)(*(int *)*param_2 + 4) = 0;
      *(undefined4 *)(*(int *)*param_2 + 0x10) = 0;
      if (param_3._2_2_ != 0) {
        FUN_0042f5c0((uint *)*param_2);
        FUN_004ccd30(param_2,param_3);
        return 0;
      }
    }
    else {
      *param_2 = 0;
    }
  }
  return sVar4;
}


