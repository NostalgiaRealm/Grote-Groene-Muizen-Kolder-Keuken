
/* ==== FUN_004c0410 @ 004c0410 ==== 
 * signature: uint * __stdcall FUN_004c0410(int * param_1)
 * body: 004c0410-004c04c2
 */

uint * FUN_004c0410(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  
  if ((param_1 != (int *)0x0) &&
     (uVar1 = FUN_0042dd10(param_1,(int *)(*(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166 +
                                           *DAT_0051a670 + -0x138)), (char)uVar1 == '\0')) {
    puVar2 = FUN_00434b80(param_1,0,1);
    if (puVar2 == (undefined4 *)0x0) {
      return (uint *)0x0;
    }
    puVar3 = FUN_00428d50(puVar2,0x56574346,0x400);
    FUN_0042d2e0(puVar2);
    return puVar3;
  }
  puVar3 = FUN_00428d50(*(undefined4 **)
                         (*DAT_0051a670 + -0x146 + *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166)
                        ,0x56574346,0x400);
  return puVar3;
}


