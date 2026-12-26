
/* ==== FUN_10f0_11c4 @ 10f0:11c4 ==== 
 * signature: undefined __stdcall16far FUN_10f0_11c4(void)
 * body: 10f0:11c4-10f0:128e
 */

void __stdcall16far FUN_10f0_11c4(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar2 = DAT_1610_29aa;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  puVar1 = (undefined4 *)(DAT_1610_29a8 + 10);
  *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(DAT_1610_29a8 + 6);
  *(undefined4 *)(iVar3 + 0x14) = *puVar1;
  *(undefined2 *)(iVar3 + 0x30) = 0;
  *(undefined2 *)(iVar3 + 0x32) = 0;
  *(undefined2 *)(iVar3 + 0x34) = 1;
  *(undefined2 *)(iVar3 + 0x36) = 1;
  *(undefined2 *)(iVar3 + 0x38) = 8;
  FUN_1080_0e18(DAT_1610_294c);
  FUN_10f0_070c(DAT_1610_2950);
  FUN_10b8_05e8(DAT_1610_2950);
  *(undefined2 *)(iVar3 + 0x42) = 0;
  *(undefined2 *)(iVar3 + 0x44) = 0;
  *(undefined1 *)(iVar3 + 0x46) = 0;
  *(undefined4 *)(iVar3 + 0x48) = 0xc0001;
  *(undefined4 *)(iVar3 + 0x4c) = 0;
  *(undefined2 *)(iVar3 + 0x58) = 0;
  FUN_1138_047e(0x3fff3fff,0xc001c001,*(undefined4 *)(iVar3 + 0x18));
  FUN_1138_047e(0x3fff3fff,0xc001c001,*(undefined4 *)(iVar3 + 0x1c));
  FUN_1010_0c1e(param_1);
  SETTEXTALIGN();
  return;
}


