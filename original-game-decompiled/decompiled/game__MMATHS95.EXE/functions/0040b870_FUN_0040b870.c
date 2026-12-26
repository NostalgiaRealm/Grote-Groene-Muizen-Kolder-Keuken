
/* ==== FUN_0040b870 @ 0040b870 ==== 
 * signature: undefined __stdcall FUN_0040b870(int * param_1, char param_2, int param_3)
 * body: 0040b870-0040ba05
 */

void FUN_0040b870(int *param_1,char param_2,int param_3)

{
  int iVar1;
  short sVar2;
  ushort uVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  char local_5;
  undefined1 uStack_4;
  undefined1 uStack_3;
  undefined1 uStack_2;
  undefined1 uStack_1;
  
  local_5 = '\0';
  if (param_2 != '\0') {
    FUN_00410230();
  }
  iVar1 = param_1[3];
  uVar3 = *(ushort *)(iVar1 + 0x1c);
  if ((uVar3 & 0x3fff) == 0) {
    return;
  }
  iVar6 = *param_1;
  FUN_004080b0((ushort)*(byte *)(iVar6 + 10));
  FUN_00402490((ushort)*(byte *)(iVar6 + 0xb));
  if (0 < (short)uVar3) {
    if (param_2 == '\0') {
      FUN_00426820(param_1,(uint *)(param_3 + 2));
    }
    else {
      puVar4 = (uint *)FUN_00410210(&DAT_00512ae6);
      FUN_00426820(param_1,puVar4);
    }
    goto LAB_0040b9e9;
  }
  piVar7 = (int *)0x0;
  uStack_4 = 0;
  if (*(short *)(*DAT_00512d08 + 4) == 2) {
LAB_0040b96c:
    FUN_004191f0();
    if (*(byte *)(iVar1 + 0x33) < 9) {
      uVar3 = (ushort)*(byte *)(iVar1 + 0x33);
      uVar5 = *(undefined4 *)(**(int **)(iVar1 + 0x18) + 0x2a);
      uStack_4 = (undefined1)uVar5;
      uStack_3 = (undefined1)((uint)uVar5 >> 8);
      uStack_2 = (undefined1)((uint)uVar5 >> 0x10);
      uStack_1 = (undefined1)((uint)uVar5 >> 0x18);
      iVar6 = FUN_0041ba40(DAT_005125f0,*(undefined4 *)(*param_1 + 2));
      piVar7 = FUN_00404a80(iVar6,uVar3);
      if (piVar7 != (int *)0x0) {
        local_5 = '\x01';
        *(int **)(**(int **)(iVar1 + 0x18) + 0x2a) = piVar7;
      }
    }
  }
  else {
    if ((*(char *)(param_1[4] + 0x16fa) != '\0') || ((*(byte *)(iVar1 + 0x32) & 2) != 0)) {
      sVar2 = FUN_0041ba40(DAT_005125f0,*(undefined4 *)(*param_1 + 2));
      if (DAT_00512b98 == sVar2) {
        uVar5 = FUN_0041ba40(DAT_005125f0,*(undefined4 *)(*param_1 + 2));
        uStack_4 = (undefined1)uVar5;
        uStack_3 = (undefined1)((uint)uVar5 >> 8);
        uStack_2 = (undefined1)((uint)uVar5 >> 0x10);
        uStack_1 = (undefined1)((uint)uVar5 >> 0x18);
        if (DAT_00512b9a == (short)((uint)uVar5 >> 0x10)) goto LAB_0040b95b;
      }
      goto LAB_0040b96c;
    }
LAB_0040b95b:
    uVar5 = FUN_00404300();
    if ((ushort)uVar5 != (ushort)*(byte *)(iVar1 + 0x33)) goto LAB_0040b96c;
  }
  sVar2 = 1;
  if (param_2 == '\0') {
    puVar4 = (uint *)(param_3 + 2);
  }
  else {
    sVar2 = 1;
    puVar4 = (uint *)FUN_00410210(&DAT_00512ae6);
  }
  FUN_0040d670(param_1,puVar4,sVar2,local_5);
  if (piVar7 != (int *)0x0) {
    *(uint *)(**(int **)(iVar1 + 0x18) + 0x2a) =
         CONCAT13(uStack_1,CONCAT12(uStack_2,CONCAT11(uStack_3,uStack_4)));
  }
LAB_0040b9e9:
  FUN_00408070();
  if (param_2 != '\0') {
    FUN_00410180();
  }
  return;
}


