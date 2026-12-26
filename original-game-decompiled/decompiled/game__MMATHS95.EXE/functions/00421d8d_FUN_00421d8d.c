
/* ==== FUN_00421d8d @ 00421d8d ==== 
 * signature: undefined __fastcall FUN_00421d8d(int param_1, short param_2, undefined4 param_3, undefined4 param_4, char param_5, short * param_6)
 * body: 00421d8d-00421d8f
 */

void __fastcall
FUN_00421d8d(int param_1,short param_2,undefined4 param_3,undefined4 param_4,char param_5,
            short *param_6)

{
  ushort in_AX;
  undefined4 *unaff_ESI;
  byte in_CF;
  
  out(*unaff_ESI,param_2);
  *(char *)(param_1 + -0x7cffbde3) =
       *(char *)(param_1 + -0x7cffbde3) +
       ((((char)(in_AX - 0x42) - in_CF) + -0x42) -
       (in_AX < 0x42 || (ushort)(in_AX - 0x42) < (ushort)in_CF));
  in(param_2 + 1);
  if (param_5 == '\0') {
    param_3._2_2_ = *param_6;
  }
  else {
  }
  FUN_00421870((undefined1 *)param_6);
  if (param_5 != '\0') {
    param_3._2_2_ = *param_6;
  }
  FUN_00421b50((undefined4 *)(param_6 + 1),s_4222112222_0051a7c8,0x14,param_3._2_2_ * 0x14);
  return;
}


