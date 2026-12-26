
/* ==== FUN_15d0_0a74 @ 15d0:0a74 ==== 
 * signature: undefined __cdecl16far FUN_15d0_0a74(void)
 * body: 15d0:0a74-15d0:0a93
 */

undefined2 __cdecl16far FUN_15d0_0a74(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)((int)param_1 + 0x16);
  *param_2 = iVar1;
  ((int *)param_2)[1] = iVar1 >> 0xf;
  return 0;
}


