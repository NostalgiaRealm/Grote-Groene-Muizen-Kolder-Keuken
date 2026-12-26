
/* ==== FUN_00497f30 @ 00497f30 ==== 
 * signature: int __stdcall FUN_00497f30(short param_1, undefined4 param_2)
 * body: 00497f30-00497f75
 */

int FUN_00497f30(short param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00402eb0(DAT_005125d4,param_1,'\n');
  if (piVar1 != (int *)0x0) {
    if (*(short *)*piVar1 == 0) {
      iVar2 = FUN_004b1310(piVar1,param_2);
      return iVar2;
    }
    if (*(short *)*piVar1 == 1) {
      iVar2 = FUN_004b03b0(piVar1,param_2);
      return iVar2;
    }
  }
  return 0;
}


