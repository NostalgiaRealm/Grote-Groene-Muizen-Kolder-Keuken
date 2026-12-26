
/* ==== FUN_12e8_0058 @ 12e8:0058 ==== 
 * signature: undefined __stdcall16far FUN_12e8_0058(void)
 * body: 12e8:0058-12e8:01a9
 */

uint __stdcall16far FUN_12e8_0058(long *param_1)

{
  qword qVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  int in_DX;
  int iVar7;
  undefined2 uVar8;
  int iVar9;
  int local_1c;
  int local_10;
  undefined4 local_6;
  
  local_1c = 10;
  iVar9 = (int)((ulong)param_1 >> 0x10);
  if ((iVar9 == 0 && (long *)param_1 == (long *)0x0) || (*param_1 == 0)) {
    return 0;
  }
  uVar4 = FUN_1018_045e((long *)param_1,iVar9);
  local_6 = CONCAT22(in_DX,uVar4);
  if ((in_DX < 1) && ((in_DX < 0 || (uVar4 < 0xd)))) {
    return 0;
  }
  piVar2 = (int *)*param_1;
  uVar8 = (undefined2)((ulong)piVar2 >> 0x10);
  piVar3 = (int *)piVar2;
  uVar4 = (*piVar2 + 1) * uVar4 + piVar3[1] * 4 + piVar3[2] * 8 + piVar3[3] * 0x10 +
          piVar3[4] * 0x20 ^ 0xe3a7;
  if (10 < local_6 + -1) {
    qVar1 = (qword)(local_6 + 0x41) / 0x4d;
    iVar7 = (int)qVar1;
    local_10 = (int)(qVar1 >> 0x10) + -1 + (uint)(iVar7 != 0);
    iVar9 = 1;
    do {
      uVar5 = (uint)*(byte *)((int)*param_1 + local_1c);
      for (cVar6 = (char)iVar9; cVar6 != '\0'; cVar6 = cVar6 + -1) {
        uVar5 = uVar5 * 2;
      }
      uVar4 = uVar4 + uVar5;
      iVar9 = iVar9 + 1;
      if (0x1f < iVar9) {
        iVar9 = 1;
      }
      local_1c = local_1c + 0x4d;
      iVar7 = iVar7 + -1;
    } while ((iVar7 != 0) || (local_10 = local_10 + -1, -1 < local_10));
  }
  return uVar4;
}


