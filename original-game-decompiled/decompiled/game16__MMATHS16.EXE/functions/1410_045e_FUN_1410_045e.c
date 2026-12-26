
/* ==== FUN_1410_045e @ 1410:045e ==== 
 * signature: undefined __stdcall16far FUN_1410_045e(void)
 * body: 1410:045e-1410:04d6;1410:04d8-1410:04fd
 */

undefined2 __stdcall16far FUN_1410_045e(long *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  long *plVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  plVar4 = (long *)param_1;
  if (plVar4[1] == 0) {
    if ((plVar4[2] == 0) && (*param_1 != 0)) {
      uVar5 = FUN_11d8_01d0(*param_1);
      return uVar5;
    }
  }
  else {
    FUN_11d0_15e2(plVar4[1]);
    if (0 < plVar4[7]) {
      piVar2 = (int *)plVar4[1];
      iVar1 = ((int *)piVar2)[1];
      iVar3 = *piVar2 + (int)plVar4[7];
      *(long *)(iVar3 + -4) = *(long *)(*piVar2 + 8) - plVar4[7];
      uVar6 = FUN_1148_1aae(*(undefined4 *)(iVar3 + -4));
      *(undefined2 *)(iVar3 + -4) = (int)uVar6;
      *(undefined2 *)(iVar3 + -2) = (int)((ulong)uVar6 >> 0x10);
    }
  }
  return 0;
}


