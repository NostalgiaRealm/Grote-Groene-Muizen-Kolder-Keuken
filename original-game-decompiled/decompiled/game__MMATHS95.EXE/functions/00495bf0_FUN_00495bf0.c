
/* ==== FUN_00495bf0 @ 00495bf0 ==== 
 * signature: int __stdcall FUN_00495bf0(int param_1, int param_2)
 * body: 00495bf0-00495d19
 */

int FUN_00495bf0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int local_8;
  int local_4;
  
  local_4 = -1;
  iVar2 = FUN_00447980(param_1);
  uVar6 = param_2 + 1U & 0xfffffffe;
  iVar4 = *(int *)(*(int *)(param_1 + 0x16) + 0x10);
  do {
    iVar1 = iVar4;
    local_8 = iVar2;
    if (iVar1 == -1) {
LAB_00495c66:
      if (*(char *)(param_1 + 0x6b) != '\0') {
        FUN_004129d0(*(int *)(param_1 + 0x5a));
        iVar4 = FUN_00495bf0(*(int *)(param_1 + 0x5a),param_2);
        FUN_00412a00(*(int *)(param_1 + 0x5a));
        return iVar4;
      }
      FUN_00495a40(param_1,param_2);
      return local_8;
    }
    iVar3 = FUN_00412990(param_1,iVar1);
    local_8 = *(int *)(iVar3 + 8);
    uVar5 = *(int *)(iVar3 + 4) + 1U & 0xfffffffe;
    if ((*(int *)(iVar3 + 0x10) == -1) && ((local_8 - iVar2) + uVar5 == -8)) {
      FUN_00495ad0(param_1,local_4,iVar1);
      FUN_00447c40(param_1,iVar1);
      FUN_00447ae0(param_1,uVar5);
      goto LAB_00495c66;
    }
    if (uVar6 == uVar5) {
      FUN_00495ad0(param_1,local_4,iVar1);
      FUN_00447c40(param_1,iVar1);
      return local_8;
    }
    iVar4 = *(int *)(iVar3 + 0x10);
    local_4 = iVar1;
    if (uVar6 + 8 <= uVar5) {
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + uVar6 + 8;
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) - (uVar6 + 8);
      *(byte *)(iVar3 + 0xc) = *(byte *)(iVar3 + 0xc) | 1;
      return local_8;
    }
  } while( true );
}


