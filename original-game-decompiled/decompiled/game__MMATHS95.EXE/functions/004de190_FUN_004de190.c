
/* ==== FUN_004de190 @ 004de190 ==== 
 * signature: undefined4 __stdcall FUN_004de190(int * param_1, double * param_2)
 * body: 004de190-004de22f
 */

undefined4 FUN_004de190(int *param_1,double *param_2)

{
  int iVar1;
  undefined4 uVar2;
  double *unaff_retaddr;
  undefined4 *puVar3;
  undefined1 local_4 [4];
  
  iVar1 = *param_1;
  if (iVar1 == 4) {
    iVar1 = param_1[1];
    *param_2 = (double)iVar1;
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  if (iVar1 == 9) {
    puVar3 = *(undefined4 **)param_1[1];
    uVar2 = puVar3[1];
    *(undefined4 *)((int)param_2 + 4) = uVar2;
    *(undefined4 *)param_2 = *puVar3;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  if (iVar1 == 2) {
    *(undefined4 *)param_2 = 0;
    *(undefined4 *)((int)param_2 + 4) = 0;
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  if (iVar1 == 6) {
    puVar3 = (undefined4 *)param_1[1];
    param_1 = (int *)(**(code **)(*(int *)*puVar3 + 0x14))(puVar3,local_4);
    if ((char)param_1 != '\0') {
      *unaff_retaddr = (double)(int)puVar3;
      return CONCAT31((int3)((uint)puVar3 >> 8),1);
    }
  }
  return (uint)param_1 & 0xffffff00;
}


