
/* ==== FUN_004a1ec0 @ 004a1ec0 ==== 
 * signature: undefined __stdcall FUN_004a1ec0(int * param_1, short param_2, void * param_3, size_t param_4)
 * body: 004a1ec0-004a1ef5
 */

void FUN_004a1ec0(int *param_1,short param_2,void *param_3,size_t param_4)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_004a1e90(param_1,'\x01' - (param_4 == 0));
  if (puVar1 != (uint *)0x0) {
    DAT_005125be = FUN_00431a20(puVar1,param_2,param_3,param_4);
  }
  return;
}


