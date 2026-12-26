
/* ==== FUN_0046ce80 @ 0046ce80 ==== 
 * signature: undefined __stdcall FUN_0046ce80(void)
 * body: 0046ce80-0046cec5
 */

void FUN_0046ce80(void)

{
  undefined4 uVar1;
  ushort *puVar2;
  byte local_108 [264];
  
  FUN_0046e910(local_108);
  uVar1 = FUN_00418c60(local_108);
  puVar2 = FUN_0040ff10(DAT_0051088c,0x95,'\x01',(ushort *)0x0);
  if (puVar2 != (ushort *)0x0) {
    puVar2[0] = 1;
    puVar2[1] = 0;
    *(undefined4 *)(puVar2 + 2) = uVar1;
  }
  return;
}


