
/* ==== FUN_004a8890 @ 004a8890 ==== 
 * signature: undefined __stdcall FUN_004a8890(int * param_1)
 * body: 004a8890-004a892d
 */

void FUN_004a8890(int *param_1)

{
  byte bVar1;
  size_t sVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  undefined4 local_50 [4];
  byte local_40 [63];
  undefined1 local_1;
  
  sVar2 = FUN_00438eb0(param_1,9,local_50,0x10);
  if ((int)sVar2 < 0x10) {
    puVar6 = local_50;
    uVar7 = 0x10;
    iVar4 = param_1[8];
    piVar3 = (int *)FUN_004ba4d0();
    iVar4 = FUN_004b9790(piVar3,iVar4,puVar6,uVar7);
    if (iVar4 == 0) {
      FUN_004a1ec0(param_1,9,local_50,0x10);
    }
  }
  sVar2 = FUN_00438eb0(param_1,10,local_40,0x40);
  if ((int)sVar2 < 1) {
    pbVar5 = local_40;
    iVar8 = 0x40;
    iVar4 = param_1[8];
    piVar3 = (int *)FUN_004ba4d0();
    iVar4 = FUN_004b9710(piVar3,iVar4,pbVar5,iVar8);
    if (iVar4 == 0) {
      uVar7 = 0xffffffff;
      local_1 = 0;
      pbVar5 = local_40;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        bVar1 = *pbVar5;
        pbVar5 = pbVar5 + 1;
      } while (bVar1 != 0);
      FUN_004a1ec0(param_1,10,local_40,~uVar7);
    }
  }
  return;
}


