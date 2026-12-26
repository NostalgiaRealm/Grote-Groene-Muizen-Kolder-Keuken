
/* ==== FUN_1318_016e @ 1318:016e ==== 
 * signature: undefined __stdcall16far FUN_1318_016e(void)
 * body: 1318:016e-1318:020c;1318:020e-1318:021d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __stdcall16far FUN_1318_016e(long param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint local_c;
  long local_a;
  
  local_a = 0;
  uVar2 = DAT_1610_04ca;
  piVar3 = (int *)_DAT_1610_04c8;
  local_c = DAT_1610_04ca;
  piVar4 = piVar3;
  do {
    uVar6 = 0;
    if (local_c == 0 && piVar4 == (int *)0x0) break;
    piVar5 = piVar4 + 4;
    uVar6 = 0;
    do {
      if ((*(byte *)((int)piVar5 + 7) & 0x40) != 0) {
        if ((*(byte *)((int)piVar5 + 7) & 0x10) == 0) {
          local_a = local_a + *(long *)(piVar5 + 4);
        }
        FUN_1130_06b6(piVar5,local_c);
        if (param_1 <= local_a) {
          return (uint)CONCAT31((int3)((ulong)param_1 >> 8),1);
        }
      }
      piVar5 = piVar5 + 6;
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0x40);
    piVar1 = piVar4;
    local_c = piVar4[1];
    piVar4 = (int *)*piVar1;
    if (local_c == 0 && (int *)*piVar1 == (int *)0x0) {
      local_c = DAT_1610_04c6;
      piVar4 = DAT_1610_04c4;
    }
  } while ((piVar4 != piVar3) || (uVar6 = local_c, local_c != uVar2));
  return uVar6 & 0xff00;
}


