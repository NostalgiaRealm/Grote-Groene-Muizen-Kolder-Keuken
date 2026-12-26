
/* ==== FUN_14a8_1204 @ 14a8:1204 ==== 
 * signature: undefined __stdcall16far FUN_14a8_1204(void)
 * body: 14a8:1204-14a8:1252;14a8:1254-14a8:1284
 */

undefined2 * __stdcall16far
FUN_14a8_1204(undefined2 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
             undefined2 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 local_6;
  
  puVar1 = (undefined4 *)FUN_13d8_0f2e();
  local_6 = *puVar1;
  if (*(int *)((int)puVar1 + 2) != 0) {
    iVar2 = FUN_14a8_111e(0,&param_4,unaff_SS);
    if (iVar2 == 0) {
      FUN_13e0_07fe(0,param_3,param_4,0xe,local_6,4);
    }
    else {
      puVar1 = (undefined4 *)FUN_1010_0024();
      local_6 = *puVar1;
    }
  }
  *param_1 = (undefined2)local_6;
  param_1[1] = local_6._2_2_;
  return param_1;
}


