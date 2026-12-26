
/* ==== FUN_1258_0412 @ 1258:0412 ==== 
 * signature: undefined __stdcall16far FUN_1258_0412(void)
 * body: 1258:0412-1258:0470
 */

void __stdcall16far FUN_1258_0412(ulong param_1,int param_2,undefined2 param_3)

{
  FUN_1120_0e94(0x3c4,param_2,param_3);
  FUN_1198_03c2(param_1,param_2,param_3);
  FUN_1198_0486(param_2,param_3);
  FUN_1198_04a6(param_2,param_3);
  if ((param_1 & 0x10) == 0) {
    FUN_1258_0558(param_2,param_3,DAT_1610_2a9c);
  }
  *(undefined2 *)(param_2 + 0x7e) = 0xfffe;
  FUN_11b0_09d4(param_2,param_3);
  return;
}


