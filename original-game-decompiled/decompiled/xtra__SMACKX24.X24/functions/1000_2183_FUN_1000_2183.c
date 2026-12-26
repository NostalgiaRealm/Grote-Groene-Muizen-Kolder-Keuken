
/* ==== FUN_1000_2183 @ 1000:2183 ==== 
 * signature: undefined4 __stdcall16near FUN_1000_2183(undefined2 * param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4)
 * body: 1000:2183-1000:2183
 */

undefined4
FUN_1000_2183(undefined2 *param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 in_CX;
  undefined2 in_DX;
  undefined2 *in_BX;
  byte bStack_a;
  
  uVar1 = *in_BX;
  uVar2 = in_BX[1];
  uVar3 = in_BX[2];
  uVar4 = in_BX[3];
  uVar5 = in_BX[4];
  uVar6 = in_BX[5];
  uVar7 = param_3[3];
  uVar8 = *param_3;
  FUN_1000_2080();
  *param_1 = uVar1;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  param_1[4] = uVar5;
  param_1[5] = uVar6;
  param_1[6] = (uint)(bStack_a & 1);
  param_3[3] = uVar7;
  *param_3 = uVar8;
  return CONCAT22(in_DX,uVar1);
}


