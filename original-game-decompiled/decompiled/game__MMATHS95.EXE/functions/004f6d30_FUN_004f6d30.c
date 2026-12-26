
/* ==== FUN_004f6d30 @ 004f6d30 ==== 
 * signature: undefined __cdecl FUN_004f6d30(int * param_1, int * param_2)
 * body: 004f6d30-004f6d84
 */

void __cdecl FUN_004f6d30(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((param_1 != (int *)0x0) && (puVar4 = (undefined4 *)*param_1, puVar4 != (undefined4 *)0x0)) {
    iVar3 = 0x3fd;
    do {
      puVar2 = (undefined4 *)*puVar4;
      while (puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)*puVar2;
        (**(code **)(*param_2 + 0x10))(param_2,puVar2);
        puVar2 = puVar1;
      }
      puVar4 = puVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    (**(code **)(*param_2 + 0x10))(param_2,*param_1);
  }
  *param_1 = 0;
  return;
}


