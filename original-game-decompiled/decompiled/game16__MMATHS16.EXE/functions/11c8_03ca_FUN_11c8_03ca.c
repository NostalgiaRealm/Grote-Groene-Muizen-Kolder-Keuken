
/* ==== FUN_11c8_03ca @ 11c8:03ca ==== 
 * signature: undefined __stdcall16far FUN_11c8_03ca(void)
 * body: 11c8:03ca-11c8:0453
 */

undefined2 * __stdcall16far
FUN_11c8_03ca(undefined2 *param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined4 local_10;
  undefined1 local_8 [4];
  undefined2 local_4;
  
  puVar2 = (undefined4 *)FUN_1010_0024(local_8,0);
  uVar1 = *puVar2;
  iVar4 = 1;
  local_10 = uVar1;
  if (0 < *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 8)) {
    local_4 = param_3;
    do {
      puVar2 = (undefined4 *)FUN_1010_0000(local_8,param_3,iVar4);
      local_10 = *puVar2;
      iVar3 = FUN_11c8_038e(local_10);
      if (iVar3 == param_4) break;
      iVar4 = iVar4 + 1;
      local_10 = uVar1;
    } while (iVar4 <= *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 8));
  }
  *param_1 = (undefined2)local_10;
  param_1[1] = local_10._2_2_;
  return param_1;
}


