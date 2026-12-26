
/* ==== FUN_11b0_0000 @ 11b0:0000 ==== 
 * signature: undefined __cdecl16far FUN_11b0_0000(void)
 * body: 11b0:0000-11b0:015e
 */

void __cdecl16far FUN_11b0_0000(void)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined2 uVar4;
  
                    /* Segment:    55
                       Offset:     00104d00
                       Length:     0e07
                       Min Alloc:  0e08
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar4 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  iVar3 = (int)DAT_1610_29f0;
  if (*(long *)(iVar3 + 0x5e) == 0) {
    *(undefined1 *)(iVar3 + 0x45) = 0;
    *(undefined1 *)((int)DAT_1610_29f0 + 0x46) = 1;
    *(undefined1 *)((int)DAT_1610_29f0 + 0x48) = 0;
    *(undefined1 *)((int)DAT_1610_29f0 + 0x49) = 0;
    *(undefined1 *)((int)DAT_1610_29f0 + 0x4e) = 0;
    *(undefined1 *)((int)DAT_1610_29f0 + 0x4d) = 0;
  }
  else {
    uVar1 = *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x5e) + 0xc);
    *(undefined1 *)(iVar3 + 0x46) = 0;
    uVar2 = FUN_1050_2096(6,uVar1);
    *(undefined1 *)((int)DAT_1610_29f0 + 0x45) = uVar2;
    uVar2 = FUN_1050_2096(8,uVar1);
    *(undefined1 *)((int)DAT_1610_29f0 + 0x47) = uVar2;
    uVar2 = FUN_1050_2096(9,uVar1);
    *(undefined1 *)((int)DAT_1610_29f0 + 0x48) = uVar2;
    uVar2 = FUN_1050_2096(10,uVar1);
    *(undefined1 *)((int)DAT_1610_29f0 + 0x49) = uVar2;
    uVar2 = FUN_1050_2096(0xd,uVar1);
    *(undefined1 *)((int)DAT_1610_29f0 + 0x4d) = uVar2;
    uVar2 = FUN_1050_2096(0xc,uVar1);
    *(undefined1 *)((int)DAT_1610_29f0 + 0x4e) = uVar2;
    uVar4 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    iVar3 = (int)DAT_1610_29f0;
    if (*(char *)(iVar3 + 0x4e) != '\0') {
      FUN_11a8_0000(2,iVar3 + 0x50,uVar4,5,*(undefined4 *)(iVar3 + 0x5e));
      uVar4 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
      FUN_11a8_0000(2,(int)DAT_1610_29f0 + 0x52,uVar4,6,*(undefined4 *)((int)DAT_1610_29f0 + 0x5e));
      uVar4 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
      FUN_11a8_0000(2,(int)DAT_1610_29f0 + 0x54,uVar4,7,*(undefined4 *)((int)DAT_1610_29f0 + 0x5e));
      FUN_1148_173e((int)DAT_1610_29f0 + 0x50);
      FUN_1148_173e((int)DAT_1610_29f0 + 0x52);
      FUN_1148_173e((int)DAT_1610_29f0 + 0x54);
    }
  }
  *(undefined1 *)((int)DAT_1610_29f8 + 0x16fa) = *(undefined1 *)((int)DAT_1610_29f0 + 0x45);
  return;
}


