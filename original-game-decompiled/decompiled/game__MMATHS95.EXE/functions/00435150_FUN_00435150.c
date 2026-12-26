
/* ==== FUN_00435150 @ 00435150 ==== 
 * signature: undefined4 __stdcall FUN_00435150(short param_1, short param_2, int * param_3)
 * body: 00435150-004351ef
 */

undefined4 FUN_00435150(short param_1,short param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (DAT_0051087c < param_1) {
    if (param_1 < 5) {
      uVar3 = FUN_004ddfe0(param_1 + 0x14);
      return uVar3 & 0xffffff00;
    }
    uVar3 = FUN_004ddfe0(0x19);
    return uVar3 & 0xffffff00;
  }
  piVar1 = (int *)(((int)param_1 - (int)DAT_0051087c) * 8 + *DAT_0051086c + -8 + DAT_00510874);
  if ((int)param_2 == *piVar1) {
    *param_3 = piVar1[1];
    return CONCAT31((int3)((uint)param_3 >> 8),1);
  }
  if (param_2 == 4) {
    uVar2 = FUN_00415570(piVar1,param_3);
    if ((char)uVar2 != '\0') {
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  uVar3 = FUN_004de8f0(param_2);
  return uVar3 & 0xffffff00;
}


