
/* ==== FUN_0046ffc0 @ 0046ffc0 ==== 
 * signature: undefined __stdcall FUN_0046ffc0(void)
 * body: 0046ffc0-0047002c
 */

void FUN_0046ffc0(void)

{
  undefined1 *puVar1;
  
  DAT_00510484 = (undefined4 *)FUN_00412cc0(0xc);
  puVar1 = (undefined1 *)*DAT_00510484;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[3] = 1;
  puVar1[2] = 0;
  puVar1[5] = 0;
  puVar1[6] = 8;
  puVar1[4] = 0;
  puVar1[6] = (undefined1)DAT_00511598;
  *(undefined4 *)(puVar1 + 8) = 0;
  if ((DAT_0051159c & 4) != 0) {
    *(undefined4 *)(puVar1 + 8) = 1;
  }
  if ((DAT_0051159c & 0x10) != 0) {
    *(uint *)(puVar1 + 8) = *(uint *)(puVar1 + 8) | 0x10000;
  }
  if ((DAT_0051159c & 2) != 0) {
    puVar1[2] = 1;
  }
  if ((DAT_0051159c & 1) == 0) {
    puVar1[3] = 0;
  }
  return;
}


