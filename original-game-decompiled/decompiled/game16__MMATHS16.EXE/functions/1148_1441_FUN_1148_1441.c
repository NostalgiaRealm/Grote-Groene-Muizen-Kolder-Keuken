
/* ==== FUN_1148_1441 @ 1148:1441 ==== 
 * signature: undefined __stdcall16far FUN_1148_1441(void)
 * body: 1148:1441-1148:14c2
 */

int __stdcall16far FUN_1148_1441(undefined2 *param_1,undefined2 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  *param_1 = 0;
  if (*(int *)*param_3 == 0xe) {
    uVar2 = (undefined2)((ulong)*param_3 >> 0x10);
    iVar1 = (int)*param_3;
    if ((*(int *)(iVar1 + 0xc) != 0) || (*(int *)(iVar1 + 0xe) != 0)) {
      *param_2 = (undefined4 *)param_3;
      ((undefined2 *)param_2)[1] = param_3._2_2_;
      return 1;
    }
  }
  iVar1 = FUN_15b0_036a((undefined2 *)param_2,param_2._2_2_,(undefined4 *)param_3,param_3._2_2_);
  if (iVar1 != 0) {
    *param_1 = 1;
  }
  return iVar1;
}


