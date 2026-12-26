
/* ==== FUN_12a0_0138 @ 12a0:0138 ==== 
 * signature: undefined __cdecl16far FUN_12a0_0138(void)
 * body: 12a0:0138-12a0:032d
 */

void __cdecl16far FUN_12a0_0138(void)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 local_6;
  
  uVar2 = DAT_1610_1e12;
  puVar4 = (undefined4 *)0x5fb8;
  for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar1 = 0;
  }
  uVar5 = FUN_1138_0044(0x44,0);
  uVar2 = DAT_1610_1e14;
  iVar3 = (int)((ulong)uVar5 >> 0x10);
  local_6 = (undefined4 *)CONCAT22(DAT_1610_1e14,(undefined4 *)0x6008);
  *(undefined2 *)0x6008 = (int)uVar5;
  *(int *)0x600a = iVar3;
  if (iVar3 != 0 || *(int *)0x6008 != 0) {
    *(undefined2 *)((int)*(undefined4 *)*local_6 + 0x40) = 0xffff;
    *(undefined2 *)((int)*(undefined4 *)*local_6 + 0x42) = 0xff;
  }
  uVar2 = LOADCURSOR(0x1138,0x7f00,0);
  *(undefined2 *)0x5fb8 = uVar2;
  FUN_1088_057a(0x44,0,(int)DAT_1610_29c4,(int)((ulong)DAT_1610_29c4 >> 0x10),
                (int)*(undefined4 *)*local_6,(int)((ulong)*(undefined4 *)*local_6 >> 0x10));
  uVar5 = FUN_1138_0044(0x44,0);
  uVar2 = DAT_1610_1e14;
  iVar3 = (int)((ulong)uVar5 >> 0x10);
  *(undefined2 *)0x600c = (int)uVar5;
  *(int *)0x600e = iVar3;
  if (iVar3 != 0 || *(int *)0x600c != 0) {
    *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)0x600c + 0x40) = 0xffff;
    *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)0x600c + 0x42) = 0x1ff;
  }
  uVar2 = LOADCURSOR(0x1138,0x7f01,0);
  *(undefined2 *)0x5fba = uVar2;
  uVar5 = FUN_1138_0044(0x44,0);
  uVar2 = DAT_1610_1e14;
  iVar3 = (int)((ulong)uVar5 >> 0x10);
  *(undefined2 *)0x6010 = (int)uVar5;
  *(int *)0x6012 = iVar3;
  if (iVar3 != 0 || *(int *)0x6010 != 0) {
    *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)0x6010 + 0x40) = 0xffff;
    *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)0x6010 + 0x42) = 0x2ff;
  }
  uVar2 = LOADCURSOR(0x1138,0x440,0x1608);
  *(undefined2 *)0x5fbc = uVar2;
  uVar5 = FUN_1138_0044(0x44,0);
  uVar2 = DAT_1610_1e14;
  iVar3 = (int)((ulong)uVar5 >> 0x10);
  *(undefined2 *)0x6014 = (int)uVar5;
  *(int *)0x6016 = iVar3;
  if (iVar3 != 0 || *(int *)0x6014 != 0) {
    *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)0x6014 + 0x40) = 0xffff;
    *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)0x6014 + 0x42) = 0x3ff;
  }
  uVar2 = LOADCURSOR(0x1138,0x44c,0x1608);
  *(undefined2 *)0x5fbe = uVar2;
  uVar5 = FUN_1138_0044(0x44,0);
  uVar2 = DAT_1610_1e14;
  iVar3 = (int)((ulong)uVar5 >> 0x10);
  *(undefined2 *)0x6018 = (int)uVar5;
  *(int *)0x601a = iVar3;
  if (iVar3 != 0 || *(int *)0x6018 != 0) {
    *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)0x6018 + 0x40) = 0xffff;
    *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)0x6018 + 0x42) = 0x4ff;
  }
  uVar2 = LOADCURSOR(0x1138,0x7f02,0);
  *(undefined2 *)0x5fc0 = uVar2;
  DAT_1610_00b8 = LOADCURSOR((uint *)&UINT_1610_1740,0x457,0x1608);
  DAT_1610_00ba = LOADCURSOR((uint *)&UINT_1610_1740,0x468,0x1608);
  return;
}


