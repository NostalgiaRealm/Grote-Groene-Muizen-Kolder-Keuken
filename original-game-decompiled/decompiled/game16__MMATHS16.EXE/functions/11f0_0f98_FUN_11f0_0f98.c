
/* ==== FUN_11f0_0f98 @ 11f0:0f98 ==== 
 * signature: undefined __stdcall16far FUN_11f0_0f98(void)
 * body: 11f0:0f98-11f0:1012
 */

undefined2 * __stdcall16far FUN_11f0_0f98(undefined2 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  undefined1 local_6 [4];
  
  puVar1 = (undefined4 *)FUN_1010_0024(local_6,0);
  uVar2 = (undefined2)*puVar1;
  iVar3 = *(int *)((int)puVar1 + 2);
  iVar4 = 1;
  if (0 < *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 8)) {
    do {
      puVar1 = (undefined4 *)FUN_11f0_0c3e(local_6,param_2,param_3,iVar4);
      uVar2 = (undefined2)*puVar1;
      iVar3 = *(int *)((int)puVar1 + 2);
      if (iVar3 != 0) break;
      iVar4 = iVar4 + 1;
    } while (iVar4 <= *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 8));
  }
  *param_1 = uVar2;
  param_1[1] = iVar3;
  return param_1;
}


