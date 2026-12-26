
/* ==== FUN_1180_005e @ 1180:005e ==== 
 * signature: undefined __stdcall16far FUN_1180_005e(void)
 * body: 1180:005e-1180:009e;1180:00a0-1180:013c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __stdcall16far FUN_1180_005e(void)

{
  char cVar1;
  uint uVar2;
  uint in_DX;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  bool bVar5;
  int local_14 [8];
  char local_4;
  
  iVar3 = 0;
  uVar4 = 0x1158;
  cVar1 = FUN_1158_07a4();
  if (cVar1 != '\0') {
    return 0;
  }
  if (-1 < DAT_1610_2d98) {
    uVar4 = 0x1058;
    FUN_1058_0b6a();
  }
  if (_DAT_1610_2b8c != 0) {
    uVar2 = FUN_1010_0410();
    if (in_DX < _DAT_1610_2b8e) {
      return 0;
    }
    if (_DAT_1610_2b8e < in_DX) {
      return 1;
    }
    if (DAT_1610_2b8c < uVar2) {
      return 1;
    }
    return 0;
  }
  if ((_DAT_1610_2b88 != (code *)0x0) && (_DAT_1610_2b84 != 0)) {
    (*_DAT_1610_2b88)(uVar4,_DAT_1610_2b84);
  }
  local_4 = *(char *)((int)DAT_1610_29f8 + 0x1701);
  cVar1 = FUN_1180_0000(local_14,unaff_SS,0x800a);
  if (cVar1 == '\0') goto LAB_1180_011a;
  bVar5 = false;
  if (local_14[0] == -0x8000) {
    bVar5 = true;
  }
  else {
    if (local_14[0] == 1) {
      cVar1 = *(char *)0x9146;
    }
    else {
      if (local_14[0] != 3) goto LAB_1180_0111;
      cVar1 = *(char *)((int)DAT_1610_29f0 + 0x39d);
    }
    bVar5 = cVar1 == '\0';
  }
LAB_1180_0111:
  if (bVar5) {
    iVar3 = 1;
  }
LAB_1180_011a:
  if (iVar3 != 0) {
    return iVar3;
  }
  cVar1 = *(char *)((int)DAT_1610_29f8 + 0x1701);
  if (cVar1 != local_4) {
    if (cVar1 == '\0') {
      return 1;
    }
    return 0;
  }
  return 0;
}


