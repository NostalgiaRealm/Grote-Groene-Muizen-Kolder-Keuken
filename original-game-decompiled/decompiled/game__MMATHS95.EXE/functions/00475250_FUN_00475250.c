
/* ==== FUN_00475250 @ 00475250 ==== 
 * signature: undefined __stdcall FUN_00475250(void)
 * body: 00475250-0047528e
 */

void FUN_00475250(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (DAT_0050e290 != (undefined4 *)0x0) {
    uVar1 = *DAT_0050e290;
    FUN_00414aa0(DAT_0050e290 + 1,&DAT_005141e0,0x76);
    DAT_0050e290 = (undefined4 *)uVar1;
    return;
  }
  puVar3 = &DAT_005141e0;
  for (iVar2 = 0x1d; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined2 *)puVar3 = 0;
  return;
}


