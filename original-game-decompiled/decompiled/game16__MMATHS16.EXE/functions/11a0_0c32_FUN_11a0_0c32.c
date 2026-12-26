
/* ==== FUN_11a0_0c32 @ 11a0:0c32 ==== 
 * signature: undefined __cdecl16far FUN_11a0_0c32(void)
 * body: 11a0:0c32-11a0:0ca2
 */

undefined4 * __cdecl16far FUN_11a0_0c32(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)FUN_1158_0000(0x32,0x6c000c);
  if (puVar5 != (undefined4 *)0x0) {
    uVar4 = (undefined2)((ulong)*puVar5 >> 0x10);
    iVar2 = (int)*puVar5;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0xffffffff;
    *(undefined2 *)(iVar2 + 0x20) = 0xffff;
    *(undefined2 *)(iVar2 + 0x22) = 0xffff;
    *(undefined2 *)(iVar2 + 0x24) = 0;
    *(undefined2 *)(iVar2 + 0x26) = 0;
    *(undefined2 *)(iVar2 + 0x28) = 0xffff;
    *(undefined2 *)(iVar2 + 0x2a) = 0xffff;
    *(undefined2 *)(iVar2 + 0x2c) = 0xffff;
    puVar3 = (undefined4 *)(iVar2 + 0x2e);
    for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
      puVar1 = puVar3;
      puVar3 = puVar3 + 1;
      *puVar1 = 0xffffffff;
    }
    *(undefined2 *)puVar3 = 0xffff;
  }
  return (undefined4 *)puVar5;
}


