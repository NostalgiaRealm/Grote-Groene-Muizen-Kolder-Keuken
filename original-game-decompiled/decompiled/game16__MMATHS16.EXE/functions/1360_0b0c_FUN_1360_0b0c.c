
/* ==== FUN_1360_0b0c @ 1360:0b0c ==== 
 * signature: undefined __cdecl16far FUN_1360_0b0c(void)
 * body: 1360:0b0c-1360:0c18;1360:0c1a-1360:0c25
 */

void __cdecl16far FUN_1360_0b0c(void)

{
  int iVar1;
  undefined2 uVar2;
  
  *(int *)((int)DAT_1610_07f2 + 0x12) = DAT_1610_29dc._2_2_;
  *(int *)((int)DAT_1610_07f2 + 0x14) = (int)DAT_1610_29dc;
  *(int *)((int)DAT_1610_07f2 + 0xe) = DAT_1610_29e0._2_2_ - DAT_1610_29dc._2_2_;
  *(int *)((int)DAT_1610_07f2 + 0x10) = (int)DAT_1610_29e0 - (int)DAT_1610_29dc;
  *(undefined2 *)((int)DAT_1610_07f2 + 0x16) = 0;
  *(undefined2 *)((int)DAT_1610_07f2 + 0x18) = 0;
  *(undefined2 *)((int)DAT_1610_07f2 + 0x1a) = 0;
  *(undefined2 *)((int)DAT_1610_07f2 + 0x1c) = 0;
  *(int *)((int)DAT_1610_07f2 + 0x22) = DAT_1610_29d4._2_2_;
  *(int *)((int)DAT_1610_07f2 + 0x24) = (int)DAT_1610_29d4;
  *(int *)((int)DAT_1610_07f2 + 0x1e) = DAT_1610_29d8._2_2_ - DAT_1610_29d4._2_2_;
  *(int *)((int)DAT_1610_07f2 + 0x20) = (int)DAT_1610_29d8 - (int)DAT_1610_29d4;
  *(undefined2 *)((int)DAT_1610_07f2 + 0x26) = 0;
  *(undefined2 *)((int)DAT_1610_07f2 + 0x28) = 0;
  *(undefined2 *)((int)DAT_1610_07f2 + 0x2a) = 0;
  *(undefined2 *)((int)DAT_1610_07f2 + 0x2c) = 0;
  uVar2 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  iVar1 = (int)DAT_1610_07f2;
  if ((*(int *)(iVar1 + 0xe) == *(int *)(iVar1 + 0x1e)) &&
     (*(int *)(iVar1 + 0x10) == *(int *)(iVar1 + 0x20))) {
    *(undefined2 *)(iVar1 + 0xc) = 0;
  }
  else {
    *(undefined2 *)(iVar1 + 0xc) = 1;
  }
  uVar2 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
  iVar1 = (int)DAT_1610_07f2;
  if ((((*(int *)(iVar1 + 0xc) == 0) && (*(int *)(iVar1 + 0x12) == 0)) &&
      (*(int *)(iVar1 + 0x14) == 0)) &&
     ((*(int *)(iVar1 + 0x22) == 0 && (*(int *)(iVar1 + 0x24) == 0)))) {
    *(undefined2 *)(iVar1 + 10) = 0;
  }
  else {
    *(undefined2 *)(iVar1 + 10) = 1;
  }
  FUN_1230_078c();
  return;
}


