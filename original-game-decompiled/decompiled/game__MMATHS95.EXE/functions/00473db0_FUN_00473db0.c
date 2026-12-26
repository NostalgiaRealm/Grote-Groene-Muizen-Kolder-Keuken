
/* ==== FUN_00473db0 @ 00473db0 ==== 
 * signature: undefined4 __stdcall FUN_00473db0(HWND param_1, short * param_2)
 * body: 00473db0-00473e45
 */

undefined4 FUN_00473db0(HWND param_1,short *param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uVar2 = 0;
  bVar1 = FUN_00441f80(param_1,(int *)&uStack_4,(undefined2 *)0x0);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    return 0;
  }
  if ((*(byte *)(**(int **)(CONCAT22(uStack_2,uStack_4) + 0x82) + 0x15) & 0x80) == 0) {
    return 0;
  }
  FUN_00473ce0(CONCAT22(uStack_2,uStack_4),4,param_2,&local_6);
  if (local_6 != -1) {
    FUN_004736d0(CONCAT22(uStack_2,uStack_4),local_6,1);
    if ((DAT_005182c0 == CONCAT22(uStack_2,uStack_4)) && (DAT_00518360 != 0)) {
      FUN_00474ac0(CONCAT22(uStack_2,uStack_4));
    }
    uVar2 = 1;
  }
  return uVar2;
}


