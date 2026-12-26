
/* ==== FUN_004a8fd0 @ 004a8fd0 ==== 
 * signature: undefined __stdcall FUN_004a8fd0(int * param_1)
 * body: 004a8fd0-004a91b5
 */

void FUN_004a8fd0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  char *pcVar7;
  size_t sVar8;
  uint local_174;
  size_t local_170;
  char local_16c [36];
  char local_148 [64];
  byte local_108;
  char local_107 [263];
  
  piVar2 = (int *)*param_1;
  piVar1 = piVar2 + 10;
  *piVar1 = 0;
  piVar2[0xb] = 0;
  if (*(char *)((int)piVar2 + 0xe) == '\x0f') {
    *(undefined2 *)(piVar2 + 0xe) = 0;
  }
  uVar3 = FUN_00413310(*(int **)((int)param_1 + 10),(char *)&local_170,4);
  DAT_005125be = (short)uVar3;
  if (DAT_005125be == 0) {
    local_170 = FUN_00421bc0(local_170);
    uVar3 = FUN_00413310(*(int **)((int)param_1 + 10),local_16c,local_170);
    DAT_005125be = (short)uVar3;
    if (DAT_005125be != 0) goto LAB_004a91a2;
    local_16c[local_170] = '\0';
    iVar4 = FUN_004b8ba0(local_16c,piVar2 + 8);
    if (iVar4 == 0) {
      FUN_004a8890(piVar2);
      iVar4 = piVar2[8];
      piVar5 = (int *)FUN_004ba4d0();
      iVar4 = FUN_004b9800(piVar5,iVar4);
    }
    if (iVar4 != 0) {
      *(undefined4 *)(*param_1 + 0x18) = 0;
      *(undefined4 *)(*param_1 + 0x24) = 0;
    }
    if (*(int *)(*param_1 + 0x18) != 0) {
      FUN_004b6ce0(param_1[1]);
      FUN_004b9c60(*(int **)(*param_1 + 0x18),*(undefined4 *)(*param_1 + 0x1c));
    }
    uVar3 = FUN_00413310(*(int **)((int)param_1 + 10),(char *)&local_174,4);
    DAT_005125be = (short)uVar3;
    if (DAT_005125be == 0) {
      local_174 = FUN_00421bc0(local_174);
      if (*(int **)(*param_1 + 0x18) == (int *)0x0) {
        if (*piVar1 != 0) {
          FUN_00410cf0(piVar1);
        }
        if (local_174 != 0) {
          puVar6 = (uint *)FUN_00410fa0(local_174,1);
          *piVar1 = (int)puVar6;
          if (puVar6 != (uint *)0x0) {
            pcVar7 = (char *)FUN_00401360(puVar6);
            uVar3 = FUN_00413310(*(int **)((int)param_1 + 10),pcVar7,local_174);
            DAT_005125be = (short)uVar3;
            FUN_00401390((uint *)*piVar1);
            if (DAT_005125be != 0) {
              FUN_00410cf0(piVar1);
            }
          }
        }
      }
      else if (local_174 != 0) {
        iVar4 = FUN_004b9e00(*(int **)(*param_1 + 0x18),*(undefined4 *)((int)param_1 + 10),
                             0xffffffff,local_174);
        DAT_005125be = (short)iVar4;
      }
    }
  }
  if (*(int *)(*param_1 + 0x18) == 0) {
    pcVar7 = local_148;
    sVar8 = FUN_00438eb0(piVar2,10,local_148,0x40);
    if ((int)sVar8 < 1) {
      pcVar7 = local_16c;
    }
    FUN_004c85e0(param_1[1],0,&local_108);
    FUN_004b8930(3,local_107,pcVar7);
  }
LAB_004a91a2:
  piVar2[5] = 0;
  return;
}


