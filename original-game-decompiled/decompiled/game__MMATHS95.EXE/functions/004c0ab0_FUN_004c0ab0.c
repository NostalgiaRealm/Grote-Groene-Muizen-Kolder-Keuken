
/* ==== FUN_004c0ab0 @ 004c0ab0 ==== 
 * signature: undefined2 __stdcall FUN_004c0ab0(byte * param_1, int * param_2, char param_3)
 * body: 004c0ab0-004c0c26
 */

undefined2 FUN_004c0ab0(byte *param_1,int *param_2,char param_3)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int local_118 [70];
  
  bVar1 = true;
  if ((param_3 != '\0') && (uVar3 = FUN_004c09e0(), (char)uVar3 == '\0')) {
    return DAT_00511fe4;
  }
  FUN_00405500('\x01');
  if (param_1 == (byte *)0x0) {
    if (param_2 == (int *)0x0) {
      piVar5 = (int *)(*DAT_0051a670 + -0x138 + *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166);
      piVar6 = local_118;
      for (iVar4 = 0x45; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar6 = *piVar5;
        piVar5 = piVar5 + 1;
        piVar6 = piVar6 + 1;
      }
      *(short *)piVar6 = (short)*piVar5;
      bVar1 = 0 < *(short *)(DAT_005125f0 + 0x10);
    }
    else {
      piVar5 = local_118;
      for (iVar4 = 0x45; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar5 = *param_2;
        param_2 = param_2 + 1;
        piVar5 = piVar5 + 1;
      }
      *(short *)piVar5 = (short)*param_2;
    }
  }
  else {
    FUN_00459a40(local_118,param_1,2,1);
  }
  iVar4 = *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166 + *DAT_0051a670;
  cVar2 = FUN_004c0850((uint *)(iVar4 + -0x146),(int *)(iVar4 + -0x138),local_118);
  if (cVar2 != '\0') {
    piVar5 = local_118;
    piVar6 = (int *)(*DAT_0051a670 + -0x138 + *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166);
    for (iVar4 = 0x45; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar6 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar6 = piVar6 + 1;
    }
    *(short *)piVar6 = (short)*piVar5;
    FUN_004c70b0(DAT_005125f0);
  }
  if (bVar1) {
    FUN_00434eb0();
  }
  return DAT_00511fe4;
}


