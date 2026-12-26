
/* ==== FUN_00504338 @ 00504338 ==== 
 * signature: undefined4 __stdcall FUN_00504338(void)
 * body: 00504338-0050438d
 */

undefined4 FUN_00504338(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar4 = VirtualAlloc((LPVOID)0x0,0x1000,0x1000,4);
  if (puVar4 == (undefined4 *)0x0) {
    uVar5 = 0;
  }
  else {
    *puVar4 = DAT_005155f0;
    DAT_0051d230 = puVar4 + 2;
    puVar3 = puVar4 + 4;
    DAT_005155f0 = puVar4;
    puVar2 = DAT_0051d230;
    while (puVar1 = puVar3, puVar2 < puVar4 + 0x3fe) {
      *puVar2 = puVar1;
      puVar3 = puVar1 + 2;
      puVar2 = puVar1;
    }
    puVar4[0x3fe] = 0;
    uVar5 = 1;
  }
  return uVar5;
}


