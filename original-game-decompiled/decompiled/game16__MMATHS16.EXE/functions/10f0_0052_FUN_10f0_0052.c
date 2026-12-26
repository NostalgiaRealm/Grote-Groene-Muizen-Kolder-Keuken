
/* ==== FUN_10f0_0052 @ 10f0:0052 ==== 
 * signature: undefined __stdcall16far FUN_10f0_0052(void)
 * body: 10f0:0052-10f0:009d
 */

void __stdcall16far FUN_10f0_0052(byte *param_1,int param_2)

{
  undefined1 extraout_AH;
  undefined2 unaff_SS;
  undefined4 local_8;
  undefined1 local_3;
  
  if ((param_2 == 0) || (param_2 == 1)) {
    local_3 = 0;
  }
  else if (param_2 == 2) {
    local_3 = 1;
  }
  FUN_10e0_09f6(&local_8,unaff_SS);
  FUN_1230_06f2(param_1,CONCAT11(extraout_AH,local_3),local_8);
  ((byte *)param_1)[*param_1 + 1] = 0;
  return;
}


