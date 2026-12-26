
/* ==== FUN_0048edc0 @ 0048edc0 ==== 
 * signature: undefined __stdcall FUN_0048edc0(int param_1)
 * body: 0048edc0-0048ee14
 */

void FUN_0048edc0(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar3 = (uint *)0x0;
  puVar1 = *(uint **)(*(int *)*DAT_005145d0 + 0xc);
  if (puVar1 != (uint *)0x0) {
    while (puVar2 = puVar1, ((int *)*puVar2)[1] != param_1) {
      puVar1 = *(uint **)*puVar2;
      puVar3 = puVar2;
      if (puVar1 == (uint *)0x0) {
        return;
      }
    }
    if (puVar3 != (uint *)0x0) {
      *(undefined4 *)*puVar3 = *(undefined4 *)*puVar2;
      FUN_0040b0f0(puVar2);
      return;
    }
    *(undefined4 *)(*(int *)*DAT_005145d0 + 0xc) = *(undefined4 *)*puVar2;
    FUN_0040b0f0(puVar2);
  }
  return;
}


