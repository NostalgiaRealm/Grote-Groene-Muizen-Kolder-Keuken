
/* ==== FUN_0046c680 @ 0046c680 ==== 
 * signature: undefined __stdcall FUN_0046c680(void)
 * body: 0046c680-0046c6e6
 */

void FUN_0046c680(void)

{
  undefined4 *puVar1;
  short sVar2;
  uint *puVar3;
  short sVar4;
  
  sVar2 = *(short *)(*DAT_0051095c + 8);
  sVar4 = 0;
  if (0 < sVar2) {
    do {
      puVar1 = (undefined4 *)(sVar4 * 0x10 + 0x14 + *DAT_0051095c);
      puVar3 = (uint *)*puVar1;
      *puVar1 = 0;
      if (*(char *)((int)puVar1 + 0xf) == '\0') {
        FUN_004ef650((uint *)puVar1[2],*(short *)(puVar1 + 3));
      }
      sVar4 = sVar4 + 1;
      FUN_0040eb00(puVar3);
    } while (sVar4 < sVar2);
  }
  FUN_0040eb00(DAT_0051095c);
  DAT_0051095c = (uint *)0x0;
  return;
}


