
/* ==== FUN_00446780 @ 00446780 ==== 
 * signature: undefined __stdcall FUN_00446780(void)
 * body: 00446780-004467d8
 */

void FUN_00446780(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = DAT_005125d4;
  if ('\0' < *(char *)(DAT_005125d4 + 0x65d)) {
    FUN_00433b40((short)*(char *)(DAT_005125d4 + 0x65d));
  }
  if (*(char *)(iVar1 + 0x664) != '\0') {
    puVar3 = (undefined4 *)(iVar1 + 0x660);
    puVar4 = (undefined4 *)(iVar1 + 0x12bc);
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  if (*(char *)(iVar1 + 0x1704) != '\0') {
    FUN_004ced20(iVar1);
  }
  FUN_00402fb0();
  return;
}


