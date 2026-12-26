
/* ==== FUN_1440_20ee @ 1440:20ee ==== 
 * signature: undefined __stdcall16far FUN_1440_20ee(void)
 * body: 1440:20ee-1440:2138;1440:213a-1440:2143
 */

undefined2 __stdcall16far FUN_1440_20ee(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  long lVar3;
  undefined4 uVar4;
  undefined4 local_a;
  
  iVar1 = FUN_1008_6796(param_2,param_3);
  local_a = CONCAT22(in_DX,iVar1);
  if (in_DX != 0 || iVar1 != 0) {
    lVar3 = FUN_1440_1fbe(param_2,param_3);
    if (lVar3 != 0) {
      uVar4 = FUN_1600_1b1c(param_1,local_a);
      uVar2 = FUN_1600_1b1c(uVar4,lVar3);
      return uVar2;
    }
  }
  return 0;
}


