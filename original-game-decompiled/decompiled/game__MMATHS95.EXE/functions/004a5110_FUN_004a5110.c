
/* ==== FUN_004a5110 @ 004a5110 ==== 
 * signature: undefined __stdcall FUN_004a5110(undefined4 * param_1)
 * body: 004a5110-004a51ab
 */

void FUN_004a5110(undefined4 *param_1)

{
  int *piVar1;
  short sVar2;
  undefined4 *puVar3;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    sVar2 = FUN_004a3560(*(int **)((int)param_1 + 10),piVar1,param_1[1]);
    if (sVar2 != 0) {
      FUN_0042a4d0(param_1[1],(undefined4 *)*param_1);
      return;
    }
    puVar3 = FUN_004161d0((uint *)piVar1[0xd],1);
    piVar1[0xd] = (int)puVar3;
    if (DAT_0051bc2c == 0) {
      puVar3 = FUN_004161d0((uint *)piVar1[0xe],1);
      piVar1[0xe] = (int)puVar3;
      if (DAT_0051bc2c != 0) goto LAB_004a5182;
      puVar3 = FUN_004161d0((uint *)piVar1[0xf],1);
      piVar1[0xf] = (int)puVar3;
    }
    if (DAT_0051bc2c != 0) {
LAB_004a5182:
      sVar2 = DAT_0051bc2c;
      FUN_0042a4d0(param_1[1],(undefined4 *)*param_1);
      *(int *)((int)param_1 + 0x1a) = (int)sVar2;
      return;
    }
  }
  return;
}


