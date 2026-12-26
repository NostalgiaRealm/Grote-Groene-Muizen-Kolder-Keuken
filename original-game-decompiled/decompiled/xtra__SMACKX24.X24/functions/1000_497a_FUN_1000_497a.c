
/* ==== FUN_1000_497a @ 1000:497a ==== 
 * signature: undefined2 __stdcall16far FUN_1000_497a(int param_1, undefined2 param_2)
 * body: 1000:497a-1000:4a1a
 */

undefined2 __stdcall16far FUN_1000_497a(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 local_12;
  undefined2 local_10;
  
  FUN_1000_5830();
  FUN_1000_5830();
  FUN_1000_0f20();
  uVar1 = *(undefined2 *)(param_1 + 10);
  uVar2 = *(undefined2 *)(param_1 + 0xc);
  *(undefined2 *)(param_1 + 10) = local_12;
  *(undefined2 *)(param_1 + 0xc) = local_10;
  uVar3 = CREATEBITMAPINDIRECT(unaff_CS,param_1);
  FUN_1000_0f40();
  *(undefined2 *)(param_1 + 10) = uVar1;
  *(undefined2 *)(param_1 + 0xc) = uVar2;
  return uVar3;
}


