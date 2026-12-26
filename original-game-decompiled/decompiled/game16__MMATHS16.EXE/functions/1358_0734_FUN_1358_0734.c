
/* ==== FUN_1358_0734 @ 1358:0734 ==== 
 * signature: undefined __stdcall16far FUN_1358_0734(void)
 * body: 1358:0734-1358:0780;1358:0782-1358:07b6
 */

void __stdcall16far FUN_1358_0734(int param_1)

{
  int iVar1;
  uint *unaff_CS;
  undefined2 uVar2;
  undefined4 local_a;
  undefined4 local_6;
  
  if (DAT_1610_2d40 != 0) {
    if (param_1 == 0) {
      local_a = DAT_1610_2722;
      local_6 = DAT_1610_2726;
    }
    else {
      GETCLIPBOX(unaff_CS,(undefined4 *)&DAT_1610_2722,0x1610);
      local_a._0_2_ = (int)DAT_1610_2722;
      local_a._2_2_ = (int)((ulong)DAT_1610_2722 >> 0x10);
      local_a = CONCAT22(local_a._2_2_ << (DAT_1610_2954._2_1_ & 0x1f),
                         (int)local_a << ((byte)DAT_1610_2954 & 0x1f));
      local_6._0_2_ = (int)DAT_1610_2726;
      local_6._2_2_ = (int)((ulong)DAT_1610_2726 >> 0x10);
      local_6 = CONCAT22(local_6._2_2_ << (DAT_1610_2954._2_1_ & 0x1f),
                         (int)local_6 << ((byte)DAT_1610_2954 & 0x1f));
      unaff_CS = (uint *)&UINT_1610_1740;
    }
    iVar1 = CREATERECTRGNINDIRECT(unaff_CS,&local_a);
    if (iVar1 != 0) {
      uVar2 = DAT_1610_07f6;
      SELECTCLIPRGN((uint *)&UINT_1610_1740,iVar1);
      DELETEOBJECT((uint *)&UINT_1610_1740,iVar1,uVar2);
    }
  }
  return;
}


