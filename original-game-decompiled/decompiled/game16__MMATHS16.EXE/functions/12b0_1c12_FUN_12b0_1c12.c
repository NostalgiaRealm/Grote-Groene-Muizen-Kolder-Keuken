
/* ==== FUN_12b0_1c12 @ 12b0:1c12 ==== 
 * signature: undefined __stdcall16far FUN_12b0_1c12(void)
 * body: 12b0:1c12-12b0:1cce;12b0:1cd0-12b0:1d1d
 */

void __stdcall16far FUN_12b0_1c12(undefined4 *param_1,long param_2,undefined2 param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  *param_1 = 0x28;
  *(undefined2 *)(puVar2 + 3) = 1;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0xaf0;
  *(undefined2 *)(puVar2 + 7) = 0xaf0;
  *(undefined2 *)((int)puVar2 + 0x1e) = 0;
  puVar2[9] = 0;
  if (param_2 == 0) {
    return;
  }
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  puVar2[1] = (long)*(int *)(iVar3 + 2);
  puVar2[2] = (long)*(int *)(iVar3 + 4);
  if (*(char *)(iVar3 + 8) == '\x01') {
    bVar1 = *(byte *)(iVar3 + 9);
  }
  else {
    bVar1 = *(byte *)(iVar3 + 8);
  }
  uVar4 = (uint)bVar1;
  if (((uVar4 == 1) || (uVar4 == 4)) || (7 < uVar4)) {
    if (8 < uVar4) {
      uVar4 = 0x18;
    }
  }
  else {
    uVar4 = 8;
  }
  *(uint *)((int)puVar2 + 0xe) = uVar4;
  if (uVar4 == 1) {
    *(undefined2 *)(puVar2 + 8) = 2;
  }
  else if (uVar4 == 4) {
    *(undefined2 *)(puVar2 + 8) = 0x10;
  }
  else {
    if (uVar4 < 8) goto LAB_12b0_1cf4;
    *(undefined2 *)(puVar2 + 8) = 0x100;
  }
  *(undefined2 *)((int)puVar2 + 0x22) = 0;
LAB_12b0_1cf4:
  if (DAT_1610_2d3c != 0) {
    GETDIBITS(unaff_CS,0,param_1,0,*(undefined2 *)(iVar3 + 4),0,param_3);
  }
  return;
}


