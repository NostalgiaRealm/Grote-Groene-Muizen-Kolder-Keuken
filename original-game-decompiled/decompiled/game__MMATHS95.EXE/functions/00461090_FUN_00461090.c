
/* ==== FUN_00461090 @ 00461090 ==== 
 * signature: undefined __stdcall FUN_00461090(void)
 * body: 00461090-004610bf
 */

void FUN_00461090(void)

{
  short *psVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = DAT_0051951c;
  while (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar3;
    psVar1 = (short *)((int)puVar3 + 0x8a);
    puVar3 = puVar2;
    if (0 < *psVar1) {
      FUN_0045fbc0(*psVar1);
    }
  }
  FUN_0045b860();
  FUN_0048f910();
  return;
}


