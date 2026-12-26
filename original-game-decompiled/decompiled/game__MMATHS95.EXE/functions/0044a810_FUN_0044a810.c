
/* ==== FUN_0044a810 @ 0044a810 ==== 
 * signature: undefined __stdcall FUN_0044a810(uint param_1)
 * body: 0044a810-0044a891
 */

void FUN_0044a810(uint param_1)

{
  undefined2 *puVar1;
  ushort uVar2;
  uint uVar3;
  
  puVar1 = (undefined2 *)(&DAT_00512ff0)[param_1 & 0xffff];
  if (puVar1 != (undefined2 *)0x0) {
    FUN_0044a6d0((int)puVar1);
    *puVar1 = 0;
    *(undefined4 *)(puVar1 + 1) = 0;
    *(undefined4 *)(puVar1 + 3) = 0;
    *(undefined4 *)(puVar1 + 5) = 0;
    *(undefined4 *)(puVar1 + 0x25) = 0;
    *(undefined4 *)(puVar1 + 0x27) = 0;
    puVar1[0x7f] = 1;
    puVar1[0x80] = 0;
    *(undefined4 *)(puVar1 + 0x81) = 0;
    *(undefined4 *)(puVar1 + 0x83) = 0;
    *(undefined4 *)(puVar1 + 0x89) = 0;
    *(undefined1 *)((int)puVar1 + 0x12f) = 0;
    uVar3 = 0;
    do {
      uVar2 = (short)uVar3 + 1;
      puVar1[uVar3 * 10 + 0x29] = 0;
      puVar1[uVar3 * 10 + 0x2a] = 0;
      *(undefined4 *)(puVar1 + uVar3 * 10 + 0x2b) = 0;
      uVar3 = (uint)uVar2;
    } while (uVar2 < 8);
  }
  return;
}


