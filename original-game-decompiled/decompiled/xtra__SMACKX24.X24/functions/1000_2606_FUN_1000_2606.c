
/* ==== FUN_1000_2606 @ 1000:2606 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_2606(uint param_1, int param_2)
 * body: 1000:2606-1000:264c
 */

undefined4 __stdcall16far FUN_1000_2606(uint param_1,int param_2)

{
  undefined2 extraout_DX;
  undefined2 unaff_CS;
  long lVar1;
  undefined2 local_a;
  undefined2 local_8;
  
  FUN_1000_0d3e();
  lVar1 = ANSINEXT(unaff_CS,local_a);
  lVar1 = lVar1 - CONCAT22(local_8,local_a);
  FUN_1000_0ed2();
  return CONCAT22((int)((ulong)lVar1 >> 0x10) + param_2 + (uint)CARRY2(param_1,(uint)lVar1),
                  extraout_DX);
}


