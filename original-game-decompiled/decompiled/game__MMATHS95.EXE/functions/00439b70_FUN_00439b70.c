
/* ==== FUN_00439b70 @ 00439b70 ==== 
 * signature: undefined4 __stdcall FUN_00439b70(uint * param_1)
 * body: 00439b70-00439be3
 */

undefined4 FUN_00439b70(uint *param_1)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  
  if (*(short *)((int)param_1 + 2) != 0x100) {
    return 0;
  }
  puVar2 = &DAT_00513110;
  puVar3 = param_1;
  do {
    puVar3 = puVar3 + 1;
    if (((*puVar2 ^ *puVar3) & 0xffffff) != 0) {
      return 0;
    }
    puVar2 = puVar2 + 1;
  } while (puVar2 < &DAT_00513135);
  iVar1 = 0xf6;
  puVar3 = (uint *)&DAT_00513138;
  puVar2 = param_1 + 0xf7;
  do {
    if (((*puVar3 ^ *puVar2) & 0xffffff) != 0) {
      return 0;
    }
    puVar3 = puVar3 + 1;
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x100);
  return 1;
}


