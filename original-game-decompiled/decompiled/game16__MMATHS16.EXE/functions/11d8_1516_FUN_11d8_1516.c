
/* ==== FUN_11d8_1516 @ 11d8:1516 ==== 
 * signature: undefined __stdcall16far FUN_11d8_1516(void)
 * body: 11d8:1516-11d8:153a;11d8:153c-11d8:15b9
 */

undefined4 * __stdcall16far FUN_11d8_1516(undefined2 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_1068_082c();
  if (DAT_1610_143e != 0) {
    return (undefined4 *)0x0;
  }
  *(undefined4 *)*puVar3 = 0;
  uVar2 = (undefined2)((ulong)*puVar3 >> 0x10);
  iVar1 = (int)*puVar3;
  *(undefined2 *)(iVar1 + 6) = 0;
  *(undefined2 *)(iVar1 + 4) = 0;
  uVar2 = (undefined2)((ulong)*puVar3 >> 0x10);
  iVar1 = (int)*puVar3;
  *(undefined2 *)(iVar1 + 8) = 5;
  *(undefined2 *)(iVar1 + 10) = 0;
  *(undefined2 *)((int)*puVar3 + 0x14) = param_1;
  FUN_11d8_0cd2(0xffffffff,0xffffffff,puVar3);
  iVar1 = 0;
  do {
    FUN_11d8_16d8(0xffffffff,0xffffffff,iVar1,iVar1 >> 0xf,puVar3);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 5);
  *(undefined1 *)((int)*puVar3 + 0x16) = 1;
  return puVar3;
}


