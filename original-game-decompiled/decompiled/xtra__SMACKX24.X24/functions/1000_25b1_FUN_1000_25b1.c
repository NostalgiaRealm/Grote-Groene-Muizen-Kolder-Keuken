
/* ==== FUN_1000_25b1 @ 1000:25b1 ==== 
 * signature: undefined4 __stdcall16near FUN_1000_25b1(undefined2 param_1, uint param_2, int param_3, uint param_4, int param_5)
 * body: 1000:25b1-1000:25b1
 */

undefined4 FUN_1000_25b1(undefined2 param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  undefined2 extraout_DX;
  undefined2 unaff_CS;
  undefined2 uStack_a;
  undefined2 uStack_8;
  
  FUN_1000_0d3e();
  ANSIPREV(unaff_CS,(param_2 - param_4) + uStack_a,
           ((param_3 - param_5) - (uint)(param_2 < param_4)) + uStack_8 +
           (uint)CARRY2(param_2 - param_4,uStack_a),uStack_a);
  FUN_1000_0ed2();
  return CONCAT22(param_5,extraout_DX);
}


