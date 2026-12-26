
/* ==== FUN_004a30e0 @ 004a30e0 ==== 
 * signature: undefined __stdcall FUN_004a30e0(undefined1 param_1, undefined4 param_2, undefined2 param_3, undefined4 param_4, uint * param_5, undefined4 param_6)
 * body: 004a30e0-004a3153
 */

void FUN_004a30e0(undefined1 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
                 uint *param_5,undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = FUN_004a23d0(param_2);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_004010c0(param_2);
    *(undefined1 *)(iVar2 + 0xe) = param_1;
    FUN_00407c40(param_2,param_3,param_4,param_6);
    piVar3 = (int *)FUN_004010c0(param_2);
    if (*(char *)((int)piVar3 + 0xe) != '\0') {
      FUN_004421c0(param_2,4);
      if (param_5 != (uint *)0x0) {
        FUN_004a1f00(piVar3,1,param_5);
        FUN_0040eb00(param_5);
      }
    }
  }
  return;
}


