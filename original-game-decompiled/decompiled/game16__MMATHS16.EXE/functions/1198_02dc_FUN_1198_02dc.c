
/* ==== FUN_1198_02dc @ 1198:02dc ==== 
 * signature: undefined __cdecl16far FUN_1198_02dc(void)
 * body: 1198:02dc-1198:0344
 */

void __cdecl16far FUN_1198_02dc(void)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar4 = FUN_1178_1242(1,*(undefined4 *)((int)DAT_1610_29f0 + 8),0x5657746b,DAT_1610_2ad0);
  uVar3 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  iVar2 = (int)DAT_1610_29f8;
  *(undefined2 *)(iVar2 + 0x148c) = (int)uVar4;
  *(undefined2 *)(iVar2 + 0x148e) = (int)((ulong)uVar4 >> 0x10);
  DAT_1610_2d6a = FUN_1080_0dec(DAT_1610_2ad0);
  uVar3 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  if (*(long *)((int)DAT_1610_29f8 + 0x148c) != 0) {
    cVar1 = FUN_10c0_00fe(*(undefined4 *)((int)DAT_1610_29f8 + 0x148c));
    if (cVar1 == '\0') {
      FUN_1068_0546();
    }
  }
  DAT_1610_2d6a = 0;
  return;
}


