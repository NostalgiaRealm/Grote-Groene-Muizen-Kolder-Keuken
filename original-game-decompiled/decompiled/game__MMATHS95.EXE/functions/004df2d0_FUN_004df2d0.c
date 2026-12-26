
/* ==== FUN_004df2d0 @ 004df2d0 ==== 
 * signature: undefined4 __stdcall FUN_004df2d0(undefined4 param_1, ushort param_2, int * param_3)
 * body: 004df2d0-004df317
 */

undefined4 FUN_004df2d0(undefined4 param_1,ushort param_2,int *param_3)

{
  int iVar1;
  ushort *puVar2;
  
  puVar2 = FUN_0040ff10(DAT_0051088c,param_2,'\0',(ushort *)0x0);
  if (puVar2 != (ushort *)0x0) {
    iVar1 = *(int *)(puVar2 + 2);
    *param_3 = *(int *)puVar2;
    param_3[1] = iVar1;
    FUN_00410bf0(param_3);
    return 0;
  }
  param_3[1] = 0;
  *param_3 = 2;
  return 0;
}


