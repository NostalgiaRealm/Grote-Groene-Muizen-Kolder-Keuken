
/* ==== FUN_1358_0b1e @ 1358:0b1e ==== 
 * signature: undefined __stdcall16far FUN_1358_0b1e(void)
 * body: 1358:0b1e-1358:0b96;1358:0b98-1358:0ba6
 */

int __stdcall16far FUN_1358_0b1e(long param_1)

{
  int iVar1;
  long *plVar2;
  uint *puVar3;
  
  iVar1 = 0;
  plVar2 = (long *)0x1148;
  do {
    if (*plVar2 == param_1) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
    plVar2 = (long *)((int)plVar2 + 10);
  } while (plVar2 < (long *)0x1198);
  iVar1 = 0;
  puVar3 = (uint *)0x1148;
  do {
    if ((*puVar3 & 0x1e0) == ((uint)param_1 & 0x1e0)) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
    puVar3 = puVar3 + 5;
  } while (puVar3 < (uint *)0x1198);
  iVar1 = 0;
  puVar3 = (uint *)0x1148;
  do {
    if ((*puVar3 & 0x1c0) == ((uint)param_1 & 0x1c0)) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
    puVar3 = puVar3 + 5;
  } while (puVar3 < (uint *)0x1198);
  return -1;
}


