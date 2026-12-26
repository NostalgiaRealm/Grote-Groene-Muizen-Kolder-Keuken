
/* ==== FUN_1000_4979 @ 1000:4979 ==== 
 * signature: undefined2 __stdcall16near FUN_1000_4979(undefined2 param_1, int param_2, undefined2 param_3)
 * body: 1000:4979-1000:4979
 */

undefined2 FUN_1000_4979(undefined2 param_1,int param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 uStack_12;
  undefined2 uStack_10;
  
  FUN_1000_5830();
  FUN_1000_5830();
  FUN_1000_0f20();
  uVar1 = *(undefined2 *)(param_2 + 10);
  uVar2 = *(undefined2 *)(param_2 + 0xc);
  *(undefined2 *)(param_2 + 10) = uStack_12;
  *(undefined2 *)(param_2 + 0xc) = uStack_10;
  uVar3 = CREATEBITMAPINDIRECT(unaff_CS,param_2);
  FUN_1000_0f40();
  *(undefined2 *)(param_2 + 10) = uVar1;
  *(undefined2 *)(param_2 + 0xc) = uVar2;
  return uVar3;
}


