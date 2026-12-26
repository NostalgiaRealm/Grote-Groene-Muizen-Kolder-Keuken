
/* ==== FUN_00447ce0 @ 00447ce0 ==== 
 * signature: undefined __stdcall FUN_00447ce0(int param_1, int param_2)
 * body: 00447ce0-00447e32
 */

void FUN_00447ce0(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int local_4;
  
  local_4 = -1;
  iVar4 = FUN_00412990(param_1,param_2);
  uVar5 = *(int *)(iVar4 + 4) + 1U & 0xfffffffe;
  *(uint *)(iVar4 + 4) = uVar5;
  uVar5 = *(int *)(iVar4 + 8) + 8 + uVar5;
  iVar1 = *(int *)(*(int *)(param_1 + 0x16) + 0x10);
  do {
    iVar3 = local_4;
    local_4 = iVar1;
    if (local_4 == -1) break;
    iVar6 = FUN_00412990(param_1,local_4);
    iVar1 = *(int *)(iVar6 + 0x10);
    if ((iVar1 == -1) && (uVar7 = FUN_00447980(param_1), uVar7 == uVar5)) {
      FUN_00447ae0(param_1,*(int *)(iVar4 + 4));
      FUN_00447c40(param_1,param_2);
      return;
    }
    uVar7 = *(uint *)(iVar6 + 8);
    uVar2 = *(uint *)(iVar4 + 8);
    if (uVar5 == uVar7) {
      *(uint *)(iVar6 + 8) = uVar2;
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + *(int *)(iVar4 + 4) + 8;
      *(byte *)(iVar6 + 0xc) = *(byte *)(iVar6 + 0xc) | 1;
      FUN_00447c40(param_1,param_2);
      return;
    }
    if ((*(int *)(iVar6 + 4) - uVar2) + uVar7 == -8) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + *(int *)(iVar4 + 4) + 8;
      *(byte *)(iVar6 + 0xc) = *(byte *)(iVar6 + 0xc) | 1;
      FUN_00447c40(param_1,param_2);
      if (iVar1 == -1) {
        return;
      }
      iVar4 = FUN_00412990(param_1,iVar1);
      if ((*(int *)(iVar6 + 8) - *(int *)(iVar4 + 8)) + *(int *)(iVar6 + 4) != -8) {
        return;
      }
      *(int *)(iVar6 + 4) = *(int *)(iVar4 + 4) + *(int *)(iVar6 + 4) + 8;
      *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar4 + 0x10);
      FUN_00447c40(param_1,iVar1);
      return;
    }
  } while (uVar7 <= uVar2);
  *(byte *)(iVar4 + 0xc) = *(byte *)(iVar4 + 0xc) | 1;
  FUN_00447ca0(param_1,iVar3,param_2,local_4);
  return;
}


