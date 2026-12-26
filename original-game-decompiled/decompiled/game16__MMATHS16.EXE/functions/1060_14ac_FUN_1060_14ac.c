
/* ==== FUN_1060_14ac @ 1060:14ac ==== 
 * signature: undefined __stdcall16far FUN_1060_14ac(void)
 * body: 1060:14ac-1060:159e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1060_14ac(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  byte *pbVar4;
  int local_c;
  long local_a;
  
  if (DAT_1608_8804 == 0) {
    local_a = _DAT_1608_877c;
    if (0 < DAT_1608_8784) {
      local_c = DAT_1608_8784;
      do {
        piVar2 = (int *)*(undefined4 *)0x8774;
        iVar1 = ((int *)piVar2)[1];
        local_a = local_a + -8;
        pbVar4 = (byte *)(*piVar2 + (int)local_a);
        if ((1 << (*pbVar4 & 0x1f) & 0x262U) != 0) {
          FUN_1058_0a96(*(undefined4 *)pbVar4,*(undefined4 *)(pbVar4 + 4));
        }
        local_c = local_c + -1;
      } while (local_c != 0);
    }
    uVar3 = DAT_1610_215a;
    *(long *)0x877c = local_a;
    if ((*(uint *)0x8786 & 0x8000) != 0) {
      if (param_1 != (undefined4 *)0x0) {
        *(undefined4 *)0x8780 = *param_1;
        *(undefined4 *)0x8784 = ((undefined4 *)param_1)[1];
        return;
      }
      *(undefined4 *)0x8780 = 2;
      *(undefined4 *)0x8784 = 0;
      return;
    }
    if (param_1 != (undefined4 *)0x0) {
      FUN_1058_0a96(*(undefined4 *)0x8838,*(undefined4 *)0x883c);
      DAT_1608_8838 = *param_1;
      DAT_1608_883c = ((undefined4 *)param_1)[1];
    }
    FUN_1058_0230();
  }
  return;
}


