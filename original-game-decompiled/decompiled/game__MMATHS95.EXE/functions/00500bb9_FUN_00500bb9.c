
/* ==== FUN_00500bb9 @ 00500bb9 ==== 
 * signature: int __cdecl FUN_00500bb9(int * param_1, int param_2)
 * body: 00500bb9-00500dd6
 */

int __cdecl FUN_00500bb9(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint local_8;
  
  local_8 = param_1[5];
  if ((int)local_8 < 0x45) {
    return -1;
  }
  if (0x8b < (int)local_8) {
    return -1;
  }
  iVar3 = param_1[4] / 0xc;
  if (iVar3 != 0) {
    local_8 = local_8 + iVar3;
    iVar3 = param_1[4] % 0xc;
    param_1[4] = iVar3;
    if (iVar3 < 0) {
      local_8 = local_8 - 1;
      param_1[4] = iVar3 + 0xc;
    }
    if ((int)local_8 < 0x45) {
      return -1;
    }
    if (0x8b < (int)local_8) {
      return -1;
    }
  }
  iVar3 = (&DAT_0051d290)[param_1[4]];
  if (((local_8 & 3) == 0) && (1 < param_1[4])) {
    iVar3 = iVar3 + 1;
  }
  iVar3 = ((int)(local_8 - 1) >> 2) + local_8 * 0x16d + -0x63df + iVar3;
  iVar2 = param_1[3];
  iVar1 = iVar2 + iVar3;
  if (iVar3 < 0) {
LAB_00500c69:
    if ((iVar2 < 0) && (-1 < iVar1)) {
      return -1;
    }
  }
  else {
    if ((-1 < iVar2) && (iVar1 < 0)) {
      return -1;
    }
    if (iVar3 < 0) goto LAB_00500c69;
  }
  iVar3 = iVar1 * 0x18;
  if (iVar1 != 0 && iVar3 / iVar1 != 0x18) {
    return -1;
  }
  iVar2 = param_1[2];
  iVar1 = iVar3 + iVar2;
  if (iVar3 < 0) {
LAB_00500cbc:
    if ((iVar2 < 0) && (-1 < iVar1)) {
      return -1;
    }
  }
  else {
    if ((-1 < iVar2) && (iVar1 < 0)) {
      return -1;
    }
    if (iVar3 < 0) goto LAB_00500cbc;
  }
  iVar3 = iVar1 * 0x3c;
  if (iVar1 != 0 && iVar3 / iVar1 != 0x3c) {
    return -1;
  }
  iVar2 = param_1[1];
  iVar1 = iVar3 + iVar2;
  if (iVar3 < 0) {
LAB_00500d0f:
    if ((iVar2 < 0) && (-1 < iVar1)) {
      return -1;
    }
  }
  else {
    if ((-1 < iVar2) && (iVar1 < 0)) {
      return -1;
    }
    if (iVar3 < 0) goto LAB_00500d0f;
  }
  iVar3 = iVar1 * 0x3c;
  if (iVar1 != 0 && iVar3 / iVar1 != 0x3c) {
    return -1;
  }
  iVar1 = *param_1;
  local_8 = iVar3 + iVar1;
  if (iVar3 < 0) {
LAB_00500d5d:
    if ((iVar1 < 0) && (-1 < (int)local_8)) {
      return -1;
    }
  }
  else {
    if ((-1 < iVar1) && ((int)local_8 < 0)) {
      return -1;
    }
    if (iVar3 < 0) goto LAB_00500d5d;
  }
  if (param_2 == 0) {
    piVar4 = (int *)FUN_00501059((int *)&local_8);
    if (piVar4 != (int *)0x0) goto LAB_00500dbe;
  }
  else {
    FUN_00500dd7();
    local_8 = local_8 + DAT_0051c5c8;
    piVar4 = FUN_004fd4dc((int *)&local_8);
    if (piVar4 != (int *)0x0) {
      if ((0 < param_1[8]) || ((param_1[8] < 0 && (0 < piVar4[8])))) {
        local_8 = local_8 - 0xe10;
        piVar4 = FUN_004fd4dc((int *)&local_8);
      }
LAB_00500dbe:
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *param_1 = *piVar4;
        piVar4 = piVar4 + 1;
        param_1 = param_1 + 1;
      }
      return local_8;
    }
  }
  return -1;
}


