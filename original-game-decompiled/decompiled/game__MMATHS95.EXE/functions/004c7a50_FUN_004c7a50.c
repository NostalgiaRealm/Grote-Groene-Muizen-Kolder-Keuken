
/* ==== FUN_004c7a50 @ 004c7a50 ==== 
 * signature: undefined __stdcall FUN_004c7a50(undefined4 * param_1, short param_2)
 * body: 004c7a50-004c7aaa
 */

void FUN_004c7a50(undefined4 *param_1,short param_2)

{
  int iVar1;
  uint *puVar2;
  ushort *puVar3;
  
  iVar1 = FUN_00402540((int)param_1);
  if (param_2 == 0x20) {
    iVar1 = iVar1 >> 2;
    puVar2 = (uint *)*param_1;
    if (0 < iVar1) {
      do {
        iVar1 = iVar1 + -1;
        *puVar2 = *puVar2 & 0xffffff;
        puVar2 = puVar2 + 1;
      } while (0 < iVar1);
      return;
    }
  }
  else if (param_2 == 0x10) {
    puVar3 = (ushort *)*param_1;
    for (iVar1 = iVar1 >> 1; 0 < iVar1; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar3 & 0x7fff;
      puVar3 = puVar3 + 1;
    }
  }
  return;
}


