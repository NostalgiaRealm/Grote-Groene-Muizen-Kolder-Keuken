
/* ==== FUN_004d6310 @ 004d6310 ==== 
 * signature: undefined __stdcall FUN_004d6310(uint param_1, int param_2)
 * body: 004d6310-004d6452
 */

void FUN_004d6310(uint param_1,int param_2)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  sVar1 = FUN_00412e20(param_1,param_2);
  if (((((sVar1 == 0) && (uVar2 = FUN_00496b70(param_1,8), (short)uVar2 == 0)) &&
       (sVar1 = FUN_00412e70(param_1,(char *)&local_c), sVar1 == 0)) &&
      ((uVar2 = FUN_00496b70(param_1,0x1c), (short)uVar2 == 0 &&
       (sVar1 = FUN_00412e70(param_1,(char *)&local_4), sVar1 == 0)))) &&
     (sVar1 = FUN_00412e70(param_1,(char *)&local_8), sVar1 == 0)) {
    local_c = FUN_00421bc0(local_c);
    local_4 = FUN_00421bc0(local_4);
    local_8 = FUN_00421bc0(local_8);
    if ((local_4 != -1) && (sVar1 = FUN_00496060(param_1,local_4), sVar1 != 0)) {
      return;
    }
    if ((local_8 != -1) && (sVar1 = FUN_00496060(param_1,local_8), sVar1 != 0)) {
      return;
    }
    iVar4 = 0;
    if (0 < local_c) {
      iVar3 = 0x56;
      do {
        uVar2 = FUN_00496b70(param_1,iVar3);
        if ((short)uVar2 != 0) {
          return;
        }
        sVar1 = FUN_00412e70(param_1,(char *)&local_10);
        if (sVar1 != 0) {
          return;
        }
        local_10 = FUN_00421bc0(local_10);
        if ((local_10 != -1) && (sVar1 = FUN_00496060(param_1,local_10), sVar1 != 0)) {
          return;
        }
        iVar3 = iVar3 + 0xc;
        iVar4 = iVar4 + 1;
      } while (iVar4 < local_c);
    }
    FUN_00412ff0(param_1);
  }
  return;
}


