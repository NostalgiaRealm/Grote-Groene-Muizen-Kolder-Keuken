
/* ==== FUN_1488_048e @ 1488:048e ==== 
 * signature: undefined __stdcall16far FUN_1488_048e(void)
 * body: 1488:048e-1488:051c
 */

void __stdcall16far FUN_1488_048e(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined4 local_8;
  undefined2 local_4;
  
  FUN_1180_013e(*(undefined4 *)((int)DAT_1610_29f0 + 0x5e));
  uVar3 = FUN_1120_08b2(0,0x80000,0x14);
  uVar2 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  iVar1 = (int)DAT_1610_29f0;
  *(undefined2 *)(iVar1 + 0x5e) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0x60) = (int)((ulong)uVar3 >> 0x10);
  uVar2 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  if (*(long *)((int)DAT_1610_29f0 + 0x5e) != 0) {
    local_4 = 0;
    FUN_11b8_0dba(2,&local_4,unaff_SS,4,*(undefined4 *)((int)DAT_1610_29f0 + 0x5e));
    uVar3 = *(undefined4 *)*(undefined4 *)((int)DAT_1610_29f0 + 0x5e);
    local_8 = *(undefined4 *)((int)uVar3 + 0xc);
    FUN_14b0_046a(0x50001,&local_8,unaff_SS);
    uVar3 = *(undefined4 *)*(undefined4 *)((int)DAT_1610_29f0 + 0x5e);
    *(undefined4 *)((int)uVar3 + 0xc) = local_8;
  }
  return;
}


