
/* ==== FUN_1340_212c @ 1340:212c ==== 
 * signature: undefined __stdcall16far FUN_1340_212c(void)
 * body: 1340:212c-1340:219a;1340:219c-1340:21dc;1340:21de-1340:220c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1340_212c(char param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined2 uVar6;
  
  uVar2 = param_2 >> 1;
  uVar6 = (undefined2)((ulong)_DAT_1610_269c >> 0x10);
  pcVar4 = (char *)_DAT_1610_269c;
  if (0x100 < param_2) {
    param_2 = 0x100;
  }
  if ((((pcVar4[2] == -1) && (*_DAT_1610_269c == -1)) && (pcVar4[1] == -1)) &&
     (((pcVar4[param_2 * 4 + -2] == '\0' && (pcVar4[param_2 * 4 + -4] == '\0')) &&
      (pcVar4[param_2 * 4 + -3] == '\0')))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    if (uVar2 != 0) {
      uVar3 = 0;
      pcVar4 = (char *)s_M6105__MATH___floating_point_err_1610_23e1 + 0x1f;
      pcVar5 = (char *)s_M6105__MATH___floating_point_err_1610_23e1 + 0x1e + param_2;
      do {
        *pcVar4 = (param_1 - (char)uVar3) + -1;
        *pcVar5 = (char)uVar3;
        uVar3 = uVar3 + 1;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + -1;
      } while (uVar3 < uVar2);
      return;
    }
  }
  else {
    uVar3 = 0;
    if (uVar2 != 0) {
      pcVar4 = (char *)s_M6105__MATH___floating_point_err_1610_23e1 + 0x1f;
      pcVar5 = (char *)s_M6105__MATH___floating_point_err_1610_23e1 + 0x1e + param_2;
      do {
        *pcVar4 = (char)uVar3;
        *pcVar5 = (param_1 - (char)uVar3) + -1;
        uVar3 = uVar3 + 1;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + -1;
      } while (uVar3 < uVar2);
    }
  }
  return;
}


