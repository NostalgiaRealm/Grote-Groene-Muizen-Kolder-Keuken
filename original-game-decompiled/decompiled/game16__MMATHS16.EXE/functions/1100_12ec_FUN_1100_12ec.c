
/* ==== FUN_1100_12ec @ 1100:12ec ==== 
 * signature: undefined __stdcall16far FUN_1100_12ec(void)
 * body: 1100:12ec-1100:132c;1100:132e-1100:13af
 */

undefined2 __stdcall16far FUN_1100_12ec(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined1 local_a [8];
  
  if (param_1 == 0) {
    FUN_1100_0ed0(*(undefined1 *)((int)*DAT_1610_2bec + 5),0xe,DAT_1610_2be8);
    FUN_1100_0eb2();
    iVar1 = (int)*(char *)((int)*DAT_1610_2bec + 2);
    FUN_1298_043c(iVar1,iVar1 >> 0xf,0x43,0xfffffffc,DAT_1610_2be8);
    FUN_1100_0e56(0,local_a,unaff_SS,(undefined2 *)&DAT_1610_2bf4,0x1610,DAT_1610_2be8);
    FUN_1298_0428(1,0,DAT_1610_2be8);
    DAT_1610_13de = 0;
    DAT_1610_2e41 = 1;
    uVar2 = FUN_1298_045c();
  }
  else {
    if (param_1 == -0x6c) {
      uVar2 = 0x438;
    }
    else if (param_1 == 0x46) {
      uVar2 = 0x3f2;
    }
    else {
      uVar2 = 0x41a;
    }
    uVar3 = FUN_1180_10ce(0x9218,0x1608);
    FUN_1420_1060(uVar3);
    FUN_1600_61bc(1,uVar2);
  }
  return uVar2;
}


