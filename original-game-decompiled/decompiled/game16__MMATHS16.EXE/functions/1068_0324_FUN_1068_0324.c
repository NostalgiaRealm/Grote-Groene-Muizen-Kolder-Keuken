
/* ==== FUN_1068_0324 @ 1068:0324 ==== 
 * signature: undefined __stdcall16far FUN_1068_0324(void)
 * body: 1068:0324-1068:0408;1068:040a-1068:0486;1068:0488-1068:04d4;1068:04d6-1068:04df
 */

uint * __stdcall16far FUN_1068_0324(uint param_1)

{
  ulong uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  long *plVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  int local_6;
  uint local_4;
  
  iVar4 = 0;
  iVar6 = 0;
  local_6 = 0;
  local_4 = 0;
  if ((param_1 & 0x100) != 0) {
    if ((*DAT_1610_2900 == 0) && (*DAT_1610_2904 != 0)) {
      iVar2 = FUN_1028_095e();
      if ((iVar2 == (int)*DAT_1610_2904) && (iVar4 == *(int *)((int)(long *)DAT_1610_2904 + 2))) {
        *DAT_1610_2904 = 0;
      }
    }
    uVar7 = (undefined2)((ulong)DAT_1610_2904 >> 0x10);
    plVar5 = (long *)DAT_1610_2904;
    if (*DAT_1610_2904 != 0) {
      iVar6 = (int)*DAT_1610_2904;
      local_6 = *(int *)((int)plVar5 + 2);
      if ((iVar6 == (int)*DAT_1610_2900) && (local_6 == *(int *)((int)(long *)DAT_1610_2900 + 2))) {
        iVar6 = 0;
        local_6 = 0;
        *(int *)DAT_1610_2904 = 0;
        *(int *)((int)plVar5 + 2) = 0;
        uVar1 = (ulong)DAT_1610_2900 >> 0x10;
        plVar5 = (long *)DAT_1610_2900;
        *(int *)DAT_1610_2900 = 0;
        *(int *)((int)plVar5 + 2) = 0;
      }
    }
    if (local_6 == 0 && iVar6 == 0) {
      uVar7 = (undefined2)((ulong)DAT_1610_2900 >> 0x10);
      plVar5 = (long *)DAT_1610_2900;
      if (*DAT_1610_2900 != 0) {
        iVar6 = (int)*DAT_1610_2900;
        local_6 = *(int *)((int)plVar5 + 2);
        if (*(char *)(iVar6 + 0x6e) == '\0') {
          iVar6 = 0;
          local_6 = 0;
          *(int *)DAT_1610_2900 = 0;
          *(int *)((int)plVar5 + 2) = 0;
        }
        else {
          local_4 = 1;
        }
      }
    }
    if (local_6 == 0 && iVar6 == 0) {
      DAT_1610_2d18._1_1_ = DAT_1610_2d18._1_1_ & 0xfe;
    }
    else {
      *(uint *)&UINT_1610_1876 = 8;
    }
  }
  if ((local_6 == 0 && iVar6 == 0) && ((param_1 & 0x40) != 0)) {
    iVar6 = *DAT_1610_28fc;
    local_6 = ((int *)DAT_1610_28fc)[1];
    iVar4 = iVar6;
    if (local_6 != 0 || iVar6 != 0) {
      do {
        if (((*(char *)(iVar4 + 0x6e) != '\0') &&
            ((*(byte *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + 0x82) + 0x13) & 1) != 0)) &&
           (iVar2 = FUN_1268_15e8(iVar4,local_6), iVar6 = iVar4, iVar2 != 0)) break;
        iVar6 = *(int *)(iVar4 + 0x90);
        local_6 = *(int *)(iVar4 + 0x92);
        iVar4 = iVar6;
      } while (local_6 != 0 || iVar6 != 0);
    }
    if (local_6 == 0 && iVar6 == 0) {
      *(byte *)&DAT_1610_2d18 = *(byte *)&DAT_1610_2d18 & 0xbf;
    }
    else {
      DAT_1608_1876 = 6;
    }
  }
  uVar7 = 0x1608;
  if (local_6 == 0 && iVar6 == 0) {
    puVar3 = (uint *)0x0;
    uVar7 = 0;
  }
  else {
    DAT_1608_1870 = 0;
    DAT_1608_1874 = 2;
    DAT_1608_1878._2_2_ = local_6;
    DAT_1608_187c = *(undefined4 *)*(undefined4 *)&DAT_1610_28f8;
    DAT_1608_1880 = *(undefined4 *)&DAT_1610_28f0;
    DAT_1608_1884 = *(uint *)&DAT_1610_2d08 | local_4;
    puVar3 = (uint *)&UINT_1610_1870;
    DAT_1608_1878._0_2_ = iVar6;
  }
  return (uint *)CONCAT22(uVar7,puVar3);
}


