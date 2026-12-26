
/* ==== FUN_004d0080 @ 004d0080 ==== 
 * signature: undefined4 __stdcall FUN_004d0080(undefined1 * param_1, int param_2, undefined4 * param_3)
 * body: 004d0080-004d0206
 */

undefined4 FUN_004d0080(undefined1 *param_1,int param_2,undefined4 *param_3)

{
  short *psVar1;
  short *psVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(char *)(param_2 + 0xe) == '\x03') {
    piVar4 = *(int **)(param_2 + 0x10);
    if (param_3 == (undefined4 *)0x0) {
      iVar5 = *piVar4;
      local_8 = *(undefined4 *)(iVar5 + 8);
      local_4 = *(undefined4 *)(iVar5 + 0xc);
    }
    else {
      local_8 = *param_3;
      local_4 = param_3[1];
    }
    if (*(char *)(param_2 + 0x1b) != '\x01') {
      return 0;
    }
    if (param_3 != (undefined4 *)0x0) {
      FUN_0041a8c0(param_2,7,&local_8,(short *)&local_8);
    }
    *param_1 = 3;
    *(int *)(param_1 + 2) = param_2;
    cVar3 = *(char *)(param_2 + 0x19);
    param_1[0x1e] = cVar3;
    *(undefined2 *)(param_1 + 0x20) = *(undefined2 *)(param_2 + 0x32);
    *(undefined4 *)(param_1 + 0xe) = local_8;
    *(undefined4 *)(param_1 + 0x12) = local_4;
    puVar6 = (undefined4 *)*piVar4;
    uVar7 = puVar6[1];
    *(undefined4 *)(param_1 + 0x16) = *puVar6;
    *(undefined4 *)(param_1 + 0x1a) = uVar7;
    *(undefined2 *)(param_1 + 0x22) = *(undefined2 *)(param_2 + 0x24);
  }
  else {
    if (*(char *)(param_2 + 0xe) != '\f') {
      return 0;
    }
    if (param_3 == (undefined4 *)0x0) {
      uVar7 = *(undefined4 *)(param_2 + 0x1c);
      local_8 = *(undefined4 *)(param_2 + 0x18);
    }
    else {
      local_8 = *param_3;
      uVar7 = param_3[1];
    }
    if (*(char *)(param_2 + 0x21) != '\x01') {
      return 0;
    }
    local_4._2_2_ = (short)((uint)uVar7 >> 0x10);
    local_4 = CONCAT22(local_4._2_2_ + -0x10,(short)uVar7);
    psVar1 = (short *)(param_1 + 0xe);
    psVar2 = (short *)(param_1 + 0x16);
    *param_1 = 0xc;
    *(int *)(param_1 + 2) = param_2;
    *(undefined4 *)psVar1 = local_8;
    *(undefined4 *)(param_1 + 0x12) = local_4;
    param_1[0x1e] = 0;
    uVar7 = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)psVar2 = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(param_1 + 0x1a) = uVar7;
    FUN_00402190(psVar2,*(short *)(param_1 + 0x10),*psVar1);
    FUN_00402190(psVar2,0,-*(short *)(param_2 + 0x22));
    *(short *)(param_1 + 0x20) = *(short *)(param_1 + 0x1a) - *psVar2;
    cVar3 = param_1[0x1e];
    *(short *)(param_1 + 0x22) = *psVar1 - *psVar2;
  }
  FUN_004d0010((int)param_1,(short)cVar3,(undefined4 *)(param_1 + 0xe));
  return 1;
}


