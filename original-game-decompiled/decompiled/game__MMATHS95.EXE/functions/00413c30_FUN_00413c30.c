
/* ==== FUN_00413c30 @ 00413c30 ==== 
 * signature: undefined4 __stdcall FUN_00413c30(int * param_1)
 * body: 00413c30-00413c79
 */

undefined4 FUN_00413c30(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (((param_1 != (int *)0x0) && ((short *)*param_1 != (short *)0x0)) && (*(short *)*param_1 == 1))
  {
    DAT_005193a4 = 0;
    iVar1 = **(int **)(*param_1 + 2);
    if ((8 < (int)*(short *)(iVar1 + 0xc) - (int)*(short *)(iVar1 + 8)) ||
       (8 < (int)*(short *)(iVar1 + 10) - (int)*(short *)(iVar1 + 6))) {
      uVar2 = 1;
    }
  }
  return uVar2;
}


