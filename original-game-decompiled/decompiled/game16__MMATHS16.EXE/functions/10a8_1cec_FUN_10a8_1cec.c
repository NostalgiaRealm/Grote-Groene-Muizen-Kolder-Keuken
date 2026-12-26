
/* ==== FUN_10a8_1cec @ 10a8:1cec ==== 
 * signature: undefined __stdcall16far FUN_10a8_1cec(void)
 * body: 10a8:1cec-10a8:1d48
 */

undefined4 __stdcall16far FUN_10a8_1cec(undefined2 param_1,undefined4 *param_2)

{
  undefined1 extraout_AH;
  undefined2 unaff_SS;
  undefined4 local_c;
  undefined1 local_7;
  undefined4 local_6;
  
  local_c = 0;
  if (param_2 != (undefined4 *)0x0) {
    local_6 = FUN_1010_0140(param_2);
    local_7 = FUN_1128_0000(param_2);
    FUN_1088_0c6c(param_1,local_6,&local_c,unaff_SS,*param_2);
    FUN_1128_0050(CONCAT11(extraout_AH,local_7),param_2);
  }
  return local_c;
}


