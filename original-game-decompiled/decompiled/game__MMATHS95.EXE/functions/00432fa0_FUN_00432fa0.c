
/* ==== FUN_00432fa0 @ 00432fa0 ==== 
 * signature: undefined2 __stdcall FUN_00432fa0(int * param_1)
 * body: 00432fa0-00432fd5
 */

undefined2 FUN_00432fa0(int *param_1)

{
  int *piVar1;
  undefined2 uVar2;
  
  uVar2 = 0;
  if (DAT_0051a674 != (int *)0x0) {
    piVar1 = (int *)FUN_00434f40(DAT_0051a674,param_1,(undefined4 *)0x0,(undefined4 *)0x0);
    if (piVar1 != (int *)0x0) {
      uVar2 = *(undefined2 *)(*piVar1 + 0x3b6);
    }
  }
  return uVar2;
}


