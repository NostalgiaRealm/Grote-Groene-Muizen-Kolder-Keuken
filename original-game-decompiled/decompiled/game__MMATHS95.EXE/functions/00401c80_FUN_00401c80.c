
/* ==== FUN_00401c80 @ 00401c80 ==== 
 * signature: undefined __stdcall FUN_00401c80(int param_1)
 * body: 00401c80-00401d89
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401c80(int param_1)

{
  int iVar1;
  bool bVar2;
  short sVar3;
  uint *puVar4;
  bool bVar5;
  short local_6;
  
  bVar5 = DAT_005193e4 == DAT_00518878;
  iVar1 = (&DAT_00512ff0)[*(short *)(param_1 + 0x5a)];
  bVar2 = false;
  *(undefined4 *)(iVar1 + 0x106) = 0;
  puVar4 = DAT_00519434;
  if (bVar5) {
    puVar4 = (uint *)FUN_0040f800();
    sVar3 = *(short *)(iVar1 + 0x22);
    if ((sVar3 != 0) && (DAT_00518338 == 0)) {
      bVar2 = true;
      *(undefined2 *)(iVar1 + 0x22) = 0;
      local_6 = sVar3;
    }
  }
  FUN_00401a10(*(int **)(param_1 + 0x1c),*(int **)(param_1 + 0x18),(int *)puVar4);
  FUN_00401ba0(iVar1,(int *)puVar4);
  if (bVar2) {
    *(short *)(iVar1 + 0x22) = local_6;
  }
  if (*(int *)(iVar1 + 0x174) != 0) {
    FUN_004260a0((int *)puVar4,*(short *)(iVar1 + 0x178),*(short *)(iVar1 + 0x17a));
  }
  if ((bVar5) && ((_DAT_00513988 != 0 || (_DAT_0051398c != 0)))) {
    FUN_0048e7b0((int *)puVar4);
  }
  sVar3 = FUN_00401950(*(HDC *)(iVar1 + 10),(int *)puVar4);
  if ((sVar3 == 1) && (*(int *)(iVar1 + 10) != DAT_005193c4)) {
    *(undefined4 *)(iVar1 + 0x106) = 1;
  }
  if (bVar5) {
    FUN_004100a0(puVar4);
  }
  return;
}


