
/* ==== FUN_12d8_2354 @ 12d8:2354 ==== 
 * signature: undefined __cdecl16far FUN_12d8_2354(void)
 * body: 12d8:2354-12d8:23be
 */

void __cdecl16far FUN_12d8_2354(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined1 local_a [4];
  undefined2 local_6;
  undefined2 local_4;
  
  DAT_1610_2e4c = 0;
  FUN_1010_0546(local_a,unaff_SS);
  local_6 = *(undefined2 *)(local_a._0_2_ + 0x44);
  FUN_1098_05d0(0);
  uVar1 = FUN_12e8_01aa();
  iVar3 = 0;
  local_4 = uVar1;
  do {
    iVar2 = FUN_12e8_02b2(uVar1,iVar3);
    if (iVar2 == 0) {
      *(undefined1 *)(iVar3 + -0x7c80) = 1;
    }
    else {
      *(undefined1 *)(iVar3 + -0x7c80) = 2;
      DAT_1610_2e4c = 1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x100);
  FUN_1098_05d0(local_6);
  return;
}


