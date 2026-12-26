
/* ==== FUN_004a7710 @ 004a7710 ==== 
 * signature: undefined __stdcall FUN_004a7710(undefined4 param_1)
 * body: 004a7710-004a77ad
 */

void FUN_004a7710(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((((0 < (short)param_1) && ((short)param_1 <= *(short *)(*(int *)*DAT_005125f0 + 8))) &&
      (0xffff < param_1)) &&
     (param_1._2_2_ <=
      *(short *)(*DAT_0051a670 + 0xe +
                *(short *)(*(int *)*DAT_005125f0 + 8 + (short)param_1 * 0x18) * 0x166))) {
    iVar1 = FUN_004010c0(param_1);
    if ((iVar1 != 0) && (*(char *)(iVar1 + 0xe) != '\0')) {
      FUN_00407db0(param_1,1);
      iVar2 = FUN_0040b790(iVar1,1);
      if (((iVar2 != 0) && (((*(byte *)(iVar1 + 0xf) & 0x20) != 0 && (*(int *)(iVar1 + 0x10) != 0)))
          ) && ((*(byte *)(iVar1 + 0xf) & 2) == 0)) {
        FUN_00435300(*(int *)(iVar1 + 0x10));
      }
    }
  }
  return;
}


