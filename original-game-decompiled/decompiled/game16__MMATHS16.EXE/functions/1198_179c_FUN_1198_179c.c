
/* ==== FUN_1198_179c @ 1198:179c ==== 
 * signature: undefined __cdecl16far FUN_1198_179c(void)
 * body: 1198:179c-1198:18ca
 */

void __cdecl16far FUN_1198_179c(void)

{
  undefined2 uVar1;
  undefined2 extraout_DX;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  
  FUN_1020_0e76(0x287c,0x1610);
  FUN_10c0_10be((undefined2 *)&DAT_1610_2884,0x1610);
  DAT_1610_0d62 = 0;
  *(undefined1 *)((int)DAT_1610_29f0 + 0x3ba) = 0;
  FUN_1020_0e76(CONCAT22((int)((ulong)DAT_1610_29f8 >> 0x10),(int)DAT_1610_29f8 + 0x12d4));
  FUN_1020_0e76((int)DAT_1610_29f8 + 0x142c);
  iVar4 = 0xc;
  *(undefined1 *)((int)DAT_1610_29f8 + 0x1704) = 0;
  iVar3 = 0x18;
  do {
    *(undefined2 *)((int)DAT_1610_29f8 + iVar3 + 0x12ec) = 0x8000;
    *(undefined2 *)((int)DAT_1610_29f8 + iVar4 + 0x13b8) = 0;
    iVar4 = iVar4 + 2;
    iVar3 = iVar3 + 4;
  } while (iVar3 < 0xd5);
  *(undefined2 *)((int)DAT_1610_29f8 + 0x16f8) = 0;
  *(undefined2 *)((int)DAT_1610_29f0 + 0x7e) = 0xfffe;
  iVar3 = 0x54;
  *(undefined1 *)((int)DAT_1610_29f0 + 0x399) = 0;
  do {
    *(undefined2 *)((int)DAT_1610_29f0 + iVar3 + 0x82) = 0;
    *(undefined2 *)((int)DAT_1610_29f0 + iVar3 + 0x86) = 0;
    *(undefined2 *)((int)DAT_1610_29f0 + iVar3 + 0x8a) = 0;
    *(undefined4 *)((int)DAT_1610_29f0 + iVar3 + 0x8c) = 0;
    iVar3 = iVar3 + 0xe;
  } while (iVar3 < 0x2e7);
  *(undefined2 *)((int)DAT_1610_29f0 + 0xba) = 0xffff;
  *(undefined2 *)((int)DAT_1610_29f0 + 0xbe) = 0;
  *(undefined1 *)((int)DAT_1610_29f0 + 0x395) = 0;
  FUN_1020_0e76(CONCAT22((int)((ulong)DAT_1610_29f0 >> 0x10),(int)DAT_1610_29f0 + 0xb2));
  *(undefined1 *)((int)DAT_1610_29f0 + 0x394) = 1;
  *(undefined2 *)((int)DAT_1610_29f0 + 0xae) = 0;
  *(undefined2 *)((int)DAT_1610_29f0 + 0xb0) = 0x7fff;
  uVar2 = extraout_DX;
  uVar1 = FUN_1010_0410();
  uVar5 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  iVar3 = (int)DAT_1610_29f0;
  *(undefined2 *)(iVar3 + 0xa2) = uVar1;
  *(undefined2 *)(iVar3 + 0xa4) = uVar2;
  FUN_1198_1746();
  return;
}


