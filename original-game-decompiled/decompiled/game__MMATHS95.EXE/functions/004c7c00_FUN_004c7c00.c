
/* ==== FUN_004c7c00 @ 004c7c00 ==== 
 * signature: uint __stdcall FUN_004c7c00(int * param_1, short param_2)
 * body: 004c7c00-004c7cb9
 */

uint FUN_004c7c00(int *param_1,short param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  short sVar6;
  
  if (param_2 == 0) {
    if (*(short *)(*(int *)*param_1 + 6) < 4) {
      sVar6 = 3;
    }
    else {
      sVar6 = 0xf;
      if (0xf < *(short *)(*(int *)*param_1 + 6)) {
        sVar6 = 0xff;
      }
    }
  }
  else if (param_2 == 2) {
    sVar6 = 3;
  }
  else if (param_2 == 4) {
    sVar6 = 0xf;
  }
  else {
    sVar6 = 0xff;
  }
  piVar5 = (int *)*param_1;
  if (*(short *)(*piVar5 + 6) != sVar6) {
    FUN_00440f80(param_1,(int)(short)(sVar6 * 8 + 0x10));
    uVar3 = FUN_00414730();
    if ((short)uVar3 != 0) {
      uVar4 = FUN_00414730();
      return uVar4;
    }
    piVar5 = (int *)*param_1;
    iVar2 = *piVar5;
    sVar1 = *(short *)(iVar2 + 6);
    while (sVar1 = sVar1 + 1, sVar1 <= sVar6) {
      piVar5 = (int *)(iVar2 + 8 + sVar1 * 8);
      *(undefined2 *)((int)piVar5 + 2) = 0;
      *(undefined2 *)(piVar5 + 1) = 0;
      *(undefined2 *)((int)piVar5 + 6) = 0;
    }
    *(short *)(iVar2 + 6) = sVar6;
  }
  return (uint)piVar5 & 0xffff0000;
}


