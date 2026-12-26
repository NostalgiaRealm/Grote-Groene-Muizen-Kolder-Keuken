
/* ==== FUN_004f45d0 @ 004f45d0 ==== 
 * signature: uint * __stdcall FUN_004f45d0(uint * param_1, void * param_2, size_t param_3)
 * body: 004f45d0-004f4626
 */

uint * FUN_004f45d0(uint *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  uint *puVar2;
  
  iVar1 = FUN_00410d10(param_1);
  puVar2 = FUN_00412590(param_1,param_3 + iVar1);
  if (DAT_0051bc2c != 0) {
    return (uint *)0x0;
  }
  FID_conflict__memcpy((void *)(*param_1 + iVar1),param_2,param_3);
  return puVar2;
}


