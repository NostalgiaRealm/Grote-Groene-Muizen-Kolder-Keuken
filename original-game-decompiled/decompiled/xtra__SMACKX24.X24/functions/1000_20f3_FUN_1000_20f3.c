
/* ==== FUN_1000_20f3 @ 1000:20f3 ==== 
 * signature: undefined2 __stdcall16near FUN_1000_20f3(undefined2 * param_1, undefined2 param_2)
 * body: 1000:20f3-1000:20f3
 */

undefined2 FUN_1000_20f3(undefined2 *param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  code *pcVar3;
  undefined2 in_CX;
  int in_DX;
  undefined2 *in_BX;
  undefined2 *puVar4;
  undefined2 unaff_SS;
  byte bVar5;
  
  uVar1 = *param_1;
  uVar2 = param_1[3];
  bVar5 = 0;
  pcVar3 = (code *)swi(0x21);
  (*pcVar3)(param_2);
  *in_BX = uVar1;
  in_BX[3] = uVar2;
  puVar4 = (undefined2 *)(undefined2 *)*(undefined4 *)(in_DX + -4);
  puVar4[6] = -(uint)bVar5;
  FUN_1000_5778();
  return *puVar4;
}


