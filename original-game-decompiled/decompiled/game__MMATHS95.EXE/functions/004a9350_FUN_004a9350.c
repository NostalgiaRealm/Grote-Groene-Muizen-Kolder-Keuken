
/* ==== FUN_004a9350 @ 004a9350 ==== 
 * signature: int __stdcall FUN_004a9350(int * param_1)
 * body: 004a9350-004a9384
 */

int FUN_004a9350(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)param_1 + 10);
  if (puVar1[2] == 0) {
    iVar2 = FUN_004b9f40(*(int **)(*param_1 + 0x18),*puVar1,puVar1[1]);
  }
  else {
    iVar2 = FUN_004b9f70(*(int **)(*param_1 + 0x18),*puVar1,puVar1[1]);
  }
  if (iVar2 == -0x7ffbf830) {
    iVar2 = -0x7ffbf82b;
  }
  return iVar2;
}


