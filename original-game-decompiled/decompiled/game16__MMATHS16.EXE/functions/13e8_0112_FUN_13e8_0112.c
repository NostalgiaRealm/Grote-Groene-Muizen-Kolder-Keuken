
/* ==== FUN_13e8_0112 @ 13e8:0112 ==== 
 * signature: undefined __stdcall16far FUN_13e8_0112(void)
 * body: 13e8:0112-13e8:019a
 */

void __stdcall16far FUN_13e8_0112(int param_1,undefined2 param_2)

{
  char cVar1;
  undefined2 unaff_SS;
  undefined1 local_32 [36];
  undefined1 local_e [10];
  undefined2 local_4;
  
  local_4 = *(undefined2 *)(param_1 + 0xe);
  cVar1 = FUN_1218_0d98(param_1,param_2,*(undefined2 *)(param_1 + 0xc),local_4,local_32,unaff_SS);
  if (cVar1 != '\0') {
    local_4 = DAT_1610_29f8._2_2_;
    FUN_1020_09d6(local_e,unaff_SS,(int)DAT_1610_29f8 + 0x12fc,DAT_1610_29f8._2_2_,
                  (int)DAT_1610_29f8 + 0x12f4,DAT_1610_29f8._2_2_,(int)DAT_1610_29f8,
                  DAT_1610_29f8._2_2_,0);
    cVar1 = FUN_1020_0e50(local_e,unaff_SS);
    *(uint *)(param_1 + 0x1a) = (uint)(cVar1 == '\0');
    *(undefined2 *)(param_1 + 0x1c) = 0;
    FUN_1168_0844(local_32,unaff_SS);
    return;
  }
  *(undefined4 *)(param_1 + 0x1a) = 0;
  return;
}


