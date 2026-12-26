
/* ==== FUN_1008_63a4 @ 1008:63a4 ==== 
 * signature: undefined __stdcall16near FUN_1008_63a4(void)
 * body: 1008:63a4-1008:63f8;1008:63fa-1008:640e
 */

int FUN_1008_63a4(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_4;
  
  iVar3 = 0;
  local_4 = 0;
  for (uVar2 = 0x1c30; uVar2 <= DAT_1610_1aee; uVar2 = uVar2 + 0xc) {
    if ((param_1 == 1) && ((*(byte *)(uVar2 + 10) & 0x83) != 0)) {
      iVar1 = FUN_1008_62b4(uVar2,0x1610);
      if (iVar1 != -1) {
        iVar3 = iVar3 + 1;
      }
    }
    else if ((param_1 == 0) &&
            (((*(byte *)(uVar2 + 10) & 2) != 0 && (iVar1 = FUN_1008_62b4(uVar2,0x1610), iVar1 == -1)
             ))) {
      local_4 = -1;
    }
  }
  if (param_1 == 1) {
    local_4 = iVar3;
  }
  return local_4;
}


