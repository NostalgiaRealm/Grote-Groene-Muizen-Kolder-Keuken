
/* ==== FUN_0043a280 @ 0043a280 ==== 
 * signature: undefined4 __stdcall FUN_0043a280(uint * param_1)
 * body: 0043a280-0043a2f4
 */

undefined4 FUN_0043a280(uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  
  if (*(short *)((int)param_1 + 2) != 0x100) {
    return 0;
  }
  puVar2 = &DAT_00516040;
  puVar1 = param_1;
  do {
    puVar1 = puVar1 + 1;
    if (((*puVar2 ^ *puVar1) & 0xffffff) != 0) {
      return 0;
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &UNK_0051605d);
  iVar3 = 0xf8;
  puVar1 = &DAT_00516070;
  puVar2 = param_1 + 0xf9;
  do {
    if (((*puVar1 ^ *puVar2) & 0xffffff) != 0) {
      return 0;
    }
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x100);
  return 1;
}


