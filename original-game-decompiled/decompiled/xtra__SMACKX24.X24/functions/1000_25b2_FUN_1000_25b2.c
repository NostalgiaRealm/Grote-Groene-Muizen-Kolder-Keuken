
/* ==== FUN_1000_25b2 @ 1000:25b2 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_25b2(uint param_1, int param_2, uint param_3, int param_4)
 * body: 1000:25b2-1000:2604
 */

undefined4 __stdcall16far FUN_1000_25b2(uint param_1,int param_2,uint param_3,int param_4)

{
  undefined2 extraout_DX;
  undefined2 unaff_CS;
  undefined2 local_a;
  undefined2 local_8;
  
  FUN_1000_0d3e();
  ANSIPREV(unaff_CS,(param_1 - param_3) + local_a,
           ((param_2 - param_4) - (uint)(param_1 < param_3)) + local_8 +
           (uint)CARRY2(param_1 - param_3,local_a),local_a);
  FUN_1000_0ed2();
  return CONCAT22(param_4,extraout_DX);
}


