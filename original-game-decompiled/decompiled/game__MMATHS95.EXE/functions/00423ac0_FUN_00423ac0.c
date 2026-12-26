
/* ==== FUN_00423ac0 @ 00423ac0 ==== 
 * signature: undefined __stdcall FUN_00423ac0(undefined4 param_1, char param_2)
 * body: 00423ac0-00423b4e
 */

void FUN_00423ac0(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  
  if ((((0 < (short)param_1) && ((short)param_1 <= *(short *)(*(int *)*DAT_005125f0 + 8))) &&
      (0xffff < param_1)) &&
     (param_1._2_2_ <=
      *(short *)(*DAT_0051a670 + 0xe +
                *(short *)(*(int *)*DAT_005125f0 + 8 + (short)param_1 * 0x18) * 0x166))) {
    iVar1 = FUN_004010c0(param_1);
    iVar2 = FUN_0040b790(iVar1,1);
    if ((iVar2 != 0) && (*(int *)(iVar1 + 0x14) != 0)) {
      iVar2 = FUN_0040b790(iVar1,1);
      if ((iVar2 != 0) && ((param_2 != '\0' && (*(int *)(iVar1 + 0x10) != 0)))) {
        FUN_00431e10(iVar1);
      }
    }
  }
  return;
}


