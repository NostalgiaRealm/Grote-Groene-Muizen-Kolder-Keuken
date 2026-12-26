
/* ==== FUN_1308_04b6 @ 1308:04b6 ==== 
 * signature: undefined __cdecl16far FUN_1308_04b6(void)
 * body: 1308:04b6-1308:04e0;1308:04e2-1308:05b2
 */

void __cdecl16far FUN_1308_04b6(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 uVar5;
  undefined2 local_8;
  undefined4 local_6;
  
  uVar5 = 0x1610;
  FUN_1248_0d98(0,0x40000);
  if (*(long *)&DAT_1610_0860 == 0) {
    uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
    iVar3 = (int)*(undefined4 *)&DAT_1610_2944;
    if ((*(long *)(iVar3 + 0x5c) != 0) && (*(long *)*(undefined4 *)(iVar3 + 0x5c) != 0)) {
      uVar4 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_2944 >> 0x10);
      iVar3 = (int)*(undefined4 *)&DAT_1610_2944;
      if (*(long *)(iVar3 + 0x68) == 0) {
        local_6 = FUN_1308_03c8;
      }
      else {
        uVar1 = *(undefined4 *)(iVar3 + 0x68);
        local_6 = (code *)*(undefined4 *)((int)uVar1 + 0x30);
      }
      uVar2 = FUN_1010_0140(*(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x5c));
      if ((uVar2 & 1) != 0) {
        local_8 = 0;
        (*(code *)local_6)(0x1010,1,&local_8);
      }
      local_8 = 0xff;
      FUN_1148_173e(&local_8,unaff_SS);
      (*(code *)local_6)(0x1148,2,&local_8);
      FUN_11a8_01ee(10,*(undefined4 *)*(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x5c));
    }
    FUN_10e0_08d6(*(undefined4 *)0x9094);
    FUN_10e0_08d6(*(undefined4 *)0x9090);
    FUN_10e0_08d6(*(undefined4 *)0x9098);
    FUN_1308_0068();
  }
  else {
    *(undefined4 *)&DAT_1610_0860 = 0;
  }
  *(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x5c) = 0;
  FUN_1368_095c(uVar5);
  return;
}


