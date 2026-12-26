
/* ==== FUN_0049a1e0 @ 0049a1e0 ==== 
 * signature: undefined __stdcall FUN_0049a1e0(int * param_1)
 * body: 0049a1e0-0049a305
 */

void FUN_0049a1e0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  short sVar5;
  uint local_18 [2];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = param_1[3];
  if (iVar1 != 0) {
    bVar4 = *(byte *)(*param_1 + 1) & 0x3f;
    local_8 = *(undefined4 *)param_1[2];
    local_4 = ((undefined4 *)param_1[2])[1];
    uVar2 = *(undefined4 *)(iVar1 + 0x10);
    if (*(char *)(iVar1 + 0x21) == '\0') {
      local_10 = *(undefined4 *)(iVar1 + 0x10);
      local_c = *(undefined4 *)(iVar1 + 0x14);
    }
    else {
      local_10._0_2_ = (short)uVar2;
      local_10._2_2_ = (undefined2)((uint)uVar2 >> 0x10);
      local_c._2_2_ = (undefined2)((uint)*(undefined4 *)(iVar1 + 0x14) >> 0x10);
      if (*(char *)(iVar1 + 0x21) == '\x01') {
        local_10._0_2_ = (short)local_10 + *(short *)(iVar1 + 0x22);
        local_c = CONCAT22(local_c._2_2_,*(short *)(iVar1 + 0x26) + (short)local_10);
        FUN_004d0570(iVar1,&local_8);
        local_4 = CONCAT22(local_4._2_2_ + -0x10,(undefined2)local_4);
      }
      else {
        local_10._0_2_ = (short)local_10 + *(short *)(iVar1 + 0x22);
        local_c = CONCAT22(local_c._2_2_,*(short *)(iVar1 + 0x26) + (short)local_10);
      }
    }
    if (bVar4 == 0x20) {
      sVar5 = 0x20;
      FUN_004417c0((ushort)*(byte *)(*param_1 + 0x15));
    }
    else {
      sVar5 = 1;
      if (bVar4 != 0x24) {
        FUN_0048ef80((undefined2 *)local_18);
        FUN_00407dd0((uint *)(iVar1 + 0x2c));
        sVar5 = 1;
        FUN_004222c0((short *)&local_8);
        FUN_00407dd0(local_18);
      }
    }
    if (*(uint **)(iVar1 + 0x38) != (uint *)0x0) {
      iVar3 = FUN_00410d10(*(uint **)(iVar1 + 0x38));
      if (iVar3 != 0) {
        FUN_0049d620(*(uint **)(iVar1 + 0x3c),*(uint *)(iVar1 + 0x28),(int *)0x0,&local_10,
                     *(int **)(DAT_00510f1a + 2),&local_8,sVar5);
      }
    }
  }
  return;
}


