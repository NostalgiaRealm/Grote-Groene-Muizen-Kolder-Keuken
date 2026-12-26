
/* ==== FUN_13c8_0060 @ 13c8:0060 ==== 
 * signature: undefined __stdcall16far FUN_13c8_0060(void)
 * body: 13c8:0060-13c8:0100;13c8:0102-13c8:01c0;13c8:01c2-13c8:022e;13c8:0230-13c8:0238
 */

uint __stdcall16far FUN_13c8_0060(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  byte local_116;
  char local_115 [261];
  undefined4 local_10;
  int local_c;
  int local_a;
  uint local_6;
  uint local_4;
  
  piVar3 = (int *)*(undefined4 *)&DAT_1610_0cc8;
  local_a = ((int *)piVar3)[1];
  iVar5 = *piVar3 + param_2 * 0x166;
  local_c = iVar5 + -0x152;
  if (param_2 == param_1) {
    return 0xffff;
  }
  if (*(long *)(iVar5 + -0x1a) == 0) {
    FUN_13c8_002c(local_c,local_a);
  }
  else {
    uVar7 = 0;
    uVar10 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar5 + -0x1a) >> 0x10);
    iVar8 = (int)*(undefined4 *)*(undefined4 *)(iVar5 + -0x1a);
    iVar2 = *(int *)(iVar8 + 10);
    if ((-1 < iVar2) && ((0 < iVar2 || (*(int *)(iVar8 + 8) != 0)))) {
      piVar3 = (int *)*(undefined4 *)(iVar5 + -0x1a);
      local_6 = ((int *)piVar3)[1];
      piVar6 = (int *)(*piVar3 + 0x14);
      do {
        if (*piVar6 == param_1) {
          return uVar7;
        }
        piVar6 = piVar6 + 3;
        uVar10 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar5 + -0x1a) >> 0x10);
        iVar8 = (int)*(undefined4 *)*(undefined4 *)(iVar5 + -0x1a);
        uVar7 = uVar7 + 1;
        iVar2 = *(int *)(iVar8 + 10);
      } while (((int)uVar7 >> 0xf < iVar2) ||
              (((int)uVar7 >> 0xf <= iVar2 && (uVar7 < *(uint *)(iVar8 + 8)))));
    }
  }
  local_4 = *(uint *)((int)*(undefined4 *)*(undefined4 *)(iVar5 + -0x1a) + 8);
  cVar4 = FUN_1158_0098(local_4,(int)local_4 >> 0xf,*(undefined4 *)(iVar5 + -0x1a));
  if (cVar4 == '\0') {
    return 0xffff;
  }
  piVar3 = (int *)*(undefined4 *)&DAT_1610_0cc8;
  FUN_1170_0f02(&local_116,unaff_SS,param_1 * 0x166 + *piVar3 + -0x138,((int *)piVar3)[1]);
  if (local_116 == 0xff) {
    pcVar9 = local_115;
    uVar7 = 0xffff;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar1 = pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (*pcVar1 != '\0');
    uVar7 = ~uVar7 - 1;
    local_6 = uVar7;
  }
  else {
    uVar7 = (uint)local_116;
  }
  if ((int)uVar7 < 1) {
    FUN_10c8_0396(&local_116,unaff_SS,0x39a0,0x1608);
  }
  if (local_116 == 0xff) {
    pcVar9 = local_115;
    uVar7 = 0xffff;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar1 = pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (*pcVar1 != '\0');
    local_6 = ~uVar7 - 1;
  }
  else {
    local_6 = (uint)local_116;
  }
  FUN_1088_0c6c(1,local_6 + 2,(int)(local_6 + 2) >> 0xf,&local_10,unaff_SS,&local_116,unaff_SS);
  *(int *)((int)*(undefined4 *)*(undefined4 *)(iVar5 + -0x1a) + local_4 * 6 + 0x14) = param_1;
  *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)(iVar5 + -0x1a) + local_4 * 6 + 0x16) =
       local_10;
  *(byte *)(iVar5 + 0x13) = *(byte *)(iVar5 + 0x13) | *(byte *)&DAT_1610_2e00;
  return local_4;
}


