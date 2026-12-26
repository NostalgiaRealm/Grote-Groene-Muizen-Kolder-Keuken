
/* ==== FUN_004b1db0 @ 004b1db0 ==== 
 * signature: int __stdcall FUN_004b1db0(int * param_1)
 * body: 004b1db0-004b1e03
 */

int FUN_004b1db0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_8;
  int local_4;
  
  iVar1 = *param_1;
  if (*(char *)(iVar1 + 7) != '\0') {
    FUN_004b2630(param_1,&local_8,&local_4);
    return local_4 + local_8;
  }
  if (*(int *)(iVar1 + 0x22) == 0) {
    uVar2 = FUN_004f4c14();
    *(undefined4 *)(iVar1 + 0x22) = uVar2;
  }
  return *(int *)(*param_1 + 0x22);
}


