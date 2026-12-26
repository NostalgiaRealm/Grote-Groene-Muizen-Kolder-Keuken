
/* ==== FUN_0042f0e0 @ 0042f0e0 ==== 
 * signature: undefined4 * __stdcall FUN_0042f0e0(int * param_1, short param_2)
 * body: 0042f0e0-0042f144
 */

undefined4 * FUN_0042f0e0(int *param_1,short param_2)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint _Size;
  
  iVar3 = *(int *)*param_1;
  psVar1 = (short *)(*param_1 + iVar3);
  sVar2 = *psVar1;
  if (sVar2 <= param_2) {
    return (undefined4 *)0x0;
  }
  iVar4 = *(int *)(psVar1 + param_2 * 2 + 1);
  _Size = *(int *)(psVar1 + param_2 * 2 + 3) - iVar4;
  puVar5 = (undefined4 *)FUN_00410fa0(_Size,1);
  if (puVar5 != (undefined4 *)0x0) {
    FID_conflict__memcpy((void *)*puVar5,(void *)(*param_1 + iVar4 + sVar2 * 4 + 6 + iVar3),_Size);
  }
  return puVar5;
}


