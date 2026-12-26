
/* ==== FUN_004254c0 @ 004254c0 ==== 
 * signature: undefined __stdcall FUN_004254c0(void * param_1, undefined4 * param_2, size_t param_3)
 * body: 004254c0-004254f2
 */

void FUN_004254c0(void *param_1,undefined4 *param_2,size_t param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00412cc0(param_3);
  if (puVar1 != (undefined4 *)0x0) {
    FID_conflict__memcpy((void *)*puVar1,param_1,param_3);
  }
  *param_2 = puVar1;
  FUN_00414730();
  return;
}


