
/* ==== FUN_004b9470 @ 004b9470 ==== 
 * signature: undefined4 __stdcall FUN_004b9470(uint * param_1, short param_2, undefined4 * param_3)
 * body: 004b9470-004b949f
 */

undefined4 FUN_004b9470(uint *param_1,short param_2,undefined4 *param_3)

{
  HGLOBAL pvVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  FUN_004f49b0((int *)param_1);
  pvVar1 = FUN_004aaa10(param_1,param_2);
  *param_3 = pvVar1;
  if (pvVar1 == (HGLOBAL)0x0) {
    uVar2 = 0x80040002;
  }
  return uVar2;
}


