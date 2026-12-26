
/* ==== FUN_1418_1b1c @ 1418:1b1c ==== 
 * signature: undefined __stdcall16far FUN_1418_1b1c(void)
 * body: 1418:1b1c-1418:1b74;1418:1b76-1418:1b7a;1418:1b7c-1418:1ba4
 */

undefined2 __stdcall16far FUN_1418_1b1c(int *param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 *local_8;
  
  uVar3 = 0;
  local_8 = (undefined4 *)0x0;
  iVar1 = FUN_1290_0536(0,param_3);
  if (iVar1 == -1) {
    uVar3 = 1;
  }
  else {
    local_8 = (undefined4 *)FUN_1418_17c8();
    if (local_8 == (undefined4 *)0x0) {
      uVar3 = 4;
    }
    else {
      uVar4 = FUN_1418_18bc(*local_8);
      iVar2 = (int)((ulong)uVar4 >> 0x10);
      *param_1 = (int)uVar4;
      param_1[1] = iVar2;
      if (iVar2 == 0 && *param_1 == 0) {
        uVar3 = 2;
      }
    }
  }
  if (local_8 != (undefined4 *)0x0) {
    FUN_1130_0c7c(local_8);
  }
  if (iVar1 != -1) {
    FUN_10f8_20e6();
  }
  return uVar3;
}


