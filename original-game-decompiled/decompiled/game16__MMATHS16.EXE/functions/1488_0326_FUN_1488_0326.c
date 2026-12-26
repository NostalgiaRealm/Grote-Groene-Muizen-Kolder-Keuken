
/* ==== FUN_1488_0326 @ 1488:0326 ==== 
 * signature: undefined __stdcall16far FUN_1488_0326(void)
 * body: 1488:0326-1488:048c
 */

undefined4 * __stdcall16far FUN_1488_0326(undefined2 param_1)

{
  int *piVar1;
  undefined2 uVar2;
  long *plVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 unaff_SS;
  undefined2 uVar8;
  long *plVar9;
  undefined4 *local_c;
  long *local_a;
  
  plVar9 = (long *)FUN_11d8_04c6(param_1);
  uVar2 = (undefined2)((ulong)plVar9 >> 0x10);
  local_a = (long *)plVar9;
  if (plVar9 == (long *)0x0) {
    return (undefined4 *)0x0;
  }
  if (*plVar9 == 0) {
    iVar5 = 0;
  }
  else {
    local_c = (undefined4 *)0x4610;
    iVar5 = 0;
    uVar8 = 0x1610;
    do {
      *local_c = 0;
      plVar3 = (long *)0x4668;
      iVar6 = 0;
      do {
        if (*local_a == *plVar3) {
          *local_c = *(undefined4 *)(iVar6 * 8 + 0x466c);
          break;
        }
        iVar6 = iVar6 + 1;
        plVar3 = plVar3 + 2;
      } while (plVar3 < (long *)0x4708);
      local_c = local_c + 1;
      iVar5 = iVar5 + 1;
      local_a = local_a + 1;
      uVar8 = unaff_SS;
    } while (*local_a != 0);
  }
  *(undefined4 *)(iVar5 * 4 + 0x4610) = 0xfe9;
  iVar5 = iVar5 + 1;
  *(undefined4 *)(iVar5 * 4 + 0x4610) = 0;
  iVar6 = 0;
  if (0 < iVar5) {
    piVar1 = (int *)0x4610;
    do {
      iVar7 = iVar6 + 1;
      if (iVar7 < iVar5) {
        do {
          iVar4 = iVar7 * 4;
          if ((*(int *)(iVar4 + 0x4610) == *piVar1) && (*(int *)(iVar4 + 0x4612) == piVar1[1])) {
            FUN_1120_0d42((iVar5 - iVar7) * 4,0,iVar4 + 0x4610,0x1608,iVar4 + 0x4614,0x1608);
            iVar5 = iVar5 + -1;
            iVar7 = iVar7 + -1;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar5);
      }
      piVar1 = piVar1 + 2;
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar5);
  }
  return &DAT_1608_4610;
}


