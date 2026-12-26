
/* ==== FUN_0042a200 @ 0042a200 ==== 
 * signature: undefined __stdcall FUN_0042a200(int * param_1, int * param_2)
 * body: 0042a200-0042a27a
 */

void FUN_0042a200(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar1 = *(int *)*DAT_005145d0;
  if ((*(short *)(iVar1 + 4) != 1) || (param_2 != (int *)0x0)) {
    if (param_2 == (int *)0x0) {
      param_2 = *(int **)(iVar1 + 6);
    }
    if (param_1 == (int *)0x0) {
      param_1 = *(int **)(**(int **)(iVar1 + 0x16) + 0x2a);
    }
    if ((param_2 != (int *)0x0) && (param_1 != (int *)0x0)) {
      uVar4 = FUN_0041ee20(param_2,0x8006);
      if ((char)uVar4 != '\0') {
        puVar2 = (undefined4 *)*param_2;
        puVar3 = (undefined4 *)*param_1;
        *puVar2 = 0xffffffff;
        *(undefined2 *)(puVar2 + 1) = 5;
        if (*(short *)((int)puVar3 + 6) == 1) {
          FUN_00477270(param_1,param_2);
        }
        else {
          FUN_0042a330(param_1,param_2);
        }
        *puVar2 = *puVar3;
      }
    }
  }
  return;
}


