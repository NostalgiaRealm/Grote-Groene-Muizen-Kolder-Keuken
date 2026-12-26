
/* ==== FUN_004cd210 @ 004cd210 ==== 
 * signature: undefined1 __stdcall FUN_004cd210(undefined4 param_1, undefined4 param_2, uint param_3, int * param_4, int * param_5, undefined4 * param_6)
 * body: 004cd210-004cd26f
 */

undefined1
FUN_004cd210(undefined4 param_1,undefined4 param_2,uint param_3,int *param_4,int *param_5,
            undefined4 *param_6)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  int *piVar3;
  
  *param_6 = 0;
  piVar3 = (int *)FUN_004011d0(param_1);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  if ((int *)*piVar3 == (int *)0x0) {
    return 0;
  }
  puVar1 = *(undefined4 **)(*(int *)*piVar3 + 4);
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  uVar2 = FUN_004e8a80(DAT_00512618,puVar1,param_2,param_3,param_4,param_5,param_6);
  return uVar2;
}


