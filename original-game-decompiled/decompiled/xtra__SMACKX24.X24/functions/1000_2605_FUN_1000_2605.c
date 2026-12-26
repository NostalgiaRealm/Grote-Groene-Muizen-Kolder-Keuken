
/* ==== FUN_1000_2605 @ 1000:2605 ==== 
 * signature: undefined4 __stdcall16near FUN_1000_2605(undefined2 param_1, uint param_2, int param_3)
 * body: 1000:2605-1000:2605
 */

undefined4 FUN_1000_2605(undefined2 param_1,uint param_2,int param_3)

{
  undefined2 extraout_DX;
  undefined2 unaff_CS;
  long lVar1;
  undefined2 uStack_a;
  undefined2 uStack_8;
  
  FUN_1000_0d3e();
  lVar1 = ANSINEXT(unaff_CS,uStack_a);
  lVar1 = lVar1 - CONCAT22(uStack_8,uStack_a);
  FUN_1000_0ed2();
  return CONCAT22((int)((ulong)lVar1 >> 0x10) + param_3 + (uint)CARRY2(param_2,(uint)lVar1),
                  extraout_DX);
}


