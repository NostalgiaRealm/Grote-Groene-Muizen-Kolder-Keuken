
/* ==== FUN_1600_99ea @ 1600:99ea ==== 
 * signature: undefined __cdecl16far FUN_1600_99ea(void)
 * body: 1600:99ea-1600:9a2a;1600:9a2c-1600:9a98
 */

int __cdecl16far
FUN_1600_99ea(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 *param_5,undefined2 param_6,undefined2 *param_7,undefined2 param_8,
             undefined2 *param_9)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int in_DX;
  undefined2 *puVar4;
  undefined2 unaff_SS;
  undefined2 uStack_1a;
  undefined2 uStack_18;
  undefined2 uStack_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined2 *puStack_e;
  undefined2 uStack_c;
  
  uStack_c = param_9._2_2_;
  puStack_e = (undefined2 *)param_9;
  uStack_10 = 0;
  uStack_12 = 6;
  uStack_14 = param_4;
  uStack_16 = param_3;
  uStack_18 = param_2;
  uStack_1a = param_1;
  uStack_16 = FUN_1600_8ddc();
  uStack_18 = param_2;
  uStack_1a = param_1;
  iVar3 = FUN_1600_914c();
  if (in_DX != 0 || iVar3 != 0) {
    return iVar3;
  }
  puVar4 = &uStack_1a;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = param_5;
    param_5 = param_5 + 1;
    *puVar2 = *puVar1;
  }
  FUN_1600_8f30(param_1,param_2,*param_9,((undefined2 *)param_9)[1]);
  puVar4 = &uStack_1a;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar4;
    puVar4 = puVar4 + 1;
    puVar1 = param_7;
    param_7 = param_7 + 1;
    *puVar2 = *puVar1;
  }
  FUN_1600_9014(param_1,param_2,*param_9,((undefined2 *)param_9)[1]);
  return 0;
}


