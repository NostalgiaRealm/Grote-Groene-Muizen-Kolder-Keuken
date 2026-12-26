
/* ==== FUN_00466c60 @ 00466c60 ==== 
 * signature: undefined4 __stdcall FUN_00466c60(int * param_1)
 * body: 00466c60-00466d26
 */

undefined4 FUN_00466c60(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_retaddr;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0;
  FUN_004bf1f0((int *)0x0,FUN_00466b80,FUN_00466bf0,&local_8);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0xc))(param_1);
  *unaff_retaddr = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0x80040002;
  }
  FUN_004bf1f0((int *)0x0,FUN_00466b80,FUN_00466bf0,&stack0xfffffff0);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  return 0;
}


